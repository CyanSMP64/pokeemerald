#ifndef PATTERN_H
#define PATTERN_H

#include <string>
#include <vector>

enum class InstructionType
{
    Command,
    Note,
    EndOfTie,
    Wait,
    Label,
    Barrier,
};

struct Instruction
{
    InstructionType type;
    std::string name; // whole line for labels and barriers
    std::string args[3];
    int argSize = 0;
    bool runningStatus = false;
    bool forceExplicit = false;
};

typedef std::vector<Instruction> Track;

void WriteTracks(const std::vector<Track>& tracks);

#endif // PATTERN_H
