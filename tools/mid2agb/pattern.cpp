#include <algorithm>
#include <cstdio>
#include <map>
#include <memory>
#include <queue>
#include "main.h"
#include "pattern.h"

#define MIN_PATTERN_LENGTH 2
#define PATT_SIZE 5 // size of PATT instruction - do not change
#define PEND_SIZE 1

struct State {
    std::string op;
    std::string key;
    std::string velocity;
    bool afterNote = false;
};

struct Pattern {
    int length;
    State endState;
};

struct Use {
    int pattern;
    bool first;
};

struct Candidate {
    std::shared_ptr<const std::vector<int>> starts;
    int length;
    int bodySize;
    int savings;

    bool operator<(const Candidate& other) const
    {
        if (savings != other.savings)
            return savings < other.savings;
        return starts->front() > other.starts->front();
    }
};

static std::vector<const Instruction*> s_insts;
static std::vector<int> s_ids;
static std::vector<int> s_offsets;
static std::vector<int> s_freeLength;
static std::vector<bool> s_used;
static std::vector<Pattern> s_patterns;
static std::map<int, Use> s_uses;

static int Encode(const Instruction& inst, State& state, std::FILE* file) {
    if (inst.type == InstructionType::Label || inst.type == InstructionType::Barrier) {
        if (file != nullptr)
            std::fprintf(file, "%s\n", inst.name.c_str());
        if (inst.type == InstructionType::Label)
            state = State();

        state.afterNote = false;
        return 0;
    }

    if (inst.type == InstructionType::Wait) {
        if (file != nullptr)
            std::fprintf(file, "\t.byte\t%s\n", inst.name.c_str());

        state.afterNote = false;
        return 1;
    }

    std::string args;
    int argSize = 0;
    bool runningStatus = true;
    bool omitOp = g_compressionEnabled && !state.afterNote && state.op == inst.name;

    if (inst.type == InstructionType::Command) {
        args = inst.args[0];
        argSize = inst.argSize;
        runningStatus = inst.runningStatus;

        if (inst.forceExplicit || !runningStatus)
            omitOp = false;

        state.afterNote = false;
    }
    else {
        bool keyChanged = !g_compressionEnabled || inst.args[0] != state.key;
        bool velocityChanged = inst.type == InstructionType::Note
            && (!g_compressionEnabled || inst.args[1] != state.velocity);
        bool hasGateTime = !inst.args[2].empty();

        if (keyChanged || velocityChanged || hasGateTime) {
            args = inst.args[0];
            argSize = 1;
            state.key = inst.args[0];

            if (velocityChanged || hasGateTime) {
                args += ", " + inst.args[1];
                argSize++;
                state.velocity = inst.args[1];
            }
            if (hasGateTime) {
                args += ", " + inst.args[2];
                argSize++;
            }
        }
        state.afterNote = true;
    }

    if (argSize == 0)
        omitOp = false;
    if (runningStatus)
        state.op = inst.name;
    if (file != nullptr) {
        std::fprintf(file, runningStatus ? "\t.byte\t\t" : "\t.byte\t");

        if (omitOp)
            std::fprintf(file, "        %s\n", args.c_str());
        else if (args.empty())
            std::fprintf(file, "%s\n", inst.name.c_str());
        else
            std::fprintf(file, "%s, %s\n", inst.name.c_str(), args.c_str());
    }

    return argSize + (omitOp ? 0 : 1);
}

static void LoadInstructions(const std::vector<Track>& tracks) {
    std::map<std::string, int> ids;
    int uniqueId = -1;
    s_offsets.push_back(0);

    for (const Track& track : tracks) {
        State state;

        for (const Instruction& inst : track) {
            int size = Encode(inst, state, nullptr);
            bool isBarrier = inst.type == InstructionType::Label || inst.type == InstructionType::Barrier;
            int id;

            if (isBarrier)
                id = uniqueId--;
            else {
                std::string text = std::to_string(static_cast<int>(inst.type)) + '|' + inst.name
                    + '|' + inst.args[0] + '|' + inst.args[1] + '|' + inst.args[2];
                id = ids.emplace(text, static_cast<int>(ids.size())).first->second;
            }
            s_insts.push_back(&inst);
            s_ids.push_back(id);
            s_offsets.push_back(s_offsets.back() + size);
            s_used.push_back(isBarrier);
        }
    }
    s_freeLength.resize(s_insts.size());
}

static void UpdateFreeLengths() {
    int length = 0;

    for (int i = static_cast<int>(s_insts.size()) - 1; i >= 0; i--) {
        length = s_used[i] ? 0 : length + 1;
        s_freeLength[i] = length;
    }
}

static State EncodeBody(int start, int length, int* size) {
    State state;
    int total = 0;

    for (int i = start; i < start + length; i++)
        total += Encode(*s_insts[i], state, nullptr);

    if (size != nullptr)
        *size = total;

    return state;
}

static std::vector<int> SelectUses(const Candidate& candidate, int* savings) {
    std::vector<int> selected;
    int end = 0;
    int total = -(candidate.bodySize + PEND_SIZE);

    for (int start : *candidate.starts) {
        if (start < end || s_freeLength[start] < candidate.length)
            continue;

        int size = s_offsets[start + candidate.length] - s_offsets[start];

        if (selected.empty())
            total += size;
        else if (size > PATT_SIZE)
            total += size - PATT_SIZE;
        else
            continue;

        selected.push_back(start);
        end = start + candidate.length;
    }
    *savings = selected.size() >= 2 ? total : 0;
    return selected;
}

static void AddCandidate(std::priority_queue<Candidate>& queue, const std::shared_ptr<const std::vector<int>>& starts, int length) {
    Candidate candidate = { starts, length, 0, 0 };
    EncodeBody(starts->front(), length, &candidate.bodySize);
    SelectUses(candidate, &candidate.savings);

    if (candidate.savings > 0)
        queue.push(candidate);
}

static int CountNonOverlapping(const std::vector<int>& starts, int length) {
    int count = 0;
    int end = 0;

    for (int start : starts) {
        if (start >= end) {
            count++;
            end = start + length;
        }
    }
    return count;
}

static std::priority_queue<Candidate> FindCandidates() {
    typedef std::shared_ptr<const std::vector<int>> Starts;

    std::map<std::vector<int>, std::vector<int>> seeds;

    for (int i = 0; i < static_cast<int>(s_insts.size()); i++) {
        if (s_freeLength[i] >= MIN_PATTERN_LENGTH) {
            std::vector<int> key(s_ids.begin() + i, s_ids.begin() + i + MIN_PATTERN_LENGTH);
            seeds[key].push_back(i);
        }
    }

    std::vector<std::pair<Starts, int>> groups;

    for (auto& seed : seeds) {
        if (seed.second.size() >= 2)
            groups.emplace_back(std::make_shared<const std::vector<int>>(std::move(seed.second)), MIN_PATTERN_LENGTH);
    }

    std::priority_queue<Candidate> queue;

    while (!groups.empty()) {
        Starts starts = groups.back().first;
        int length = groups.back().second;
        groups.pop_back();

        for (;; length++) {
            std::map<int, std::vector<int>> next;

            for (int start : *starts)
            {
                if (s_freeLength[start] > length)
                    next[s_ids[start + length]].push_back(start);
            }

            bool split = next.size() != 1 || next.begin()->second.size() != starts->size();
            int count = CountNonOverlapping(*starts, length);
            if (count < 2)
                break;
            if (split || CountNonOverlapping(*starts, length + 1) < count)
                AddCandidate(queue, starts, length);
            if (split) {
                for (auto& group : next) {
                    if (group.second.size() >= 2)
                        groups.emplace_back(std::make_shared<const std::vector<int>>(std::move(group.second)), length + 1);
                }

                break;
            }
        }
    }
    return queue;
}

static void FindPatterns() {
    bool found = true;

    while (found) {
        found = false;
        UpdateFreeLengths();
        std::priority_queue<Candidate> queue = FindCandidates();

        while (!queue.empty()) {
            Candidate candidate = queue.top();
            queue.pop();

            int savings;
            std::vector<int> selected = SelectUses(candidate, &savings);

            if (savings <= 0)
                continue;
            if (savings < candidate.savings) {
                candidate.savings = savings;
                queue.push(candidate);
                continue;
            }

            int pattern = static_cast<int>(s_patterns.size());
            s_patterns.push_back({ candidate.length, EncodeBody(selected.front(), candidate.length, nullptr) });

            for (int start : selected) {
                s_uses[start] = { pattern, start == selected.front() };
                std::fill_n(s_used.begin() + start, candidate.length, true);
            }
            UpdateFreeLengths();
            found = true;
        }
    }
}

static void PrintTracks(const std::vector<Track>& tracks) {
    std::vector<int> labels(s_patterns.size());
    int labelCount = 0;

    for (const auto& use : s_uses) {
        if (use.second.first)
            labels[use.second.pattern] = labelCount++;
    }
    int pos = 0;
    for (const Track& track : tracks) {
        State state;
        int end = pos + static_cast<int>(track.size());

        while (pos < end) {
            auto use = s_uses.find(pos);
            if (use == s_uses.end()) {
                Encode(*s_insts[pos++], state, g_outputFile);
                continue;
            }

            const Pattern& pattern = s_patterns[use->second.pattern];
            int label = labels[use->second.pattern];

            if (use->second.first) {
                State bodyState;
                std::fprintf(g_outputFile, "%s_P%03d:\n", g_asmLabel.c_str(), label);

                for (int i = pos; i < pos + pattern.length; i++)
                    Encode(*s_insts[i], bodyState, g_outputFile);

                std::fprintf(g_outputFile, "\t.byte\tPEND\n");
            }
            else
                std::fprintf(g_outputFile, "\t.byte\tPATT\n\t .word\t%s_P%03d\n", g_asmLabel.c_str(), label);

            if (!pattern.endState.op.empty())
                state.op = pattern.endState.op;
            if (!pattern.endState.key.empty())
                state.key = pattern.endState.key;
            if (!pattern.endState.velocity.empty())
                state.velocity = pattern.endState.velocity;

            state.afterNote = false;
            pos += pattern.length;
        }
    }
}

void WriteTracks(const std::vector<Track>& tracks) {
    LoadInstructions(tracks);
    if (g_compressionEnabled)
        FindPatterns();
    PrintTracks(tracks);
}
