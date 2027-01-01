#ifndef MUX_SAMPLE_DECLARATIONS_H
#define MUX_SAMPLE_DECLARATIONS_H

#ifndef TRUE
    #define TRUE 1
    #define FALSE 0
#endif

#include "config/music_expansion_v3.h"

#if (MUX_SAMPLE_RATE * 112 <= 1584)
    #define MUX_PCM_DMA_BUF_SIZE (MUX_SAMPLE_RATE * 112)
#else
    #define MUX_PCM_DMA_BUF_SIZE ((1584 / (MUX_SAMPLE_RATE * 16)) * (MUX_SAMPLE_RATE * 16))
#endif

#define MUX_MAX_DIRECTSOUND_VOICES 2 // minimum set to 2 for cries

#if MUX_SE_USE_ITEM == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_PC_LOGIN == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_PC_OFF == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_PC_ON == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_SELECT == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_WIN_OPEN == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_WALL_HIT == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_DOOR == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_EXIT == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_LEDGE == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_BIKE_BELL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_BICYCLE_BELL                                   // bicycle bell
        #define MUX_SMP_BICYCLE_BELL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_NOT_EFFECTIVE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_EFFECTIVE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_SUPER_EFFECTIVE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_BALL_OPEN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_FAINT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_FLEE == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_SLIDING_DOOR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_BICYCLE_BELL                                   // bicycle bell
        #define MUX_SMP_BICYCLE_BELL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_SHIP == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_BANG == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_PIN == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_BOO == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_BALL == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_CONTEST_PLACE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_A == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_12                                     // voice a
        #define MUX_SMP_UNKNOWN_12 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_I == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_13                                     // voice i
        #define MUX_SMP_UNKNOWN_13 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_U == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_14                                     // voice u
        #define MUX_SMP_UNKNOWN_14 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_E == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_15                                     // voice e
        #define MUX_SMP_UNKNOWN_15 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_O == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_16                                     // voice o
        #define MUX_SMP_UNKNOWN_16 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_N == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_17                                     // voice n
        #define MUX_SMP_UNKNOWN_17 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_SUCCESS == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_FAILURE == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_EXP == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_BIKE_HOP == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_SWITCH == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_CLICK == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_FU_ZAKU == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_CONTEST_CONDITION_LOSE == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_LAVARIDGE_FALL_WARP == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_ICE_STAIRS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_ICE_BREAK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_ICE_CRACK == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_FALL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_UNLOCK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_1                                      // door
        #define MUX_SMP_UNKNOWN_1 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_WARP_IN == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_WARP_OUT == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_REPEL == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_ROTATING_GATE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_TRUCK_MOVE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_2                                      // truck
        #define MUX_SMP_UNKNOWN_2 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_TRUCK_STOP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_2                                      // truck
        #define MUX_SMP_UNKNOWN_2 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_TRUCK_UNLOAD == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_TRUCK_DOOR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_1                                      // door
        #define MUX_SMP_UNKNOWN_1 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_BERRY_BLENDER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_3                                      // motor
        #define MUX_SMP_UNKNOWN_3 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_CARD == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_SAVE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_BALL_BOUNCE_1 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_BALL_BOUNCE_2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_BALL_BOUNCE_3 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_BALL_BOUNCE_4 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_BALL_TRADE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_BALL_THROW == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_NOTE_C == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_NOTE_D == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_NOTE_E == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_NOTE_F == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_NOTE_G == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_NOTE_A == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_NOTE_B == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_NOTE_C_HIGH == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_PUDDLE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_BUBBLES                                // bubble
        #define MUX_SMP_SC88PRO_BUBBLES TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_BRIDGE_WALK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_5                                      // rock
        #define MUX_SMP_UNKNOWN_5 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_ITEMFINDER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_DING_DONG == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_BALLOON_RED == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_SMP_SC88PRO_BUBBLES                                // bubble
        #define MUX_SMP_SC88PRO_BUBBLES TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_BALLOON_BLUE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_SMP_SC88PRO_BUBBLES                                // bubble
        #define MUX_SMP_SC88PRO_BUBBLES TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_BALLOON_YELLOW == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_SMP_SC88PRO_BUBBLES                                // bubble
        #define MUX_SMP_SC88PRO_BUBBLES TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_BREAKABLE_DOOR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_9                                      // bomb
        #define MUX_SMP_UNKNOWN_9 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_MUD_BALL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_5                                      // rock
        #define MUX_SMP_UNKNOWN_5 TRUE
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_FIELD_POISON == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_ESCALATOR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_8                                      // creak
        #define MUX_SMP_UNKNOWN_8 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_THUNDERSTORM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_THUNDERSTORM_STOP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_DOWNPOUR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_DOWNPOUR_STOP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_RAIN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_RAIN_STOP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_THUNDER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_THUNDER2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_ELEVATOR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_8                                      // creak
        #define MUX_SMP_UNKNOWN_8 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_LOW_HEALTH == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_EXP_MAX == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_ROULETTE_BALL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_11                                     // ball roll
        #define MUX_SMP_UNKNOWN_11 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_ROULETTE_BALL2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_11                                     // ball roll
        #define MUX_SMP_UNKNOWN_11 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_TAILLOW_WING_FLAP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_SHOP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_CONTEST_HEART == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_CONTEST_CURTAIN_RISE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_3                                      // motor
        #define MUX_SMP_UNKNOWN_3 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_CONTEST_CURTAIN_FALL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_3                                      // motor
        #define MUX_SMP_UNKNOWN_3 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_CONTEST_ICON_CHANGE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_CONTEST_ICON_CLEAR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_CONTEST_MONS_TURN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_SHINY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_INTRO_BLAST == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_MUGSHOT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_APPLAUSE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_10                                     // crowd
        #define MUX_SMP_UNKNOWN_10 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_VEND == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_1                                      // door
        #define MUX_SMP_UNKNOWN_1 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_ORB == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_3                                      // motor
        #define MUX_SMP_UNKNOWN_3 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_DEX_SCROLL == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_DEX_PAGE == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_POKENAV_ON == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_POKENAV_OFF == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_DEX_SEARCH == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_EGG_HATCH == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_BALL_TRAY_ENTER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_BALL_TRAY_BALL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_BALL_TRAY_EXIT == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_GLASS_FLUTE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_THUNDERBOLT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_THUNDERBOLT2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_HARDEN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_NIGHTMARE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_VITAL_THROW == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_VITAL_THROW2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_BUBBLE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_BUBBLES                                // bubble
        #define MUX_SMP_SC88PRO_BUBBLES TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_BUBBLE2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_BUBBLE3 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_BUBBLES                                // bubble
        #define MUX_SMP_SC88PRO_BUBBLES TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_RAIN_DANCE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_CUT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_STRING_SHOT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_STRING_SHOT2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_2                                      // truck
        #define MUX_SMP_UNKNOWN_2 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_ROCK_THROW == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_5                                      // rock
        #define MUX_SMP_UNKNOWN_5 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_GUST == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_GUST2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_DOUBLE_SLAP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_DOUBLE_TEAM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_RAZOR_WIND == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_ICY_WIND == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_THUNDER_WAVE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_COMET_PUNCH == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_MEGA_KICK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_MEGA_KICK2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_CRABHAMMER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_BUBBLES                                // bubble
        #define MUX_SMP_SC88PRO_BUBBLES TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_JUMP_KICK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_FLAME_WHEEL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_6                                      // fire
        #define MUX_SMP_UNKNOWN_6 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_FLAME_WHEEL2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_6                                      // fire
        #define MUX_SMP_UNKNOWN_6 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_FLAMETHROWER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_6                                      // fire
        #define MUX_SMP_UNKNOWN_6 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_FIRE_PUNCH == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_UNKNOWN_6                                      // fire
        #define MUX_SMP_UNKNOWN_6 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_TOXIC == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_BUBBLES                                // bubble
        #define MUX_SMP_SC88PRO_BUBBLES TRUE
    #undef MUX_SMP_TRINITY_30303_MEGA_BASS                        // mega bass
        #define MUX_SMP_TRINITY_30303_MEGA_BASS TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SACRED_FIRE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_6                                      // fire
        #define MUX_SMP_UNKNOWN_6 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SACRED_FIRE2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_6                                      // fire
        #define MUX_SMP_UNKNOWN_6 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_EMBER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_6                                      // fire
        #define MUX_SMP_UNKNOWN_6 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_TAKE_DOWN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_BLIZZARD == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_BLIZZARD2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SCRATCH == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_VICEGRIP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_1                                      // door
        #define MUX_SMP_UNKNOWN_1 TRUE
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_WING_ATTACK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_FLY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SAND_ATTACK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_5                                      // rock
        #define MUX_SMP_UNKNOWN_5 TRUE
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_RAZOR_WIND2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_BITE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_5                                      // rock
        #define MUX_SMP_UNKNOWN_5 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_HEADBUTT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SURF == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_HYDRO_PUMP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_WHIRLPOOL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_HORN_ATTACK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_TAIL_WHIP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_3                                      // motor
        #define MUX_SMP_UNKNOWN_3 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_MIST == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_POISON_POWDER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_BIND == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_8                                      // creak
        #define MUX_SMP_UNKNOWN_8 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_DRAGON_RAGE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_6                                      // fire
        #define MUX_SMP_UNKNOWN_6 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SING == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_TRINITY_30303_MEGA_BASS                        // mega bass
        #define MUX_SMP_TRINITY_30303_MEGA_BASS TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_PERISH_SONG == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_TRINITY_30303_MEGA_BASS                        // mega bass
        #define MUX_SMP_TRINITY_30303_MEGA_BASS TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_PAY_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_DIG == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_5                                      // rock
        #define MUX_SMP_UNKNOWN_5 TRUE
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_DIZZY_PUNCH == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SELF_DESTRUCT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_9                                      // bomb
        #define MUX_SMP_UNKNOWN_9 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_EXPLOSION == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_9                                      // bomb
        #define MUX_SMP_UNKNOWN_9 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_ABSORB_2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_ABSORB == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_8                                      // creak
        #define MUX_SMP_UNKNOWN_8 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SCREECH == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_BUBBLE_BEAM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_BUBBLE_BEAM2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SUPERSONIC == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_BELLY_DRUM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_METRONOME == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_TRINITY_30303_MEGA_BASS                        // mega bass
        #define MUX_SMP_TRINITY_30303_MEGA_BASS TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_BONEMERANG == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_LICK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_TRINITY_30303_MEGA_BASS                        // mega bass
        #define MUX_SMP_TRINITY_30303_MEGA_BASS TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_PSYBEAM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_TRINITY_BIG_BONED                              // big boned
        #define MUX_SMP_TRINITY_BIG_BONED TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_FAINT_ATTACK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_TRINITY_BIG_BONED                              // big boned
        #define MUX_SMP_TRINITY_BIG_BONED TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SWORDS_DANCE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_LEER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SWAGGER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SWAGGER2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_HEAL_BELL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_CONFUSE_RAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SNORE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_SMP_UNKNOWN_8                                      // creak
        #define MUX_SMP_UNKNOWN_8 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_BRICK_BREAK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_9                                      // bomb
        #define MUX_SMP_UNKNOWN_9 TRUE
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_GIGA_DRAIN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_BUBBLES                                // bubble
        #define MUX_SMP_SC88PRO_BUBBLES TRUE
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_PSYBEAM2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_TRINITY_30303_MEGA_BASS                        // mega bass
        #define MUX_SMP_TRINITY_30303_MEGA_BASS TRUE
    #undef MUX_SMP_TRINITY_BIG_BONED                              // big boned
        #define MUX_SMP_TRINITY_BIG_BONED TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SOLAR_BEAM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_PETAL_DANCE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_TELEPORT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_TRINITY_BIG_BONED                              // big boned
        #define MUX_SMP_TRINITY_BIG_BONED TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_MINIMIZE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_TRINITY_BIG_BONED                              // big boned
        #define MUX_SMP_TRINITY_BIG_BONED TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SKETCH == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_TRINITY_30303_MEGA_BASS                        // mega bass
        #define MUX_SMP_TRINITY_30303_MEGA_BASS TRUE
    #undef MUX_SMP_UNKNOWN_8                                      // creak
        #define MUX_SMP_UNKNOWN_8 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SWIFT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_REFLECT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_BARRIER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_DETECT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_LOCK_ON == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_CLOSE_HIHAT                            // close hi-hat
        #define MUX_SMP_UNKNOWN_CLOSE_HIHAT TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_MOONLIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_CHARM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_TRINITY_30303_MEGA_BASS                        // mega bass
        #define MUX_SMP_TRINITY_30303_MEGA_BASS TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_CHARGE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_STRENGTH == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_5                                      // rock
        #define MUX_SMP_UNKNOWN_5 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_HYPER_BEAM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_WATERFALL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_REVERSAL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_ACID_ARMOR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_BUBBLES                                // bubble
        #define MUX_SMP_SC88PRO_BUBBLES TRUE
    #undef MUX_SMP_TRINITY_30303_MEGA_BASS                        // mega bass
        #define MUX_SMP_TRINITY_30303_MEGA_BASS TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SANDSTORM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_SYNTH_SNARE                            // bang
        #define MUX_SMP_UNKNOWN_SYNTH_SNARE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_TRI_ATTACK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_TRI_ATTACK2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_4                                      // thunder
        #define MUX_SMP_UNKNOWN_4 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_ENCORE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_TR909_HAND_CLAP                        // hand clap
        #define MUX_SMP_SC88PRO_TR909_HAND_CLAP TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_ENCORE2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_10                                     // crowd
        #define MUX_SMP_UNKNOWN_10 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_BATON_PASS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_SMP_TRINITY_BIG_BONED                              // big boned
        #define MUX_SMP_TRINITY_BIG_BONED TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_MILK_DRINK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_ATTRACT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_ATTRACT2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_MORNING_SUN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_FLATTER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_9                                      // bomb
        #define MUX_SMP_UNKNOWN_9 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SAND_TOMB == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_GRASSWHISTLE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_SC88PRO_ACCORDION                              // accordion
        #define MUX_SMP_SC88PRO_ACCORDION TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SPIT_UP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNUSED_SC55_TOM                                // tom
        #define MUX_SMP_UNUSED_SC55_TOM TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_DIVE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_7                                      // wave
        #define MUX_SMP_UNKNOWN_7 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_EARTHQUAKE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_5                                      // rock
        #define MUX_SMP_UNKNOWN_5 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_TWISTER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SWEET_SCENT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_YAWN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_SKY_UPPERCUT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_SMP_UNKNOWN_9                                      // bomb
        #define MUX_SMP_UNKNOWN_9 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_STAT_INCREASE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_HEAT_WAVE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_6                                      // fire
        #define MUX_SMP_UNKNOWN_6 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_UPROAR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_10                                     // crowd
        #define MUX_SMP_UNKNOWN_10 TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_HAIL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_COSMIC_POWER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_TEETER_DANCE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_TRINITY_30303_MEGA_BASS                        // mega bass
        #define MUX_SMP_TRINITY_30303_MEGA_BASS TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_STAT_DECREASE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_HAZE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_TRINITY_BIG_BONED                              // big boned
        #define MUX_SMP_TRINITY_BIG_BONED TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_M_HYPER_BEAM2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_TRINITY_BIG_BONED                              // big boned
        #define MUX_SMP_TRINITY_BIG_BONED TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_RG_DOOR == TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_RG_CARD_FLIP == TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_RG_CARD_FLIPPING == TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_RG_CARD_OPEN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_RG_BAG_CURSOR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_ETHNIC_FLAVOURS_OHTSUZUMI                      // wood attack 1
        #define MUX_SMP_ETHNIC_FLAVOURS_OHTSUZUMI TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_RG_BAG_POCKET == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_RG_BALL_CLICK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_TR909_HAND_CLAP                        // hand clap
        #define MUX_SMP_SC88PRO_TR909_HAND_CLAP TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_RG_SHOP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_REGISTER_NOISE                                 // shop
        #define MUX_SMP_REGISTER_NOISE TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_RG_SS_ANNE_HORN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_UNKNOWN_18                                     // ship horn
        #define MUX_SMP_UNKNOWN_18 TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_RG_HELP_OPEN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_RG_HELP_CLOSE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_RG_HELP_ERROR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_RG_DEOXYS_MOVE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SD90_SPECIAL_SCREAM_DRIVE                      // harmonics
        #define MUX_SMP_SD90_SPECIAL_SCREAM_DRIVE TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_RG_POKE_JUMP_SUCCESS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_RS_SFX_2
        #define MUX_GRP_RS_SFX_2 TRUE
#endif

#if MUX_SE_RG_POKE_JUMP_FAILURE == TRUE
    #undef MUX_GRP_RS_SFX_1
        #define MUX_GRP_RS_SFX_1 TRUE
#endif

#if MUX_SE_POKENAV_CALL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_POKENAV_HANG_UP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_ETHNIC_FLAVOURS_OHTSUZUMI                      // wood attack 1
        #define MUX_SMP_ETHNIC_FLAVOURS_OHTSUZUMI TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_ARENA_TIMEUP1 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_SC88PRO_TAIKO                                  // taiko
        #define MUX_SMP_SC88PRO_TAIKO TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_ARENA_TIMEUP2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_ETHNIC_FLAVOURS_OHTSUZUMI                      // wood attack 1
        #define MUX_SMP_ETHNIC_FLAVOURS_OHTSUZUMI TRUE
    #undef MUX_SMP_SC88PRO_TAIKO                                  // taiko
        #define MUX_SMP_SC88PRO_TAIKO TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_PIKE_CURTAIN_CLOSE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_PIKE_CURTAIN_OPEN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_SE_SUDOWOODO_SHAKE == TRUE
    #undef MUX_GRP_FRLG_SFX
        #define MUX_GRP_FRLG_SFX TRUE
#endif

#if MUX_MUS_LITTLEROOT_TEST == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_LITTLEROOT_TEST
        #define MUX_GRP_LITTLEROOT_TEST TRUE
#endif

#if MUX_MUS_GSC_ROUTE38 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
#endif

#if MUX_MUS_CAUGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_VICTORY_WILD
        #define MUX_GRP_VICTORY_WILD TRUE
#endif

#if MUX_MUS_VICTORY_WILD == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_VICTORY_WILD
        #define MUX_GRP_VICTORY_WILD TRUE
#endif

#if MUX_MUS_VICTORY_GYM_LEADER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_VICTORY_GYM_LEADER
        #define MUX_GRP_VICTORY_GYM_LEADER TRUE
#endif

#if MUX_MUS_VICTORY_LEAGUE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_VICTORY_LEAGUE
        #define MUX_GRP_VICTORY_LEAGUE TRUE
#endif

#if MUX_MUS_C_COMM_CENTER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 3
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 3
    #endif
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
#endif

#if MUX_MUS_GSC_PEWTER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_OPEN_HIHAT                             // open hi-hat
        #define MUX_SMP_UNKNOWN_OPEN_HIHAT TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
#endif

#if MUX_MUS_C_VS_LEGEND_BEAST == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 3
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 3
    #endif
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
#endif

#if MUX_MUS_ROUTE101 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_ROUTE101
        #define MUX_GRP_ROUTE101 TRUE
#endif

#if MUX_MUS_ROUTE110 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_ROUTE110
        #define MUX_GRP_ROUTE110 TRUE
#endif

#if MUX_MUS_ROUTE120 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_ROUTE120
        #define MUX_GRP_ROUTE120 TRUE
#endif

#if MUX_MUS_PETALBURG == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_ACCORDION                              // accordion
        #define MUX_SMP_SC88PRO_ACCORDION TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_PETALBURG
        #define MUX_GRP_PETALBURG TRUE
#endif

#if MUX_MUS_OLDALE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_OLDALE
        #define MUX_GRP_OLDALE TRUE
#endif

#if MUX_MUS_GYM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_GRP_GYM
        #define MUX_GRP_GYM TRUE
#endif

#if MUX_MUS_SURF == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_SURF
        #define MUX_GRP_SURF TRUE
#endif

#if MUX_MUS_PETALBURG_WOODS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_UNKNOWN_OPEN_HIHAT                             // open hi-hat
        #define MUX_SMP_UNKNOWN_OPEN_HIHAT TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_PETALBURG_WOODS
        #define MUX_GRP_PETALBURG_WOODS TRUE
#endif

#if MUX_MUS_LEVEL_UP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 3
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 3
    #endif
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_FANFARE
        #define MUX_GRP_FANFARE TRUE
#endif

#if MUX_MUS_HEAL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 3
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 3
    #endif
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_FANFARE
        #define MUX_GRP_FANFARE TRUE
#endif

#if MUX_MUS_OBTAIN_BADGE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_GRP_FANFARE
        #define MUX_GRP_FANFARE TRUE
#endif

#if MUX_MUS_OBTAIN_ITEM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_GRP_FANFARE
        #define MUX_GRP_FANFARE TRUE
#endif

#if MUX_MUS_EVOLVED == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_GRP_FANFARE
        #define MUX_GRP_FANFARE TRUE
#endif

#if MUX_MUS_OBTAIN_TMHM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_FANFARE
        #define MUX_GRP_FANFARE TRUE
#endif

#if MUX_MUS_LILYCOVE_MUSEUM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_GRP_LILYCOVE_MUSEUM
        #define MUX_GRP_LILYCOVE_MUSEUM TRUE
#endif

#if MUX_MUS_ROUTE122 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_ROUTE122
        #define MUX_GRP_ROUTE122 TRUE
#endif

#if MUX_MUS_OCEANIC_MUSEUM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_CLOSE_HIHAT                            // close hi-hat
        #define MUX_SMP_UNKNOWN_CLOSE_HIHAT TRUE
    #undef MUX_SMP_UNKNOWN_OPEN_HIHAT                             // open hi-hat
        #define MUX_SMP_UNKNOWN_OPEN_HIHAT TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_GRP_OCEANIC_MUSEUM
        #define MUX_GRP_OCEANIC_MUSEUM TRUE
#endif

#if MUX_MUS_EVOLUTION_INTRO == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_GRP_EVOLUTION
        #define MUX_GRP_EVOLUTION TRUE
#endif

#if MUX_MUS_EVOLUTION == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_EVOLUTION
        #define MUX_GRP_EVOLUTION TRUE
#endif

#if MUX_MUS_MOVE_DELETED == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_GRP_FANFARE
        #define MUX_GRP_FANFARE TRUE
#endif

#if MUX_MUS_ENCOUNTER_GIRL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_GRP_ENCOUNTER_GIRL
        #define MUX_GRP_ENCOUNTER_GIRL TRUE
#endif

#if MUX_MUS_ENCOUNTER_MALE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_CLOSE_HIHAT                            // close hi-hat
        #define MUX_SMP_UNKNOWN_CLOSE_HIHAT TRUE
    #undef MUX_SMP_UNKNOWN_OPEN_HIHAT                             // open hi-hat
        #define MUX_SMP_UNKNOWN_OPEN_HIHAT TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_GRP_ENCOUNTER_MALE
        #define MUX_GRP_ENCOUNTER_MALE TRUE
#endif

#if MUX_MUS_ABANDONED_SHIP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_TRINITY_BIG_BONED                              // big boned
        #define MUX_SMP_TRINITY_BIG_BONED TRUE
    #undef MUX_GRP_ABANDONED_SHIP
        #define MUX_GRP_ABANDONED_SHIP TRUE
#endif

#if MUX_MUS_FORTREE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_FORTREE
        #define MUX_GRP_FORTREE TRUE
#endif

#if MUX_MUS_BIRCH_LAB == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_BIRCH_LAB
        #define MUX_GRP_BIRCH_LAB TRUE
#endif

#if MUX_MUS_B_TOWER_RS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_B_TOWER_RS
        #define MUX_GRP_B_TOWER_RS TRUE
#endif

#if MUX_MUS_ENCOUNTER_SWIMMER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_ENCOUNTER_SWIMMER
        #define MUX_GRP_ENCOUNTER_SWIMMER TRUE
#endif

#if MUX_MUS_CAVE_OF_ORIGIN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_GRP_CAVE_OF_ORIGIN
        #define MUX_GRP_CAVE_OF_ORIGIN TRUE
#endif

#if MUX_MUS_OBTAIN_BERRY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_GRP_FANFARE
        #define MUX_GRP_FANFARE TRUE
#endif

#if MUX_MUS_AWAKEN_LEGEND == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_FANFARE
        #define MUX_GRP_FANFARE TRUE
#endif

#if MUX_MUS_SLOTS_JACKPOT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_GRP_FANFARE
        #define MUX_GRP_FANFARE TRUE
#endif

#if MUX_MUS_SLOTS_WIN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_FANFARE
        #define MUX_GRP_FANFARE TRUE
#endif

#if MUX_MUS_TOO_BAD == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_TRINITY_30303_MEGA_BASS                        // mega bass
        #define MUX_SMP_TRINITY_30303_MEGA_BASS TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_FANFARE
        #define MUX_GRP_FANFARE TRUE
#endif

#if MUX_MUS_ROULETTE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_CLOSE_HIHAT                            // close hi-hat
        #define MUX_SMP_UNKNOWN_CLOSE_HIHAT TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_GRP_ROULETTE
        #define MUX_GRP_ROULETTE TRUE
#endif

#if MUX_MUS_LINK_CONTEST_P1 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_LINK_CONTEST_P1
        #define MUX_GRP_LINK_CONTEST_P1 TRUE
#endif

#if MUX_MUS_LINK_CONTEST_P2 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_LINK_CONTEST_P2
        #define MUX_GRP_LINK_CONTEST_P2 TRUE
#endif

#if MUX_MUS_LINK_CONTEST_P3 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_GRP_LINK_CONTEST_P3
        #define MUX_GRP_LINK_CONTEST_P3 TRUE
#endif

#if MUX_MUS_LINK_CONTEST_P4 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_GRP_LINK_CONTEST_P4
        #define MUX_GRP_LINK_CONTEST_P4 TRUE
#endif

#if MUX_MUS_ENCOUNTER_RICH == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_ENCOUNTER_RICH
        #define MUX_GRP_ENCOUNTER_RICH TRUE
#endif

#if MUX_MUS_VERDANTURF == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_VERDANTURF
        #define MUX_GRP_VERDANTURF TRUE
#endif

#if MUX_MUS_RUSTBORO == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_CLOSE_HIHAT                            // close hi-hat
        #define MUX_SMP_UNKNOWN_CLOSE_HIHAT TRUE
    #undef MUX_SMP_UNKNOWN_OPEN_HIHAT                             // open hi-hat
        #define MUX_SMP_UNKNOWN_OPEN_HIHAT TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RUSTBORO
        #define MUX_GRP_RUSTBORO TRUE
#endif

#if MUX_MUS_POKE_CENTER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_POKE_CENTER
        #define MUX_GRP_POKE_CENTER TRUE
#endif

#if MUX_MUS_ROUTE104 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_CLOSE_HIHAT                            // close hi-hat
        #define MUX_SMP_UNKNOWN_CLOSE_HIHAT TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_ROUTE104
        #define MUX_GRP_ROUTE104 TRUE
#endif

#if MUX_MUS_ROUTE119 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_ROUTE119
        #define MUX_GRP_ROUTE119 TRUE
#endif

#if MUX_MUS_CYCLING == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_CYCLING
        #define MUX_GRP_CYCLING TRUE
#endif

#if MUX_MUS_POKE_MART == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_CLOSE_HIHAT                            // close hi-hat
        #define MUX_SMP_UNKNOWN_CLOSE_HIHAT TRUE
    #undef MUX_SMP_UNKNOWN_OPEN_HIHAT                             // open hi-hat
        #define MUX_SMP_UNKNOWN_OPEN_HIHAT TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_POKE_MART
        #define MUX_GRP_POKE_MART TRUE
#endif

#if MUX_MUS_LITTLEROOT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_LITTLEROOT
        #define MUX_GRP_LITTLEROOT TRUE
#endif

#if MUX_MUS_MT_CHIMNEY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_CLOSE_HIHAT                            // close hi-hat
        #define MUX_SMP_UNKNOWN_CLOSE_HIHAT TRUE
    #undef MUX_SMP_UNKNOWN_OPEN_HIHAT                             // open hi-hat
        #define MUX_SMP_UNKNOWN_OPEN_HIHAT TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_MT_CHIMNEY
        #define MUX_GRP_MT_CHIMNEY TRUE
#endif

#if MUX_MUS_ENCOUNTER_FEMALE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_ENCOUNTER_FEMALE
        #define MUX_GRP_ENCOUNTER_FEMALE TRUE
#endif

#if MUX_MUS_LILYCOVE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_LILYCOVE
        #define MUX_GRP_LILYCOVE TRUE
#endif

#if MUX_MUS_DESERT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_CLOSE_HIHAT                            // close hi-hat
        #define MUX_SMP_UNKNOWN_CLOSE_HIHAT TRUE
    #undef MUX_SMP_UNKNOWN_OPEN_HIHAT                             // open hi-hat
        #define MUX_SMP_UNKNOWN_OPEN_HIHAT TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_GRP_ROUTE111
        #define MUX_GRP_ROUTE111 TRUE
#endif

#if MUX_MUS_HELP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_CLOSE_HIHAT                            // close hi-hat
        #define MUX_SMP_UNKNOWN_CLOSE_HIHAT TRUE
    #undef MUX_SMP_UNKNOWN_OPEN_HIHAT                             // open hi-hat
        #define MUX_SMP_UNKNOWN_OPEN_HIHAT TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_HELP
        #define MUX_GRP_HELP TRUE
#endif

#if MUX_MUS_UNDERWATER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_SMP_SC88PRO_BUBBLES                                // bubble
        #define MUX_SMP_SC88PRO_BUBBLES TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_UNDERWATER
        #define MUX_GRP_UNDERWATER TRUE
#endif

#if MUX_MUS_VICTORY_TRAINER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_OPEN_HIHAT                             // open hi-hat
        #define MUX_SMP_UNKNOWN_OPEN_HIHAT TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_GRP_VICTORY_TRAINER
        #define MUX_GRP_VICTORY_TRAINER TRUE
#endif

#if MUX_MUS_TITLE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_TITLE
        #define MUX_GRP_TITLE TRUE
#endif

#if MUX_MUS_INTRO == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_INTRO
        #define MUX_GRP_INTRO TRUE
#endif

#if MUX_MUS_ENCOUNTER_MAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_ENCOUNTER_MAY
        #define MUX_GRP_ENCOUNTER_MAY TRUE
#endif

#if MUX_MUS_ENCOUNTER_INTENSE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_CLOSE_HIHAT                            // close hi-hat
        #define MUX_SMP_UNKNOWN_CLOSE_HIHAT TRUE
    #undef MUX_SMP_UNKNOWN_OPEN_HIHAT                             // open hi-hat
        #define MUX_SMP_UNKNOWN_OPEN_HIHAT TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_GRP_ENCOUNTER_INTENSE
        #define MUX_GRP_ENCOUNTER_INTENSE TRUE
#endif

#if MUX_MUS_ENCOUNTER_COOL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_GRP_ENCOUNTER_COOL
        #define MUX_GRP_ENCOUNTER_COOL TRUE
#endif

#if MUX_MUS_ROUTE113 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_ROUTE113
        #define MUX_GRP_ROUTE113 TRUE
#endif

#if MUX_MUS_ENCOUNTER_AQUA == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_GRP_ENCOUNTER_AQUA
        #define MUX_GRP_ENCOUNTER_AQUA TRUE
#endif

#if MUX_MUS_FOLLOW_ME == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_GRP_FOLLOW_ME
        #define MUX_GRP_FOLLOW_ME TRUE
#endif

#if MUX_MUS_ENCOUNTER_BRENDAN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_GRP_ENCOUNTER_BRENDAN
        #define MUX_GRP_ENCOUNTER_BRENDAN TRUE
#endif

#if MUX_MUS_EVER_GRANDE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_GRP_EVER_GRANDE
        #define MUX_GRP_EVER_GRANDE TRUE
#endif

#if MUX_MUS_ENCOUNTER_SUSPICIOUS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_GRP_ENCOUNTER_SUSPICIOUS
        #define MUX_GRP_ENCOUNTER_SUSPICIOUS TRUE
#endif

#if MUX_MUS_VICTORY_AQUA_MAGMA == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_GRP_VICTORY_AQUA_MAGMA
        #define MUX_GRP_VICTORY_AQUA_MAGMA TRUE
#endif

#if MUX_MUS_CABLE_CAR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_CABLE_CAR
        #define MUX_GRP_CABLE_CAR TRUE
#endif

#if MUX_MUS_GAME_CORNER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_GAME_CORNER
        #define MUX_GRP_GAME_CORNER TRUE
#endif

#if MUX_MUS_DEWFORD == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_CLOSE_HIHAT                            // close hi-hat
        #define MUX_SMP_UNKNOWN_CLOSE_HIHAT TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_DEWFORD
        #define MUX_GRP_DEWFORD TRUE
#endif

#if MUX_MUS_SAFARI_ZONE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_GRP_SAFARI_ZONE
        #define MUX_GRP_SAFARI_ZONE TRUE
#endif

#if MUX_MUS_VICTORY_ROAD == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_VICTORY_ROAD
        #define MUX_GRP_VICTORY_ROAD TRUE
#endif

#if MUX_MUS_AQUA_MAGMA_HIDEOUT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_GRP_AQUA_MAGMA_HIDEOUT
        #define MUX_GRP_AQUA_MAGMA_HIDEOUT TRUE
#endif

#if MUX_MUS_SAILING == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_SAILING
        #define MUX_GRP_SAILING TRUE
#endif

#if MUX_MUS_MT_PYRE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_MT_PYRE
        #define MUX_GRP_MT_PYRE TRUE
#endif

#if MUX_MUS_SLATEPORT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_SLATEPORT
        #define MUX_GRP_SLATEPORT TRUE
#endif

#if MUX_MUS_MT_PYRE_EXTERIOR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_MT_PYRE_EXTERIOR
        #define MUX_GRP_MT_PYRE_EXTERIOR TRUE
#endif

#if MUX_MUS_SCHOOL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_GRP_SCHOOL
        #define MUX_GRP_SCHOOL TRUE
#endif

#if MUX_MUS_HALL_OF_FAME == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_HALL_OF_FAME
        #define MUX_GRP_HALL_OF_FAME TRUE
#endif

#if MUX_MUS_FALLARBOR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_FALLARBOR
        #define MUX_GRP_FALLARBOR TRUE
#endif

#if MUX_MUS_SEALED_CHAMBER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_SEALED_CHAMBER
        #define MUX_GRP_SEALED_CHAMBER TRUE
#endif

#if MUX_MUS_CONTEST_WINNER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_CONTEST_WINNER
        #define MUX_GRP_CONTEST_WINNER TRUE
#endif

#if MUX_MUS_CONTEST == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_CONTEST
        #define MUX_GRP_CONTEST TRUE
#endif

#if MUX_MUS_ENCOUNTER_MAGMA == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_ENCOUNTER_MAGMA
        #define MUX_GRP_ENCOUNTER_MAGMA TRUE
#endif

#if MUX_MUS_INTRO_BATTLE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_CLOSE_HIHAT                            // close hi-hat
        #define MUX_SMP_UNKNOWN_CLOSE_HIHAT TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_INTRO_BATTLE
        #define MUX_GRP_INTRO_BATTLE TRUE
#endif

#if MUX_MUS_ABNORMAL_WEATHER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_ABNORMAL_WEATHER
        #define MUX_GRP_ABNORMAL_WEATHER TRUE
#endif

#if MUX_MUS_WEATHER_GROUDON == TRUE
    #undef MUX_GRP_WEATHER_GROUDON
        #define MUX_GRP_WEATHER_GROUDON TRUE
#endif

#if MUX_MUS_SOOTOPOLIS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 3
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 3
    #endif
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_SOOTOPOLIS
        #define MUX_GRP_SOOTOPOLIS TRUE
#endif

#if MUX_MUS_CONTEST_RESULTS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_GRP_CONTEST_RESULTS
        #define MUX_GRP_CONTEST_RESULTS TRUE
#endif

#if MUX_MUS_HALL_OF_FAME_ROOM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_HALL_OF_FAME_ROOM
        #define MUX_GRP_HALL_OF_FAME_ROOM TRUE
#endif

#if MUX_MUS_TRICK_HOUSE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_ACCORDION                              // accordion
        #define MUX_SMP_SC88PRO_ACCORDION TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_TRICK_HOUSE
        #define MUX_GRP_TRICK_HOUSE TRUE
#endif

#if MUX_MUS_ENCOUNTER_TWINS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_GRP_ENCOUNTER_TWINS
        #define MUX_GRP_ENCOUNTER_TWINS TRUE
#endif

#if MUX_MUS_ENCOUNTER_ELITE_FOUR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_GRP_ENCOUNTER_ELITE_FOUR
        #define MUX_GRP_ENCOUNTER_ELITE_FOUR TRUE
#endif

#if MUX_MUS_ENCOUNTER_HIKER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_ENCOUNTER_HIKER
        #define MUX_GRP_ENCOUNTER_HIKER TRUE
#endif

#if MUX_MUS_CONTEST_LOBBY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_CONTEST_LOBBY
        #define MUX_GRP_CONTEST_LOBBY TRUE
#endif

#if MUX_MUS_ENCOUNTER_INTERVIEWER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_GRP_ENCOUNTER_INTERVIEWER
        #define MUX_GRP_ENCOUNTER_INTERVIEWER TRUE
#endif

#if MUX_MUS_ENCOUNTER_CHAMPION == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_ENCOUNTER_CHAMPION
        #define MUX_GRP_ENCOUNTER_CHAMPION TRUE
#endif

#if MUX_MUS_CREDITS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_CREDITS
        #define MUX_GRP_CREDITS TRUE
#endif

#if MUX_MUS_END == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_GRP_END
        #define MUX_GRP_END TRUE
#endif

#if MUX_MUS_B_FRONTIER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_B_FRONTIER
        #define MUX_GRP_B_FRONTIER TRUE
#endif

#if MUX_MUS_B_ARENA == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_TAIKO                                  // taiko
        #define MUX_SMP_SC88PRO_TAIKO TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_ETHNIC_FLAVOURS_HYOUSHIGI                      // wood attack 2
        #define MUX_SMP_ETHNIC_FLAVOURS_HYOUSHIGI TRUE
    #undef MUX_SMP_ETHNIC_FLAVOURS_OHTSUZUMI                      // wood attack 1
        #define MUX_SMP_ETHNIC_FLAVOURS_OHTSUZUMI TRUE
    #undef MUX_SMP_SC88PRO_JINGLE_BELL                            // suzu
        #define MUX_SMP_SC88PRO_JINGLE_BELL TRUE
    #undef MUX_SMP_UNKNOWN_KOTO_HIGH                              // koto c5
        #define MUX_SMP_UNKNOWN_KOTO_HIGH TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SD90_CLASSICAL_SHAKUHACHI                      // shakuhachi
        #define MUX_SMP_SD90_CLASSICAL_SHAKUHACHI TRUE
    #undef MUX_SMP_UNKNOWN_KOTO_LOW                               // koto c4
        #define MUX_SMP_UNKNOWN_KOTO_LOW TRUE
    #undef MUX_GRP_B_ARENA
        #define MUX_GRP_B_ARENA TRUE
#endif

#if MUX_MUS_OBTAIN_B_POINTS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_GRP_B_FRONTIER
        #define MUX_GRP_B_FRONTIER TRUE
#endif

#if MUX_MUS_REGISTER_MATCH_CALL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SD90_COWBELL                                   // cowbell
        #define MUX_SMP_SD90_COWBELL TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_JINGLE_BELL                            // suzu
        #define MUX_SMP_SC88PRO_JINGLE_BELL TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_GRP_REGISTER_MATCH_CALL
        #define MUX_GRP_REGISTER_MATCH_CALL TRUE
#endif

#if MUX_MUS_B_PYRAMID == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_DANCE_DRUMS_RIDE_BELL                          // ride bell
        #define MUX_SMP_DANCE_DRUMS_RIDE_BELL TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SD90_COWBELL                                   // cowbell
        #define MUX_SMP_SD90_COWBELL TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SD90_OPEN_TRIANGLE                             // triangle
        #define MUX_SMP_SD90_OPEN_TRIANGLE TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH          // distortion guitar c4
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_B_PYRAMID
        #define MUX_GRP_B_PYRAMID TRUE
#endif

#if MUX_MUS_B_PYRAMID_TOP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_CLASSICAL_CHOIR_VOICE_AHHS                     // orchestral choir
        #define MUX_SMP_CLASSICAL_CHOIR_VOICE_AHHS TRUE
    #undef MUX_GRP_B_PYRAMID_TOP
        #define MUX_GRP_B_PYRAMID_TOP TRUE
#endif

#if MUX_MUS_B_PALACE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TAIKO                                  // taiko
        #define MUX_SMP_SC88PRO_TAIKO TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_JINGLE_BELL                            // suzu
        #define MUX_SMP_SC88PRO_JINGLE_BELL TRUE
    #undef MUX_SMP_HEART_OF_ASIA_GAMELAN                          // gamelan
        #define MUX_SMP_HEART_OF_ASIA_GAMELAN TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_GRP_B_PALACE
        #define MUX_GRP_B_PALACE TRUE
#endif

#if MUX_MUS_RAYQUAZA_APPEARS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_CHURCH_ORGAN3_LOW                      // pipe organ 1
        #define MUX_SMP_SC88PRO_CHURCH_ORGAN3_LOW TRUE
    #undef MUX_SMP_SC88PRO_CHURCH_ORGAN3_HIGH                     // pipe organ 2
        #define MUX_SMP_SC88PRO_CHURCH_ORGAN3_HIGH TRUE
    #undef MUX_GRP_RAYQUAZA_APPEARS
        #define MUX_GRP_RAYQUAZA_APPEARS TRUE
#endif

#if MUX_MUS_B_TOWER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_B_TOWER
        #define MUX_GRP_B_TOWER TRUE
#endif

#if MUX_MUS_OBTAIN_SYMBOL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_GRP_B_FRONTIER
        #define MUX_GRP_B_FRONTIER TRUE
#endif

#if MUX_MUS_B_DOME == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TR909_HAND_CLAP                        // hand clap
        #define MUX_SMP_SC88PRO_TR909_HAND_CLAP TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR                // overdriven guitar
        #define MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH          // distortion guitar c4
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_LOW           // distortion guitar c3
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_LOW TRUE
    #undef MUX_GRP_B_DOME
        #define MUX_GRP_B_DOME TRUE
#endif

#if MUX_MUS_B_PIKE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_TAIKO                                  // taiko
        #define MUX_SMP_SC88PRO_TAIKO TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_UNKNOWN_FEMALE_VOICE                           // voice huu
        #define MUX_SMP_UNKNOWN_FEMALE_VOICE TRUE
    #undef MUX_GRP_B_PIKE
        #define MUX_GRP_B_PIKE TRUE
#endif

#if MUX_MUS_B_FACTORY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SC88PRO_TR909_HAND_CLAP                        // hand clap
        #define MUX_SMP_SC88PRO_TR909_HAND_CLAP TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SD90_OPEN_TRIANGLE                             // triangle
        #define MUX_SMP_SD90_OPEN_TRIANGLE TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR                // overdriven guitar
        #define MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_B_FACTORY
        #define MUX_GRP_B_FACTORY TRUE
#endif

#if MUX_MUS_VS_RAYQUAZA == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_GRP_VS_RAYQUAZA
        #define MUX_GRP_VS_RAYQUAZA TRUE
#endif

#if MUX_MUS_VS_FRONTIER_BRAIN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW                 // electric piano c4
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_VS_FRONTIER_BRAIN
        #define MUX_GRP_VS_FRONTIER_BRAIN TRUE
#endif

#if MUX_MUS_VS_MEW == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_DANCE_DRUMS_RIDE_BELL                          // ride bell
        #define MUX_SMP_DANCE_DRUMS_RIDE_BELL TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_GRP_VS_MEW
        #define MUX_GRP_VS_MEW TRUE
#endif

#if MUX_MUS_B_DOME_LOBBY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TR909_HAND_CLAP                        // hand clap
        #define MUX_SMP_SC88PRO_TR909_HAND_CLAP TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_GRP_B_DOME
        #define MUX_GRP_B_DOME TRUE
#endif

#if MUX_MUS_VS_WILD == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_VS_WILD
        #define MUX_GRP_VS_WILD TRUE
#endif

#if MUX_MUS_VS_AQUA_MAGMA == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_ACCORDION                              // accordion
        #define MUX_SMP_SC88PRO_ACCORDION TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_VS_AQUA_MAGMA
        #define MUX_GRP_VS_AQUA_MAGMA TRUE
#endif

#if MUX_MUS_VS_TRAINER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI_WITH_SNARE                     // timpani/snare
        #define MUX_SMP_SC88PRO_TIMPANI_WITH_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_VS_TRAINER
        #define MUX_GRP_VS_TRAINER TRUE
#endif

#if MUX_MUS_VS_GYM_LEADER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_VS_GYM_LEADER
        #define MUX_GRP_VS_GYM_LEADER TRUE
#endif

#if MUX_MUS_VS_CHAMPION == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_VS_CHAMPION
        #define MUX_GRP_VS_CHAMPION TRUE
#endif

#if MUX_MUS_VS_REGI == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_UNUSED_SC55_TOM                                // tom
        #define MUX_SMP_UNUSED_SC55_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_TRINITY_BIG_BONED                              // big boned
        #define MUX_SMP_TRINITY_BIG_BONED TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_VS_REGI
        #define MUX_GRP_VS_REGI TRUE
#endif

#if MUX_MUS_VS_KYOGRE_GROUDON == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_GRP_VS_KYOGRE_GROUDON
        #define MUX_GRP_VS_KYOGRE_GROUDON TRUE
#endif

#if MUX_MUS_VS_RIVAL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_VS_RIVAL
        #define MUX_GRP_VS_RIVAL TRUE
#endif

#if MUX_MUS_VS_ELITE_FOUR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TR909_HAND_CLAP                        // hand clap
        #define MUX_SMP_SC88PRO_TR909_HAND_CLAP TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_VS_ELITE_FOUR
        #define MUX_GRP_VS_ELITE_FOUR TRUE
#endif

#if MUX_MUS_VS_AQUA_MAGMA_LEADER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TR909_HAND_CLAP                        // hand clap
        #define MUX_SMP_SC88PRO_TR909_HAND_CLAP TRUE
    #undef MUX_SMP_SC88PRO_SLAP_BASS                              // slap bass
        #define MUX_SMP_SC88PRO_SLAP_BASS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_GRP_VS_AQUA_MAGMA_LEADER
        #define MUX_GRP_VS_AQUA_MAGMA_LEADER TRUE
#endif

#if MUX_MUS_RG_FOLLOW_ME == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_STEINWAY_B_PIANO                               // steinway piano
        #define MUX_SMP_STEINWAY_B_PIANO TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_GRP_RG_FOLLOW_ME
        #define MUX_GRP_RG_FOLLOW_ME TRUE
#endif

#if MUX_MUS_RG_GAME_CORNER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RG_GAME_CORNER
        #define MUX_GRP_RG_GAME_CORNER TRUE
#endif

#if MUX_MUS_RG_ROCKET_HIDEOUT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SD90_OPEN_TRIANGLE                             // triangle
        #define MUX_SMP_SD90_OPEN_TRIANGLE TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR                // overdriven guitar
        #define MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH          // distortion guitar c4
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_WHISTLE                         // whistle
        #define MUX_SMP_SD90_CLASSICAL_WHISTLE TRUE
    #undef MUX_SMP_SD90_SPECIAL_SCREAM_DRIVE                      // harmonics
        #define MUX_SMP_SD90_SPECIAL_SCREAM_DRIVE TRUE
    #undef MUX_GRP_RG_ROCKET_HIDEOUT
        #define MUX_GRP_RG_ROCKET_HIDEOUT TRUE
#endif

#if MUX_MUS_RG_GYM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_GRP_RG_GYM
        #define MUX_GRP_RG_GYM TRUE
#endif

#if MUX_MUS_RG_JIGGLYPUFF == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_SC88PRO_ACCORDION                              // accordion
        #define MUX_SMP_SC88PRO_ACCORDION TRUE
    #undef MUX_GRP_RG_JIGGLYPUFF
        #define MUX_GRP_RG_JIGGLYPUFF TRUE
#endif

#if MUX_MUS_RG_INTRO_FIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR                // overdriven guitar
        #define MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH          // distortion guitar c4
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_LOW           // distortion guitar c3
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_LOW TRUE
    #undef MUX_GRP_RG_INTRO_FIGHT
        #define MUX_GRP_RG_INTRO_FIGHT TRUE
#endif

#if MUX_MUS_RG_TITLE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_RG_TITLE
        #define MUX_GRP_RG_TITLE TRUE
#endif

#if MUX_MUS_RG_CINNABAR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SD90_OPEN_TRIANGLE                             // triangle
        #define MUX_SMP_SD90_OPEN_TRIANGLE TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_GRP_RG_CINNABAR
        #define MUX_GRP_RG_CINNABAR TRUE
#endif

#if MUX_MUS_RG_LAVENDER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_JINGLE_BELL                            // suzu
        #define MUX_SMP_SC88PRO_JINGLE_BELL TRUE
    #undef MUX_SMP_SC88PRO_TAIKO                                  // taiko
        #define MUX_SMP_SC88PRO_TAIKO TRUE
    #undef MUX_SMP_ETHNIC_FLAVOURS_KOTSUZUMI                      // tsuzumi
        #define MUX_SMP_ETHNIC_FLAVOURS_KOTSUZUMI TRUE
    #undef MUX_SMP_ETHNIC_FLAVOURS_ATARIGANE                      // kane
        #define MUX_SMP_ETHNIC_FLAVOURS_ATARIGANE TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_ACCORDION                              // accordion
        #define MUX_SMP_SC88PRO_ACCORDION TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_SMP_SD90_CLASSICAL_WHISTLE                         // whistle
        #define MUX_SMP_SD90_CLASSICAL_WHISTLE TRUE
    #undef MUX_GRP_RG_LAVENDER
        #define MUX_GRP_RG_LAVENDER TRUE
#endif

#if MUX_MUS_RG_HEAL == TRUE
    #undef MUX_GRP_RG_HEAL
        #define MUX_GRP_RG_HEAL TRUE
#endif

#if MUX_MUS_RG_CYCLING == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SD90_OPEN_TRIANGLE                             // triangle
        #define MUX_SMP_SD90_OPEN_TRIANGLE TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_ACCORDION                              // accordion
        #define MUX_SMP_SC88PRO_ACCORDION TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RG_CYCLING
        #define MUX_GRP_RG_CYCLING TRUE
#endif

#if MUX_MUS_RG_ENCOUNTER_ROCKET == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_DANCE_DRUMS_RIDE_BELL                          // ride bell
        #define MUX_SMP_DANCE_DRUMS_RIDE_BELL TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SD90_COWBELL                                   // cowbell
        #define MUX_SMP_SD90_COWBELL TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_GRP_RG_ENCOUNTER_ROCKET
        #define MUX_GRP_RG_ENCOUNTER_ROCKET TRUE
#endif

#if MUX_MUS_RG_ENCOUNTER_GIRL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_GRP_RG_ENCOUNTER_GIRL
        #define MUX_GRP_RG_ENCOUNTER_GIRL TRUE
#endif

#if MUX_MUS_RG_ENCOUNTER_BOY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_GRP_RG_ENCOUNTER_BOY
        #define MUX_GRP_RG_ENCOUNTER_BOY TRUE
#endif

#if MUX_MUS_RG_HALL_OF_FAME == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_GRP_RG_HALL_OF_FAME
        #define MUX_GRP_RG_HALL_OF_FAME TRUE
#endif

#if MUX_MUS_RG_VIRIDIAN_FOREST == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_STEINWAY_B_PIANO                               // steinway piano
        #define MUX_SMP_STEINWAY_B_PIANO TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_WHISTLE                         // whistle
        #define MUX_SMP_SD90_CLASSICAL_WHISTLE TRUE
    #undef MUX_GRP_RG_VIRIDIAN_FOREST
        #define MUX_GRP_RG_VIRIDIAN_FOREST TRUE
#endif

#if MUX_MUS_RG_MT_MOON == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_GRP_RG_MT_MOON
        #define MUX_GRP_RG_MT_MOON TRUE
#endif

#if MUX_MUS_RG_POKE_MANSION == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_SQUARE_WAVE                            // psg plus
        #define MUX_SMP_SC88PRO_SQUARE_WAVE TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_GRP_RG_POKE_MANSION
        #define MUX_GRP_RG_POKE_MANSION TRUE
#endif

#if MUX_MUS_RG_CREDITS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_GLOCKENSPIEL                           // glockenspiel
        #define MUX_SMP_SC88PRO_GLOCKENSPIEL TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_OBOE                            // oboe c4
        #define MUX_SMP_SD90_CLASSICAL_OBOE TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RG_CREDITS
        #define MUX_GRP_RG_CREDITS TRUE
#endif

#if MUX_MUS_RG_ROUTE1 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_TR909_HAND_CLAP                        // hand clap
        #define MUX_SMP_SC88PRO_TR909_HAND_CLAP TRUE
    #undef MUX_SMP_STEINWAY_B_PIANO                               // steinway piano
        #define MUX_SMP_STEINWAY_B_PIANO TRUE
    #undef MUX_SMP_SD90_CLASSICAL_WHISTLE                         // whistle
        #define MUX_SMP_SD90_CLASSICAL_WHISTLE TRUE
    #undef MUX_GRP_RG_ROUTE1
        #define MUX_GRP_RG_ROUTE1 TRUE
#endif

#if MUX_MUS_RG_ROUTE24 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_RG_ROUTE24
        #define MUX_GRP_RG_ROUTE24 TRUE
#endif

#if MUX_MUS_RG_ROUTE3 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SD90_OPEN_TRIANGLE                             // triangle
        #define MUX_SMP_SD90_OPEN_TRIANGLE TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_RG_ROUTE3
        #define MUX_GRP_RG_ROUTE3 TRUE
#endif

#if MUX_MUS_RG_ROUTE11 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RG_ROUTE11
        #define MUX_GRP_RG_ROUTE11 TRUE
#endif

#if MUX_MUS_RG_VICTORY_ROAD == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_RG_VICTORY_ROAD
        #define MUX_GRP_RG_VICTORY_ROAD TRUE
#endif

#if MUX_MUS_RG_VS_GYM_LEADER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TR909_HAND_CLAP                        // hand clap
        #define MUX_SMP_SC88PRO_TR909_HAND_CLAP TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_DANCE_DRUMS_RIDE_BELL                          // ride bell
        #define MUX_SMP_DANCE_DRUMS_RIDE_BELL TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SD90_OPEN_TRIANGLE                             // triangle
        #define MUX_SMP_SD90_OPEN_TRIANGLE TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW                 // electric piano c4
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_HIGH                // electric piano c5
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_HIGH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR                // overdriven guitar
        #define MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH          // distortion guitar c4
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_LOW           // distortion guitar c3
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_LOW TRUE
    #undef MUX_GRP_RG_VS_GYM_LEADER
        #define MUX_GRP_RG_VS_GYM_LEADER TRUE
#endif

#if MUX_MUS_RG_VS_TRAINER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_DANCE_DRUMS_RIDE_BELL                          // ride bell
        #define MUX_SMP_DANCE_DRUMS_RIDE_BELL TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SD90_COWBELL                                   // cowbell
        #define MUX_SMP_SD90_COWBELL TRUE
    #undef MUX_SMP_SD90_OPEN_TRIANGLE                             // triangle
        #define MUX_SMP_SD90_OPEN_TRIANGLE TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW                 // electric piano c4
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_ACCORDION                              // accordion
        #define MUX_SMP_SC88PRO_ACCORDION TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR                // overdriven guitar
        #define MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH          // distortion guitar c4
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_LOW           // distortion guitar c3
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_LOW TRUE
    #undef MUX_SMP_SD90_SPECIAL_SCREAM_DRIVE                      // harmonics
        #define MUX_SMP_SD90_SPECIAL_SCREAM_DRIVE TRUE
    #undef MUX_GRP_RG_VS_TRAINER
        #define MUX_GRP_RG_VS_TRAINER TRUE
#endif

#if MUX_MUS_RG_VS_WILD == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_DANCE_DRUMS_RIDE_BELL                          // ride bell
        #define MUX_SMP_DANCE_DRUMS_RIDE_BELL TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_GRP_RG_VS_WILD
        #define MUX_GRP_RG_VS_WILD TRUE
#endif

#if MUX_MUS_RG_VS_CHAMPION == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TR909_HAND_CLAP                        // hand clap
        #define MUX_SMP_SC88PRO_TR909_HAND_CLAP TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SD90_OPEN_TRIANGLE                             // triangle
        #define MUX_SMP_SD90_OPEN_TRIANGLE TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW                 // electric piano c4
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR                // overdriven guitar
        #define MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH          // distortion guitar c4
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH TRUE
    #undef MUX_SMP_SD90_SPECIAL_SCREAM_DRIVE                      // harmonics
        #define MUX_SMP_SD90_SPECIAL_SCREAM_DRIVE TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_CLASSICAL_CHOIR_VOICE_AHHS                     // orchestral choir
        #define MUX_SMP_CLASSICAL_CHOIR_VOICE_AHHS TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_LOW           // distortion guitar c3
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_LOW TRUE
    #undef MUX_GRP_RG_VS_CHAMPION
        #define MUX_GRP_RG_VS_CHAMPION TRUE
#endif

#if MUX_MUS_RG_PALLET == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW                 // electric piano c4
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_HIGH                // electric piano c5
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_HIGH TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_GRP_RG_PALLET
        #define MUX_GRP_RG_PALLET TRUE
#endif

#if MUX_MUS_RG_OAK_LAB == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_GRP_RG_OAK_LAB
        #define MUX_GRP_RG_OAK_LAB TRUE
#endif

#if MUX_MUS_RG_OAK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_ACCORDION                              // accordion
        #define MUX_SMP_SC88PRO_ACCORDION TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RG_OAK
        #define MUX_GRP_RG_OAK TRUE
#endif

#if MUX_MUS_RG_POKE_CENTER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_HIGH                // electric piano c5
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_HIGH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_GRP_RG_POKE_CENTER
        #define MUX_GRP_RG_POKE_CENTER TRUE
#endif

#if MUX_MUS_RG_SS_ANNE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TR909_HAND_CLAP                        // hand clap
        #define MUX_SMP_SC88PRO_TR909_HAND_CLAP TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_JINGLE_BELL                            // suzu
        #define MUX_SMP_SC88PRO_JINGLE_BELL TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW                 // electric piano c4
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_HIGH                // electric piano c5
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_HIGH TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_UNKNOWN_18                                     // ship horn
        #define MUX_SMP_UNKNOWN_18 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RG_SS_ANNE
        #define MUX_GRP_RG_SS_ANNE TRUE
#endif

#if MUX_MUS_RG_SURF == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW                 // electric piano c4
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_HIGH                // electric piano c5
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_HIGH TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RG_SURF
        #define MUX_GRP_RG_SURF TRUE
#endif

#if MUX_MUS_RG_POKE_TOWER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_UNUSED_HEART_OF_ASIA_INDIAN_DRUM               // indian drum
        #define MUX_SMP_UNUSED_HEART_OF_ASIA_INDIAN_DRUM TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_ETHNIC_FLAVOURS_ATARIGANE                      // kane
        #define MUX_SMP_ETHNIC_FLAVOURS_ATARIGANE TRUE
    #undef MUX_SMP_SC88PRO_TAIKO                                  // taiko
        #define MUX_SMP_SC88PRO_TAIKO TRUE
    #undef MUX_SMP_ETHNIC_FLAVOURS_KOTSUZUMI                      // tsuzumi
        #define MUX_SMP_ETHNIC_FLAVOURS_KOTSUZUMI TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_SMP_SD90_ENHANCED_DELAY_SHAKU                      // bamboo flute
        #define MUX_SMP_SD90_ENHANCED_DELAY_SHAKU TRUE
    #undef MUX_SMP_SD90_CLASSICAL_WHISTLE                         // whistle
        #define MUX_SMP_SD90_CLASSICAL_WHISTLE TRUE
    #undef MUX_GRP_RG_POKE_TOWER
        #define MUX_GRP_RG_POKE_TOWER TRUE
#endif

#if MUX_MUS_RG_SILPH == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_DANCE_DRUMS_RIDE_BELL                          // ride bell
        #define MUX_SMP_DANCE_DRUMS_RIDE_BELL TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SD90_SPECIAL_SCREAM_DRIVE                      // harmonics
        #define MUX_SMP_SD90_SPECIAL_SCREAM_DRIVE TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_LOW           // distortion guitar c3
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_LOW TRUE
    #undef MUX_GRP_RG_SILPH
        #define MUX_GRP_RG_SILPH TRUE
#endif

#if MUX_MUS_RG_FUCHSIA == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SD90_COWBELL                                   // cowbell
        #define MUX_SMP_SD90_COWBELL TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SD90_OPEN_TRIANGLE                             // triangle
        #define MUX_SMP_SD90_OPEN_TRIANGLE TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_ACCORDION                              // accordion
        #define MUX_SMP_SC88PRO_ACCORDION TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_GRP_RG_FUCHSIA
        #define MUX_GRP_RG_FUCHSIA TRUE
#endif

#if MUX_MUS_RG_CELADON == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SD90_COWBELL                                   // cowbell
        #define MUX_SMP_SD90_COWBELL TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_SC88PRO_JINGLE_BELL                            // suzu
        #define MUX_SMP_SC88PRO_JINGLE_BELL TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RG_CELADON
        #define MUX_GRP_RG_CELADON TRUE
#endif

#if MUX_MUS_RG_VICTORY_TRAINER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_RND_KICK                               // bass drum
        #define MUX_SMP_SC88PRO_RND_KICK TRUE
    #undef MUX_SMP_SC88PRO_RND_SNARE                              // snare
        #define MUX_SMP_SC88PRO_RND_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_UNKNOWN_OPEN_HIHAT                             // open hi-hat
        #define MUX_SMP_UNKNOWN_OPEN_HIHAT TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_GRP_RG_VICTORY_TRAINER
        #define MUX_GRP_RG_VICTORY_TRAINER TRUE
#endif

#if MUX_MUS_RG_VICTORY_WILD == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RG_VICTORY_WILD
        #define MUX_GRP_RG_VICTORY_WILD TRUE
#endif

#if MUX_MUS_RG_VICTORY_GYM_LEADER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIZZICATO_STRINGS                      // pizzicato
        #define MUX_SMP_SC88PRO_PIZZICATO_STRINGS TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RG_VICTORY_GYM_LEADER
        #define MUX_GRP_RG_VICTORY_GYM_LEADER TRUE
#endif

#if MUX_MUS_RG_VERMILLION == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW                 // electric piano c4
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RG_VERMILLION
        #define MUX_GRP_RG_VERMILLION TRUE
#endif

#if MUX_MUS_RG_PEWTER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW                 // electric piano c4
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_GRP_RG_PEWTER
        #define MUX_GRP_RG_PEWTER TRUE
#endif

#if MUX_MUS_RG_ENCOUNTER_RIVAL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TR909_HAND_CLAP                        // hand clap
        #define MUX_SMP_SC88PRO_TR909_HAND_CLAP TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH          // distortion guitar c4
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_GRP_RG_ENCOUNTER_RIVAL
        #define MUX_GRP_RG_ENCOUNTER_RIVAL TRUE
#endif

#if MUX_MUS_RG_RIVAL_EXIT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TR909_HAND_CLAP                        // hand clap
        #define MUX_SMP_SC88PRO_TR909_HAND_CLAP TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH          // distortion guitar c4
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_GRP_RG_ENCOUNTER_RIVAL
        #define MUX_GRP_RG_ENCOUNTER_RIVAL TRUE
#endif

#if MUX_MUS_RG_DEX_RATING == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_JINGLE_BELL                            // suzu
        #define MUX_SMP_SC88PRO_JINGLE_BELL TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_GRP_RG_DEX_RATING
        #define MUX_GRP_RG_DEX_RATING TRUE
#endif

#if MUX_MUS_RG_OBTAIN_KEY_ITEM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_JINGLE_BELL                            // suzu
        #define MUX_SMP_SC88PRO_JINGLE_BELL TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_GRP_RG_OBTAIN_KEY_ITEM
        #define MUX_GRP_RG_OBTAIN_KEY_ITEM TRUE
#endif

#if MUX_MUS_RG_CAUGHT_INTRO == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_JINGLE_BELL                            // suzu
        #define MUX_SMP_SC88PRO_JINGLE_BELL TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_RG_CAUGHT_INTRO
        #define MUX_GRP_RG_CAUGHT_INTRO TRUE
#endif

#if MUX_MUS_RG_PHOTO == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW                 // electric piano c4
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW TRUE
    #undef MUX_SMP_SC88PRO_TR909_HAND_CLAP                        // hand clap
        #define MUX_SMP_SC88PRO_TR909_HAND_CLAP TRUE
    #undef MUX_GRP_RG_PHOTO
        #define MUX_GRP_RG_PHOTO TRUE
#endif

#if MUX_MUS_RG_GAME_FREAK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_HARP                                   // harp
        #define MUX_SMP_SC88PRO_HARP TRUE
    #undef MUX_GRP_RG_GAME_FREAK
        #define MUX_GRP_RG_GAME_FREAK TRUE
#endif

#if MUX_MUS_RG_CAUGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TAMBOURINE                             // tambourine
        #define MUX_SMP_SC88PRO_TAMBOURINE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RG_VICTORY_WILD
        #define MUX_GRP_RG_VICTORY_WILD TRUE
#endif

#if MUX_MUS_RG_NEW_GAME_INSTRUCT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_GRP_RG_NEW_GAME
        #define MUX_GRP_RG_NEW_GAME TRUE
#endif

#if MUX_MUS_RG_NEW_GAME_INTRO == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_39                                // tuba c2
        #define MUX_SMP_SC88PRO_TUBA_39 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_GRP_RG_NEW_GAME
        #define MUX_GRP_RG_NEW_GAME TRUE
#endif

#if MUX_MUS_RG_NEW_GAME_EXIT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TUBA_51                                // tuba c3
        #define MUX_SMP_SC88PRO_TUBA_51 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_RG_NEW_GAME
        #define MUX_GRP_RG_NEW_GAME TRUE
#endif

#if MUX_MUS_RG_POKE_JUMP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RG_GAME_CORNER
        #define MUX_GRP_RG_GAME_CORNER TRUE
#endif

#if MUX_MUS_RG_UNION_ROOM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RG_GAME_CORNER
        #define MUX_GRP_RG_GAME_CORNER TRUE
#endif

#if MUX_MUS_RG_NET_CENTER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_HIGH                // electric piano c5
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_HIGH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_GRP_RG_POKE_CENTER
        #define MUX_GRP_RG_POKE_CENTER TRUE
#endif

#if MUX_MUS_RG_MYSTERY_GIFT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_GRP_RG_MYSTERY_GIFT
        #define MUX_GRP_RG_MYSTERY_GIFT TRUE
#endif

#if MUX_MUS_RG_BERRY_PICK == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_GRP_RG_GAME_CORNER
        #define MUX_GRP_RG_GAME_CORNER TRUE
#endif

#if MUX_MUS_RG_SEVII_CAVE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_GRP_RG_MT_MOON
        #define MUX_GRP_RG_MT_MOON TRUE
#endif

#if MUX_MUS_RG_TEACHY_TV_SHOW == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_STEINWAY_B_PIANO                               // steinway piano
        #define MUX_SMP_STEINWAY_B_PIANO TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_GRP_RG_FOLLOW_ME
        #define MUX_GRP_RG_FOLLOW_ME TRUE
#endif

#if MUX_MUS_RG_SEVII_ROUTE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_RG_SEVII_ROUTE
        #define MUX_GRP_RG_SEVII_ROUTE TRUE
#endif

#if MUX_MUS_RG_SEVII_DUNGEON == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SC88PRO_MUTE_HIGH_CONGA                        // high conga
        #define MUX_SMP_SC88PRO_MUTE_HIGH_CONGA TRUE
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_STEINWAY_B_PIANO                               // steinway piano
        #define MUX_SMP_STEINWAY_B_PIANO TRUE
    #undef MUX_SMP_SC88PRO_XYLOPHONE                              // xylophone
        #define MUX_SMP_SC88PRO_XYLOPHONE TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_60                             // trumpet c4
        #define MUX_SMP_SC88PRO_TRUMPET_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_WHISTLE                         // whistle
        #define MUX_SMP_SD90_CLASSICAL_WHISTLE TRUE
    #undef MUX_GRP_RG_VIRIDIAN_FOREST
        #define MUX_GRP_RG_VIRIDIAN_FOREST TRUE
#endif

#if MUX_MUS_RG_SEVII_123 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_72                              // piano c5
        #define MUX_SMP_SC88PRO_PIANO1_72 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_84                              // piano c7
        #define MUX_SMP_SC88PRO_PIANO1_84 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW                 // electric piano c4
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_GRP_RG_PEWTER
        #define MUX_GRP_RG_PEWTER TRUE
#endif

#if MUX_MUS_RG_SEVII_45 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_GRP_RG_SEVII_45
        #define MUX_GRP_RG_SEVII_45 TRUE
#endif

#if MUX_MUS_RG_SEVII_67 == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_DANCE_DRUMS_RIDE_BELL                          // ride bell
        #define MUX_SMP_DANCE_DRUMS_RIDE_BELL TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_ORGAN2                                 // percussive organ
        #define MUX_SMP_SC88PRO_ORGAN2 TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_GRP_RG_SEVII_67
        #define MUX_GRP_RG_SEVII_67 TRUE
#endif

#if MUX_MUS_RG_POKE_FLUTE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_SC88PRO_FLUTE                                  // flute
        #define MUX_SMP_SC88PRO_FLUTE TRUE
    #undef MUX_SMP_SD90_ENHANCED_DELAY_SHAKU                      // bamboo flute
        #define MUX_SMP_SD90_ENHANCED_DELAY_SHAKU TRUE
    #undef MUX_GRP_RG_POKE_TOWER
        #define MUX_GRP_RG_POKE_TOWER TRUE
#endif

#if MUX_MUS_RG_VS_DEOXYS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR                // overdriven guitar
        #define MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH          // distortion guitar c4
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_HIGH TRUE
    #undef MUX_SMP_SD90_SPECIAL_SCREAM_DRIVE                      // harmonics
        #define MUX_SMP_SD90_SPECIAL_SCREAM_DRIVE TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_CLASSICAL_CHOIR_VOICE_AHHS                     // orchestral choir
        #define MUX_SMP_CLASSICAL_CHOIR_VOICE_AHHS TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_LOW           // distortion guitar c3
        #define MUX_SMP_SD90_CLASSICAL_DISTORTION_GUITAR_LOW TRUE
    #undef MUX_SMP_SD90_CLASSICAL_WHISTLE                         // whistle
        #define MUX_SMP_SD90_CLASSICAL_WHISTLE TRUE
    #undef MUX_GRP_RG_VS_DEOXYS
        #define MUX_GRP_RG_VS_DEOXYS TRUE
#endif

#if MUX_MUS_RG_VS_MEWTWO == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_DANCE_DRUMS_RIDE_BELL                          // ride bell
        #define MUX_SMP_DANCE_DRUMS_RIDE_BELL TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_RG_VS_WILD
        #define MUX_GRP_RG_VS_WILD TRUE
#endif

#if MUX_MUS_RG_VS_LEGEND == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_SC88PRO_OPEN_LOW_CONGA                         // low conga
        #define MUX_SMP_SC88PRO_OPEN_LOW_CONGA TRUE
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_DANCE_DRUMS_RIDE_BELL                          // ride bell
        #define MUX_SMP_DANCE_DRUMS_RIDE_BELL TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR                // overdriven guitar
        #define MUX_SMP_SD90_CLASSICAL_OVERDRIVE_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_FINGERED_BASS                          // electric bass
        #define MUX_SMP_SC88PRO_FINGERED_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_72                         // french horn c5
        #define MUX_SMP_SC88PRO_FRENCH_HORN_72 TRUE
    #undef MUX_GRP_RG_VS_WILD
        #define MUX_GRP_RG_VS_WILD TRUE
#endif

#if MUX_MUS_RG_ENCOUNTER_GYM_LEADER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 5
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 5
    #endif
    #undef MUX_SMP_DRUM_AND_PERCUSSION_KICK                       // power kick
        #define MUX_SMP_DRUM_AND_PERCUSSION_KICK TRUE
    #undef MUX_SMP_SD90_SOLO_SNARE                                // rimshot
        #define MUX_SMP_SD90_SOLO_SNARE TRUE
    #undef MUX_SMP_SD90_AMBIENT_TOM                               // tom1
        #define MUX_SMP_SD90_AMBIENT_TOM TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_FRETLESS_BASS                          // fretless bass
        #define MUX_SMP_SC88PRO_FRETLESS_BASS TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_GRP_RG_ENCOUNTER_BOY
        #define MUX_GRP_RG_ENCOUNTER_BOY TRUE
#endif

#if MUX_MUS_RG_ENCOUNTER_DEOXYS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_TUBULAR_BELL                           // tubular bells
        #define MUX_SMP_SC88PRO_TUBULAR_BELL TRUE
    #undef MUX_SMP_SD90_SPECIAL_SCREAM_DRIVE                      // harmonics
        #define MUX_SMP_SD90_SPECIAL_SCREAM_DRIVE TRUE
    #undef MUX_SMP_SC88PRO_SYNTH_BASS                             // synth bass
        #define MUX_SMP_SC88PRO_SYNTH_BASS TRUE
    #undef MUX_SMP_CLASSICAL_CHOIR_VOICE_AHHS                     // orchestral choir
        #define MUX_SMP_CLASSICAL_CHOIR_VOICE_AHHS TRUE
    #undef MUX_GRP_RG_ENCOUNTER_DEOXYS
        #define MUX_GRP_RG_ENCOUNTER_DEOXYS TRUE
#endif

#if MUX_MUS_RG_TRAINER_TOWER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SC88PRO_ORCHESTRA_SNARE                        // orchestral snare
        #define MUX_SMP_SC88PRO_ORCHESTRA_SNARE TRUE
    #undef MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH                 // cymbal
        #define MUX_SMP_SC88PRO_ORCHESTRA_CYMBAL_CRASH TRUE
    #undef MUX_SMP_SC88PRO_TIMPANI                                // timpani
        #define MUX_SMP_SC88PRO_TIMPANI TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_60                     // strings c4
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_60 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_84                     // strings c6
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_84 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_72                             // trumpet c5
        #define MUX_SMP_SC88PRO_TRUMPET_72 TRUE
    #undef MUX_SMP_SC88PRO_TRUMPET_84                             // trumpet c6
        #define MUX_SMP_SC88PRO_TRUMPET_84 TRUE
    #undef MUX_SMP_SC88PRO_FRENCH_HORN_60                         // french horn c4
        #define MUX_SMP_SC88PRO_FRENCH_HORN_60 TRUE
    #undef MUX_GRP_RG_GYM
        #define MUX_GRP_RG_GYM TRUE
#endif

#if MUX_MUS_RG_SLOW_PALLET == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW                 // electric piano c4
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_LOW TRUE
    #undef MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_HIGH                // electric piano c5
        #define MUX_SMP_SD90_CLASSICAL_DETUNED_EP1_HIGH TRUE
    #undef MUX_SMP_SC88PRO_NYLON_STR_GUITAR                       // acoustic guitar
        #define MUX_SMP_SC88PRO_NYLON_STR_GUITAR TRUE
    #undef MUX_SMP_SC88PRO_STRING_ENSEMBLE_72                     // strings c5
        #define MUX_SMP_SC88PRO_STRING_ENSEMBLE_72 TRUE
    #undef MUX_GRP_RG_PALLET
        #define MUX_GRP_RG_PALLET TRUE
#endif

#if MUX_MUS_RG_TEACHY_TV_MENU == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 2
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 2
    #endif
    #undef MUX_SMP_SC88PRO_PIANO1_48                              // piano c3
        #define MUX_SMP_SC88PRO_PIANO1_48 TRUE
    #undef MUX_SMP_SC88PRO_PIANO1_60                              // piano c4
        #define MUX_SMP_SC88PRO_PIANO1_60 TRUE
    #undef MUX_GRP_RG_TEACHY_TV_MENU
        #define MUX_GRP_RG_TEACHY_TV_MENU TRUE
#endif

#if MUX_ENABLE_BARD_PHONEMES == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 1
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 1
    #endif
    #undef MUX_SMP_PHONEMES                                       // all 51 english bard phonemes
        #define MUX_SMP_PHONEMES TRUE
    #undef MUX_GRP_BARD
        #define MUX_GRP_BARD TRUE
#endif

#if MUX_MUS_DP_MYSTERY_ZONE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 7
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 7
    #endif
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_WOODBLOCK                                   // woodblock
        #define MUX_SMP_DP_WOODBLOCK TRUE
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_JINGLE_BELL                                 // jingle bell
        #define MUX_SMP_DP_JINGLE_BELL TRUE
    #undef MUX_SMP_DP_VIBRASLAP                                   // vibraslap
        #define MUX_SMP_DP_VIBRASLAP TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_GLOCKENSPIEL_C7                             // glockenspiel c7
        #define MUX_SMP_DP_GLOCKENSPIEL_C7 TRUE
    #undef MUX_SMP_DP_XYLOPHONE_C5                                // xylophone c5
        #define MUX_SMP_DP_XYLOPHONE_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C6                             // tubular bell c6
        #define MUX_SMP_DP_TUBULAR_BELL_C6 TRUE
    #undef MUX_SMP_DP_FRETLESS_BASS_D2                            // fretless bass d2
        #define MUX_SMP_DP_FRETLESS_BASS_D2 TRUE
    #undef MUX_SMP_DP_PIZZ_G4                                     // pizzicato g4
        #define MUX_SMP_DP_PIZZ_G4 TRUE
    #undef MUX_SMP_DP_PIZZ_G5                                     // pizzicato g5
        #define MUX_SMP_DP_PIZZ_G5 TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_TIMPANI_AS2                                 // timpani a#2
        #define MUX_SMP_DP_TIMPANI_AS2 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TUBA_C2                                     // tuba c2
        #define MUX_SMP_DP_TUBA_C2 TRUE
    #undef MUX_SMP_DP_TUBA_C3                                     // tuba c3
        #define MUX_SMP_DP_TUBA_C3 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C3                              // french horn c3
        #define MUX_SMP_DP_FRENCH_HORN_C3 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_TWINLEAF_TOWN_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_BONGO                                       // bongo
        #define MUX_SMP_DP_BONGO TRUE
    #undef MUX_SMP_DP_MUTE_CONGA                                  // mute conga
        #define MUX_SMP_DP_MUTE_CONGA TRUE
    #undef MUX_SMP_DP_HIGH_CONGA                                  // high conga
        #define MUX_SMP_DP_HIGH_CONGA TRUE
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C4                           // electric piano c4
        #define MUX_SMP_DP_ELECTRIC_PIANO_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5                           // electric piano c5
        #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C4                          // electric piano 2 c4
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C6                               // vibraphone c6
        #define MUX_SMP_DP_VIBRAPHONE_C6 TRUE
    #undef MUX_SMP_DP_MARIMBA_C4                                  // marimba c4
        #define MUX_SMP_DP_MARIMBA_C4 TRUE
    #undef MUX_SMP_DP_MARIMBA_C5                                  // marimba c5
        #define MUX_SMP_DP_MARIMBA_C5 TRUE
    #undef MUX_SMP_DP_MARIMBA_C6                                  // marimba c6
        #define MUX_SMP_DP_MARIMBA_C6 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C6                             // tubular bell c6
        #define MUX_SMP_DP_TUBULAR_BELL_C6 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C7                             // tubular bell c7
        #define MUX_SMP_DP_TUBULAR_BELL_C7 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_SANDGEM_TOWN_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 11
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 11
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_RIDE_CYMBAL                                 // ride cymbal
        #define MUX_SMP_DP_RIDE_CYMBAL TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_MARIMBA_C4                                  // marimba c4
        #define MUX_SMP_DP_MARIMBA_C4 TRUE
    #undef MUX_SMP_DP_MARIMBA_C5                                  // marimba c5
        #define MUX_SMP_DP_MARIMBA_C5 TRUE
    #undef MUX_SMP_DP_MARIMBA_C6                                  // marimba c6
        #define MUX_SMP_DP_MARIMBA_C6 TRUE
    #undef MUX_SMP_DP_ORGAN1_C3                                   // organ 1 c3
        #define MUX_SMP_DP_ORGAN1_C3 TRUE
    #undef MUX_SMP_DP_ORGAN1_C4                                   // organ 1 c4
        #define MUX_SMP_DP_ORGAN1_C4 TRUE
    #undef MUX_SMP_DP_ORGAN1_C5                                   // organ 1 c5
        #define MUX_SMP_DP_ORGAN1_C5 TRUE
    #undef MUX_SMP_DP_ORGAN5_C4                                   // organ 5 c4
        #define MUX_SMP_DP_ORGAN5_C4 TRUE
    #undef MUX_SMP_DP_FRETLESS_BASS_D2                            // fretless bass d2
        #define MUX_SMP_DP_FRETLESS_BASS_D2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_FLOAROMA_TOWN_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_PIZZ_G4                                     // pizzicato g4
        #define MUX_SMP_DP_PIZZ_G4 TRUE
    #undef MUX_SMP_DP_PIZZ_G5                                     // pizzicato g5
        #define MUX_SMP_DP_PIZZ_G5 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_SOLACEON_TOWN_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_KICK1                                       // kick 1
        #define MUX_SMP_DP_KICK1 TRUE
    #undef MUX_SMP_DP_SNARE2                                      // snare 2
        #define MUX_SMP_DP_SNARE2 TRUE
    #undef MUX_SMP_DP_TOM                                         // tom
        #define MUX_SMP_DP_TOM TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT2                              // closed hi-hat 2
        #define MUX_SMP_DP_CLOSED_HI_HAT2 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT2                                // open hi-hat 2
        #define MUX_SMP_DP_OPEN_HI_HAT2 TRUE
    #undef MUX_SMP_DP_RIDE_CYMBAL                                 // ride cymbal
        #define MUX_SMP_DP_RIDE_CYMBAL TRUE
    #undef MUX_SMP_DP_RIDE_BELL                                   // ride bell
        #define MUX_SMP_DP_RIDE_BELL TRUE
    #undef MUX_SMP_DP_GLOCKENSPIEL_C7                             // glockenspiel c7
        #define MUX_SMP_DP_GLOCKENSPIEL_C7 TRUE
    #undef MUX_SMP_DP_ORGAN4_C5                                   // organ 4 c5
        #define MUX_SMP_DP_ORGAN4_C5 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_G1                               // woody bass g1
        #define MUX_SMP_DP_WOODY_BASS_G1 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_PIZZ_G4                                     // pizzicato g4
        #define MUX_SMP_DP_PIZZ_G4 TRUE
    #undef MUX_SMP_DP_PIZZ_G5                                     // pizzicato g5
        #define MUX_SMP_DP_PIZZ_G5 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_SMP_DP_OBOE_C4                                     // oboe c4
        #define MUX_SMP_DP_OBOE_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE225_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 11
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 11
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_HANDCLAP                                    // hand clap
        #define MUX_SMP_DP_HANDCLAP TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL                                // china cymbal
        #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C3                               // midi piano c3
        #define MUX_SMP_DP_MIDI_PIANO_C3 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C4                               // midi piano c4
        #define MUX_SMP_DP_MIDI_PIANO_C4 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C5                               // midi piano c5
        #define MUX_SMP_DP_MIDI_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C6                               // midi piano c6
        #define MUX_SMP_DP_MIDI_PIANO_C6 TRUE
    #undef MUX_SMP_DP_ORGAN1_C3                                   // organ 1 c3
        #define MUX_SMP_DP_ORGAN1_C3 TRUE
    #undef MUX_SMP_DP_ORGAN1_C4                                   // organ 1 c4
        #define MUX_SMP_DP_ORGAN1_C4 TRUE
    #undef MUX_SMP_DP_ORGAN1_C5                                   // organ 1 c5
        #define MUX_SMP_DP_ORGAN1_C5 TRUE
    #undef MUX_SMP_DP_ORGAN1_C6                                   // organ 1 c6
        #define MUX_SMP_DP_ORGAN1_C6 TRUE
    #undef MUX_SMP_DP_ORGAN4_C4                                   // organ 4 c4
        #define MUX_SMP_DP_ORGAN4_C4 TRUE
    #undef MUX_SMP_DP_ORGAN4_C5                                   // organ 4 c5
        #define MUX_SMP_DP_ORGAN4_C5 TRUE
    #undef MUX_SMP_DP_EURO_SAW_C4                                 // euro saw c4
        #define MUX_SMP_DP_EURO_SAW_C4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E2                              // dist guitar e2
        #define MUX_SMP_DP_DIST_GUITAR_E2 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_C3                              // dist guitar c3
        #define MUX_SMP_DP_DIST_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E4                              // dist guitar e4
        #define MUX_SMP_DP_DIST_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E5                              // dist guitar e5
        #define MUX_SMP_DP_DIST_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_B5                              // dist guitar b5
        #define MUX_SMP_DP_DIST_GUITAR_B5 TRUE
    #undef MUX_SMP_DP_PICK_BASS_E1                                // pick bass e1
        #define MUX_SMP_DP_PICK_BASS_E1 TRUE
    #undef MUX_SMP_DP_SLAP_BASS_C2                                // slap bass c2
        #define MUX_SMP_DP_SLAP_BASS_C2 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2                               // synth bass c2
        #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_VALOR_LAKEFRONT_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 7
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 7
    #endif
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_MARIMBA_C6                                  // marimba c6
        #define MUX_SMP_DP_MARIMBA_C6 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E3                          // acoustic guitar e3
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E3 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E4                          // acoustic guitar e4
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E5                          // acoustic guitar e5
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_G1                               // woody bass g1
        #define MUX_SMP_DP_WOODY_BASS_G1 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_JUBILIFE_CITY_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5                           // electric piano c5
        #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C4                          // electric piano 2 c4
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C3                               // vibraphone c3
        #define MUX_SMP_DP_VIBRAPHONE_C3 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C5                               // midi piano c5
        #define MUX_SMP_DP_MIDI_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C6                               // midi piano c6
        #define MUX_SMP_DP_MIDI_PIANO_C6 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_STINGRAY_BASS_E1                            // stingray bass e1
        #define MUX_SMP_DP_STINGRAY_BASS_E1 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_CANALAVE_CITY_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_STINGRAY_BASS_E1                            // stingray bass e1
        #define MUX_SMP_DP_STINGRAY_BASS_E1 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_HARP_C7                                     // harp c7
        #define MUX_SMP_DP_HARP_C7 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_OREBURGH_CITY_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 11
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 11
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_WOODBLOCK                                   // woodblock
        #define MUX_SMP_DP_WOODBLOCK TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C4                           // electric piano c4
        #define MUX_SMP_DP_ELECTRIC_PIANO_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5                           // electric piano c5
        #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E3                          // acoustic guitar e3
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E3 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E4                          // acoustic guitar e4
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E5                          // acoustic guitar e5
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C3                             // clean guitar c3
        #define MUX_SMP_DP_CLEAN_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C4                             // clean guitar c4
        #define MUX_SMP_DP_CLEAN_GUITAR_C4 TRUE
    #undef MUX_SMP_DP_SLAP_BASS_G1                                // slap bass g1
        #define MUX_SMP_DP_SLAP_BASS_G1 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ETERNA_CITY_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 11
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 11
    #endif
    #undef MUX_SMP_DP_808_SNARE                                   // 808 snare
        #define MUX_SMP_DP_808_SNARE TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_WOODBLOCK                                   // woodblock
        #define MUX_SMP_DP_WOODBLOCK TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_HARMONICA_C4                                // harmonica c4
        #define MUX_SMP_DP_HARMONICA_C4 TRUE
    #undef MUX_SMP_DP_FRET_NOISE_C4                               // fret noise c4
        #define MUX_SMP_DP_FRET_NOISE_C4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR2_C2                         // acoustic guitar 2 c2
        #define MUX_SMP_DP_ACOUSTIC_GUITAR2_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_SMP_DP_RECORDER_C5                                 // recorder c5
        #define MUX_SMP_DP_RECORDER_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_HEARTHOME_CITY_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_KICK2                                       // kick 2
        #define MUX_SMP_DP_KICK2 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_WOODBLOCK                                   // woodblock
        #define MUX_SMP_DP_WOODBLOCK TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5                           // electric piano c5
        #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_MARIMBA_C4                                  // marimba c4
        #define MUX_SMP_DP_MARIMBA_C4 TRUE
    #undef MUX_SMP_DP_MARIMBA_C5                                  // marimba c5
        #define MUX_SMP_DP_MARIMBA_C5 TRUE
    #undef MUX_SMP_DP_MARIMBA_C6                                  // marimba c6
        #define MUX_SMP_DP_MARIMBA_C6 TRUE
    #undef MUX_SMP_DP_XYLOPHONE_C5                                // xylophone c5
        #define MUX_SMP_DP_XYLOPHONE_C5 TRUE
    #undef MUX_SMP_DP_XYLOPHONE_C6                                // xylophone c6
        #define MUX_SMP_DP_XYLOPHONE_C6 TRUE
    #undef MUX_SMP_DP_ORGAN4_C5                                   // organ 4 c5
        #define MUX_SMP_DP_ORGAN4_C5 TRUE
    #undef MUX_SMP_DP_PICK_BASS_E1                                // pick bass e1
        #define MUX_SMP_DP_PICK_BASS_E1 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_FLUTE_C5                                    // flute c5
        #define MUX_SMP_DP_FLUTE_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_SMP_DP_RECORDER_C5                                 // recorder c5
        #define MUX_SMP_DP_RECORDER_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_VEILSTONE_CITY_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_KICK1                                       // kick 1
        #define MUX_SMP_DP_KICK1 TRUE
    #undef MUX_SMP_DP_SNARE1                                      // snare 1
        #define MUX_SMP_DP_SNARE1 TRUE
    #undef MUX_SMP_DP_TOM                                         // tom
        #define MUX_SMP_DP_TOM TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT2                              // closed hi-hat 2
        #define MUX_SMP_DP_CLOSED_HI_HAT2 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT2                                // open hi-hat 2
        #define MUX_SMP_DP_OPEN_HI_HAT2 TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_RIDE_CYMBAL                                 // ride cymbal
        #define MUX_SMP_DP_RIDE_CYMBAL TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL                                // china cymbal
        #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_DP_RIDE_BELL                                   // ride bell
        #define MUX_SMP_DP_RIDE_BELL TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C3                               // vibraphone c3
        #define MUX_SMP_DP_VIBRAPHONE_C3 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C6                               // vibraphone c6
        #define MUX_SMP_DP_VIBRAPHONE_C6 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_G1                               // woody bass g1
        #define MUX_SMP_DP_WOODY_BASS_G1 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TRUMPET_B5                                  // trumpet b5
        #define MUX_SMP_DP_TRUMPET_B5 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_SUNYSHORE_CITY_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 11
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 11
    #endif
    #undef MUX_SMP_DP_KICK2                                       // kick 2
        #define MUX_SMP_DP_KICK2 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_TAMBOURINE                                  // tambourine
        #define MUX_SMP_DP_TAMBOURINE TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5                           // electric piano c5
        #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_CLAVI_C3                                    // clavi c3
        #define MUX_SMP_DP_CLAVI_C3 TRUE
    #undef MUX_SMP_DP_CLAVI_C4                                    // clavi c4
        #define MUX_SMP_DP_CLAVI_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C6                               // vibraphone c6
        #define MUX_SMP_DP_VIBRAPHONE_C6 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C6                             // tubular bell c6
        #define MUX_SMP_DP_TUBULAR_BELL_C6 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C3                               // midi piano c3
        #define MUX_SMP_DP_MIDI_PIANO_C3 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C4                               // midi piano c4
        #define MUX_SMP_DP_MIDI_PIANO_C4 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C5                               // midi piano c5
        #define MUX_SMP_DP_MIDI_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C6                               // midi piano c6
        #define MUX_SMP_DP_MIDI_PIANO_C6 TRUE
    #undef MUX_SMP_DP_ORGAN1_C4                                   // organ 1 c4
        #define MUX_SMP_DP_ORGAN1_C4 TRUE
    #undef MUX_SMP_DP_ORGAN1_C5                                   // organ 1 c5
        #define MUX_SMP_DP_ORGAN1_C5 TRUE
    #undef MUX_SMP_DP_ORGAN4_C4                                   // organ 4 c4
        #define MUX_SMP_DP_ORGAN4_C4 TRUE
    #undef MUX_SMP_DP_ORGAN4_C5                                   // organ 4 c5
        #define MUX_SMP_DP_ORGAN4_C5 TRUE
    #undef MUX_SMP_DP_ORGAN5_C4                                   // organ 5 c4
        #define MUX_SMP_DP_ORGAN5_C4 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C3                             // clean guitar c3
        #define MUX_SMP_DP_CLEAN_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C4                             // clean guitar c4
        #define MUX_SMP_DP_CLEAN_GUITAR_C4 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_SD90_TIMPANI_C3                             // sd90 timpani c3
        #define MUX_SMP_DP_SD90_TIMPANI_C3 TRUE
    #undef MUX_SMP_DP_SD90_TIMPANI_C4                             // sd90 timpani c4
        #define MUX_SMP_DP_SD90_TIMPANI_C4 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C3                              // french horn c3
        #define MUX_SMP_DP_FRENCH_HORN_C3 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2                               // synth bass c2
        #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_SNOWPOINT_CITY_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 8
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 8
    #endif
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_JINGLE_BELL                                 // jingle bell
        #define MUX_SMP_DP_JINGLE_BELL TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C4                           // electric piano c4
        #define MUX_SMP_DP_ELECTRIC_PIANO_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5                           // electric piano c5
        #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_GLOCKENSPIEL_C7                             // glockenspiel c7
        #define MUX_SMP_DP_GLOCKENSPIEL_C7 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_POKEMON_LEAGUE_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_FIGHT_AREA_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_RIDE_CYMBAL                                 // ride cymbal
        #define MUX_SMP_DP_RIDE_CYMBAL TRUE
    #undef MUX_SMP_DP_TAMBOURINE                                  // tambourine
        #define MUX_SMP_DP_TAMBOURINE TRUE
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C6                             // tubular bell c6
        #define MUX_SMP_DP_TUBULAR_BELL_C6 TRUE
    #undef MUX_SMP_DP_ORGAN1_C3                                   // organ 1 c3
        #define MUX_SMP_DP_ORGAN1_C3 TRUE
    #undef MUX_SMP_DP_ORGAN1_C4                                   // organ 1 c4
        #define MUX_SMP_DP_ORGAN1_C4 TRUE
    #undef MUX_SMP_DP_ORGAN1_C5                                   // organ 1 c5
        #define MUX_SMP_DP_ORGAN1_C5 TRUE
    #undef MUX_SMP_DP_ORGAN1_C6                                   // organ 1 c6
        #define MUX_SMP_DP_ORGAN1_C6 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C3                             // clean guitar c3
        #define MUX_SMP_DP_CLEAN_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C4                             // clean guitar c4
        #define MUX_SMP_DP_CLEAN_GUITAR_C4 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_G1                               // woody bass g1
        #define MUX_SMP_DP_WOODY_BASS_G1 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TRUMPET_B5                                  // trumpet b5
        #define MUX_SMP_DP_TRUMPET_B5 TRUE
    #undef MUX_SMP_DP_TROMBONE_C4                                 // trombone c4
        #define MUX_SMP_DP_TROMBONE_C4 TRUE
    #undef MUX_SMP_DP_TROMBONE_C5                                 // trombone c5
        #define MUX_SMP_DP_TROMBONE_C5 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE201_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 8
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 8
    #endif
    #undef MUX_SMP_DP_HIGH_CONGA                                  // high conga
        #define MUX_SMP_DP_HIGH_CONGA TRUE
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C6                               // vibraphone c6
        #define MUX_SMP_DP_VIBRAPHONE_C6 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_SMP_DP_FLUTE_C5                                    // flute c5
        #define MUX_SMP_DP_FLUTE_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_SMP_DP_WHISTLE_C6                                  // whistle c6
        #define MUX_SMP_DP_WHISTLE_C6 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE203_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_808_SNARE                                   // 808 snare
        #define MUX_SMP_DP_808_SNARE TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_HANDCLAP                                    // hand clap
        #define MUX_SMP_DP_HANDCLAP TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL                                // china cymbal
        #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_JINGLE_BELL                                 // jingle bell
        #define MUX_SMP_DP_JINGLE_BELL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C4                               // midi piano c4
        #define MUX_SMP_DP_MIDI_PIANO_C4 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C5                               // midi piano c5
        #define MUX_SMP_DP_MIDI_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C6                               // midi piano c6
        #define MUX_SMP_DP_MIDI_PIANO_C6 TRUE
    #undef MUX_SMP_DP_ORGAN1_C3                                   // organ 1 c3
        #define MUX_SMP_DP_ORGAN1_C3 TRUE
    #undef MUX_SMP_DP_ORGAN1_C4                                   // organ 1 c4
        #define MUX_SMP_DP_ORGAN1_C4 TRUE
    #undef MUX_SMP_DP_ORGAN1_C5                                   // organ 1 c5
        #define MUX_SMP_DP_ORGAN1_C5 TRUE
    #undef MUX_SMP_DP_ORGAN5_C4                                   // organ 5 c4
        #define MUX_SMP_DP_ORGAN5_C4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E3                          // acoustic guitar e3
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E3 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E4                          // acoustic guitar e4
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E5                          // acoustic guitar e5
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_DP_VIOLIN_C4                                   // violin c4
        #define MUX_SMP_DP_VIOLIN_C4 TRUE
    #undef MUX_SMP_DP_VIOLIN_C5                                   // violin c5
        #define MUX_SMP_DP_VIOLIN_C5 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2                               // synth bass c2
        #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_SMP_DP_OBOE_C4                                     // oboe c4
        #define MUX_SMP_DP_OBOE_C4 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE205_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_JINGLE_BELL                                 // jingle bell
        #define MUX_SMP_DP_JINGLE_BELL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_GLOCKENSPIEL_C7                             // glockenspiel c7
        #define MUX_SMP_DP_GLOCKENSPIEL_C7 TRUE
    #undef MUX_SMP_DP_PIZZ_G4                                     // pizzicato g4
        #define MUX_SMP_DP_PIZZ_G4 TRUE
    #undef MUX_SMP_DP_PIZZ_G5                                     // pizzicato g5
        #define MUX_SMP_DP_PIZZ_G5 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TRUMPET_B5                                  // trumpet b5
        #define MUX_SMP_DP_TRUMPET_B5 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE206_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C3                               // vibraphone c3
        #define MUX_SMP_DP_VIBRAPHONE_C3 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C6                               // vibraphone c6
        #define MUX_SMP_DP_VIBRAPHONE_C6 TRUE
    #undef MUX_SMP_DP_MARIMBA_C4                                  // marimba c4
        #define MUX_SMP_DP_MARIMBA_C4 TRUE
    #undef MUX_SMP_DP_MARIMBA_C5                                  // marimba c5
        #define MUX_SMP_DP_MARIMBA_C5 TRUE
    #undef MUX_SMP_DP_MARIMBA_C6                                  // marimba c6
        #define MUX_SMP_DP_MARIMBA_C6 TRUE
    #undef MUX_SMP_DP_PIZZ_G4                                     // pizzicato g4
        #define MUX_SMP_DP_PIZZ_G4 TRUE
    #undef MUX_SMP_DP_PIZZ_G5                                     // pizzicato g5
        #define MUX_SMP_DP_PIZZ_G5 TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_TIMPANI_AS2                                 // timpani a#2
        #define MUX_SMP_DP_TIMPANI_AS2 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C3                              // french horn c3
        #define MUX_SMP_DP_FRENCH_HORN_C3 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE209_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_808_SNARE                                   // 808 snare
        #define MUX_SMP_DP_808_SNARE TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL                                // china cymbal
        #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_DP_HIGH_CONGA                                  // high conga
        #define MUX_SMP_DP_HIGH_CONGA TRUE
    #undef MUX_SMP_DP_WOODBLOCK                                   // woodblock
        #define MUX_SMP_DP_WOODBLOCK TRUE
    #undef MUX_SMP_DP_SHAKER                                      // shaker
        #define MUX_SMP_DP_SHAKER TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5                           // electric piano c5
        #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C6                             // tubular bell c6
        #define MUX_SMP_DP_TUBULAR_BELL_C6 TRUE
    #undef MUX_SMP_DP_PICK_BASS_E1                                // pick bass e1
        #define MUX_SMP_DP_PICK_BASS_E1 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_HARP_C7                                     // harp c7
        #define MUX_SMP_DP_HARP_C7 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TROMBONE_C3                                 // trombone c3
        #define MUX_SMP_DP_TROMBONE_C3 TRUE
    #undef MUX_SMP_DP_TROMBONE_C4                                 // trombone c4
        #define MUX_SMP_DP_TROMBONE_C4 TRUE
    #undef MUX_SMP_DP_TROMBONE_C5                                 // trombone c5
        #define MUX_SMP_DP_TROMBONE_C5 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_SMP_DP_FLUTE_C7                                    // flute c7
        #define MUX_SMP_DP_FLUTE_C7 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE210_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL                                // china cymbal
        #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C6                             // tubular bell c6
        #define MUX_SMP_DP_TUBULAR_BELL_C6 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C3                               // midi piano c3
        #define MUX_SMP_DP_MIDI_PIANO_C3 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C4                               // midi piano c4
        #define MUX_SMP_DP_MIDI_PIANO_C4 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C5                               // midi piano c5
        #define MUX_SMP_DP_MIDI_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C6                               // midi piano c6
        #define MUX_SMP_DP_MIDI_PIANO_C6 TRUE
    #undef MUX_SMP_DP_HARMONICA_C4                                // harmonica c4
        #define MUX_SMP_DP_HARMONICA_C4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E2                              // dist guitar e2
        #define MUX_SMP_DP_DIST_GUITAR_E2 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_C3                              // dist guitar c3
        #define MUX_SMP_DP_DIST_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E4                              // dist guitar e4
        #define MUX_SMP_DP_DIST_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E5                              // dist guitar e5
        #define MUX_SMP_DP_DIST_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_B5                              // dist guitar b5
        #define MUX_SMP_DP_DIST_GUITAR_B5 TRUE
    #undef MUX_SMP_DP_SLAP_BASS_C2                                // slap bass c2
        #define MUX_SMP_DP_SLAP_BASS_C2 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_DP_VIOLIN_C4                                   // violin c4
        #define MUX_SMP_DP_VIOLIN_C4 TRUE
    #undef MUX_SMP_DP_VIOLIN_C5                                   // violin c5
        #define MUX_SMP_DP_VIOLIN_C5 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_TIMPANI_AS2                                 // timpani a#2
        #define MUX_SMP_DP_TIMPANI_AS2 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_SD90_TIMPANI_C3                             // sd90 timpani c3
        #define MUX_SMP_DP_SD90_TIMPANI_C3 TRUE
    #undef MUX_SMP_DP_SD90_TIMPANI_C4                             // sd90 timpani c4
        #define MUX_SMP_DP_SD90_TIMPANI_C4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TRUMPET_B5                                  // trumpet b5
        #define MUX_SMP_DP_TRUMPET_B5 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C3                              // french horn c3
        #define MUX_SMP_DP_FRENCH_HORN_C3 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_SMP_DP_FLUTE_C5                                    // flute c5
        #define MUX_SMP_DP_FLUTE_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_SMP_DP_BANJO_C4                                    // banjo c4
        #define MUX_SMP_DP_BANJO_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE216_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C1                           // steinway piano c1
        #define MUX_SMP_DP_STEINWAY_PIANO_C1 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_KICK2                                       // kick 2
        #define MUX_SMP_DP_KICK2 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_HANDCLAP                                    // hand clap
        #define MUX_SMP_DP_HANDCLAP TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_808_SNARE                                   // 808 snare
        #define MUX_SMP_DP_808_SNARE TRUE
    #undef MUX_SMP_DP_COMPRESSED_KICK                             // compressed kick
        #define MUX_SMP_DP_COMPRESSED_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_SNARE1                                      // snare 1
        #define MUX_SMP_DP_SNARE1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT2                              // closed hi-hat 2
        #define MUX_SMP_DP_CLOSED_HI_HAT2 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT2                                // open hi-hat 2
        #define MUX_SMP_DP_OPEN_HI_HAT2 TRUE
    #undef MUX_SMP_DP_TAMBOURINE                                  // tambourine
        #define MUX_SMP_DP_TAMBOURINE TRUE
    #undef MUX_SMP_DP_CABASA                                      // cabasa
        #define MUX_SMP_DP_CABASA TRUE
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_SHAKER                                      // shaker
        #define MUX_SMP_DP_SHAKER TRUE
    #undef MUX_SMP_DP_JINGLE_BELL                                 // jingle bell
        #define MUX_SMP_DP_JINGLE_BELL TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C6                             // tubular bell c6
        #define MUX_SMP_DP_TUBULAR_BELL_C6 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C4                               // midi piano c4
        #define MUX_SMP_DP_MIDI_PIANO_C4 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C5                               // midi piano c5
        #define MUX_SMP_DP_MIDI_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C6                               // midi piano c6
        #define MUX_SMP_DP_MIDI_PIANO_C6 TRUE
    #undef MUX_SMP_DP_ORGAN4_C5                                   // organ 4 c5
        #define MUX_SMP_DP_ORGAN4_C5 TRUE
    #undef MUX_SMP_DP_ORGAN5_C4                                   // organ 5 c4
        #define MUX_SMP_DP_ORGAN5_C4 TRUE
    #undef MUX_SMP_DP_FRETLESS_BASS_D2                            // fretless bass d2
        #define MUX_SMP_DP_FRETLESS_BASS_D2 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2                               // synth bass c2
        #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE228_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_KICK2                                       // kick 2
        #define MUX_SMP_DP_KICK2 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C5                               // midi piano c5
        #define MUX_SMP_DP_MIDI_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C6                               // midi piano c6
        #define MUX_SMP_DP_MIDI_PIANO_C6 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TROMBONE_C3                                 // trombone c3
        #define MUX_SMP_DP_TROMBONE_C3 TRUE
    #undef MUX_SMP_DP_TROMBONE_C4                                 // trombone c4
        #define MUX_SMP_DP_TROMBONE_C4 TRUE
    #undef MUX_SMP_DP_TROMBONE_C5                                 // trombone c5
        #define MUX_SMP_DP_TROMBONE_C5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2                               // synth bass c2
        #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_OPENING == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_TV_BROADCAST == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C1                           // steinway piano c1
        #define MUX_SMP_DP_STEINWAY_PIANO_C1 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_TIMPANI_AS2                                 // timpani a#2
        #define MUX_SMP_DP_TIMPANI_AS2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C3                              // french horn c3
        #define MUX_SMP_DP_FRENCH_HORN_C3 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_TV_BROADCAST_PL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 8
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 8
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_MARIMBA_C4                                  // marimba c4
        #define MUX_SMP_DP_MARIMBA_C4 TRUE
    #undef MUX_SMP_DP_MARIMBA_C5                                  // marimba c5
        #define MUX_SMP_DP_MARIMBA_C5 TRUE
    #undef MUX_SMP_DP_MARIMBA_C6                                  // marimba c6
        #define MUX_SMP_DP_MARIMBA_C6 TRUE
    #undef MUX_SMP_DP_ORGAN1_C4                                   // organ 1 c4
        #define MUX_SMP_DP_ORGAN1_C4 TRUE
    #undef MUX_SMP_DP_ORGAN1_C5                                   // organ 1 c5
        #define MUX_SMP_DP_ORGAN1_C5 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_TWINLEAF_TOWN_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_BONGO                                       // bongo
        #define MUX_SMP_DP_BONGO TRUE
    #undef MUX_SMP_DP_MUTE_CONGA                                  // mute conga
        #define MUX_SMP_DP_MUTE_CONGA TRUE
    #undef MUX_SMP_DP_HIGH_CONGA                                  // high conga
        #define MUX_SMP_DP_HIGH_CONGA TRUE
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C4                           // electric piano c4
        #define MUX_SMP_DP_ELECTRIC_PIANO_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5                           // electric piano c5
        #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C4                          // electric piano 2 c4
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C6                               // vibraphone c6
        #define MUX_SMP_DP_VIBRAPHONE_C6 TRUE
    #undef MUX_SMP_DP_MARIMBA_C4                                  // marimba c4
        #define MUX_SMP_DP_MARIMBA_C4 TRUE
    #undef MUX_SMP_DP_MARIMBA_C5                                  // marimba c5
        #define MUX_SMP_DP_MARIMBA_C5 TRUE
    #undef MUX_SMP_DP_MARIMBA_C6                                  // marimba c6
        #define MUX_SMP_DP_MARIMBA_C6 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C6                             // tubular bell c6
        #define MUX_SMP_DP_TUBULAR_BELL_C6 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C7                             // tubular bell c7
        #define MUX_SMP_DP_TUBULAR_BELL_C7 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_SANDGEM_TOWN_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_RIDE_CYMBAL                                 // ride cymbal
        #define MUX_SMP_DP_RIDE_CYMBAL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C4                          // electric piano 2 c4
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C6                               // vibraphone c6
        #define MUX_SMP_DP_VIBRAPHONE_C6 TRUE
    #undef MUX_SMP_DP_MARIMBA_C4                                  // marimba c4
        #define MUX_SMP_DP_MARIMBA_C4 TRUE
    #undef MUX_SMP_DP_MARIMBA_C5                                  // marimba c5
        #define MUX_SMP_DP_MARIMBA_C5 TRUE
    #undef MUX_SMP_DP_MARIMBA_C6                                  // marimba c6
        #define MUX_SMP_DP_MARIMBA_C6 TRUE
    #undef MUX_SMP_DP_ORGAN1_C3                                   // organ 1 c3
        #define MUX_SMP_DP_ORGAN1_C3 TRUE
    #undef MUX_SMP_DP_ORGAN1_C4                                   // organ 1 c4
        #define MUX_SMP_DP_ORGAN1_C4 TRUE
    #undef MUX_SMP_DP_ORGAN1_C5                                   // organ 1 c5
        #define MUX_SMP_DP_ORGAN1_C5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_SMP_DP_FLUTE_C7                                    // flute c7
        #define MUX_SMP_DP_FLUTE_C7 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_FLOAROMA_TOWN_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 8
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 8
    #endif
    #undef MUX_SMP_DP_RIDE_CYMBAL                                 // ride cymbal
        #define MUX_SMP_DP_RIDE_CYMBAL TRUE
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_JINGLE_BELL                                 // jingle bell
        #define MUX_SMP_DP_JINGLE_BELL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_GLOCKENSPIEL_C7                             // glockenspiel c7
        #define MUX_SMP_DP_GLOCKENSPIEL_C7 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_SOLACEON_TOWN_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_KICK1                                       // kick 1
        #define MUX_SMP_DP_KICK1 TRUE
    #undef MUX_SMP_DP_SNARE2                                      // snare 2
        #define MUX_SMP_DP_SNARE2 TRUE
    #undef MUX_SMP_DP_TOM                                         // tom
        #define MUX_SMP_DP_TOM TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT2                              // closed hi-hat 2
        #define MUX_SMP_DP_CLOSED_HI_HAT2 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT2                                // open hi-hat 2
        #define MUX_SMP_DP_OPEN_HI_HAT2 TRUE
    #undef MUX_SMP_DP_RIDE_CYMBAL                                 // ride cymbal
        #define MUX_SMP_DP_RIDE_CYMBAL TRUE
    #undef MUX_SMP_DP_RIDE_BELL                                   // ride bell
        #define MUX_SMP_DP_RIDE_BELL TRUE
    #undef MUX_SMP_DP_GLOCKENSPIEL_C7                             // glockenspiel c7
        #define MUX_SMP_DP_GLOCKENSPIEL_C7 TRUE
    #undef MUX_SMP_DP_ORGAN4_C5                                   // organ 4 c5
        #define MUX_SMP_DP_ORGAN4_C5 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_G1                               // woody bass g1
        #define MUX_SMP_DP_WOODY_BASS_G1 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_PIZZ_G4                                     // pizzicato g4
        #define MUX_SMP_DP_PIZZ_G4 TRUE
    #undef MUX_SMP_DP_PIZZ_G5                                     // pizzicato g5
        #define MUX_SMP_DP_PIZZ_G5 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_SMP_DP_OBOE_C4                                     // oboe c4
        #define MUX_SMP_DP_OBOE_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE225_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 11
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 11
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_HANDCLAP                                    // hand clap
        #define MUX_SMP_DP_HANDCLAP TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL                                // china cymbal
        #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C3                               // midi piano c3
        #define MUX_SMP_DP_MIDI_PIANO_C3 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C4                               // midi piano c4
        #define MUX_SMP_DP_MIDI_PIANO_C4 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C5                               // midi piano c5
        #define MUX_SMP_DP_MIDI_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C6                               // midi piano c6
        #define MUX_SMP_DP_MIDI_PIANO_C6 TRUE
    #undef MUX_SMP_DP_ORGAN1_C4                                   // organ 1 c4
        #define MUX_SMP_DP_ORGAN1_C4 TRUE
    #undef MUX_SMP_DP_ORGAN1_C5                                   // organ 1 c5
        #define MUX_SMP_DP_ORGAN1_C5 TRUE
    #undef MUX_SMP_DP_ORGAN1_C6                                   // organ 1 c6
        #define MUX_SMP_DP_ORGAN1_C6 TRUE
    #undef MUX_SMP_DP_ORGAN4_C4                                   // organ 4 c4
        #define MUX_SMP_DP_ORGAN4_C4 TRUE
    #undef MUX_SMP_DP_ORGAN4_C5                                   // organ 4 c5
        #define MUX_SMP_DP_ORGAN4_C5 TRUE
    #undef MUX_SMP_DP_EURO_SAW_C4                                 // euro saw c4
        #define MUX_SMP_DP_EURO_SAW_C4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E2                              // dist guitar e2
        #define MUX_SMP_DP_DIST_GUITAR_E2 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_C3                              // dist guitar c3
        #define MUX_SMP_DP_DIST_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E4                              // dist guitar e4
        #define MUX_SMP_DP_DIST_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E5                              // dist guitar e5
        #define MUX_SMP_DP_DIST_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_B5                              // dist guitar b5
        #define MUX_SMP_DP_DIST_GUITAR_B5 TRUE
    #undef MUX_SMP_DP_PICK_BASS_E1                                // pick bass e1
        #define MUX_SMP_DP_PICK_BASS_E1 TRUE
    #undef MUX_SMP_DP_SLAP_BASS_C2                                // slap bass c2
        #define MUX_SMP_DP_SLAP_BASS_C2 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TRUMPET_B5                                  // trumpet b5
        #define MUX_SMP_DP_TRUMPET_B5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2                               // synth bass c2
        #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_VALOR_LAKEFRONT_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 7
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 7
    #endif
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_ACCORDION_C4                                // accordion c4
        #define MUX_SMP_DP_ACCORDION_C4 TRUE
    #undef MUX_SMP_DP_ACCORDION_C5                                // accordion c5
        #define MUX_SMP_DP_ACCORDION_C5 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E3                          // acoustic guitar e3
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E3 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E4                          // acoustic guitar e4
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E5                          // acoustic guitar e5
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_G1                               // woody bass g1
        #define MUX_SMP_DP_WOODY_BASS_G1 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_JUBILIFE_CITY_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C4                          // electric piano 2 c4
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_STINGRAY_BASS_E1                            // stingray bass e1
        #define MUX_SMP_DP_STINGRAY_BASS_E1 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_CANALAVE_CITY_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C1                           // steinway piano c1
        #define MUX_SMP_DP_STEINWAY_PIANO_C1 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C4                          // electric piano 2 c4
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_STINGRAY_BASS_E1                            // stingray bass e1
        #define MUX_SMP_DP_STINGRAY_BASS_E1 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_OREBURGH_CITY_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_WOODBLOCK                                   // woodblock
        #define MUX_SMP_DP_WOODBLOCK TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C3                               // vibraphone c3
        #define MUX_SMP_DP_VIBRAPHONE_C3 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C4                               // midi piano c4
        #define MUX_SMP_DP_MIDI_PIANO_C4 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C5                               // midi piano c5
        #define MUX_SMP_DP_MIDI_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C6                               // midi piano c6
        #define MUX_SMP_DP_MIDI_PIANO_C6 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E3                          // acoustic guitar e3
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E3 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E4                          // acoustic guitar e4
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E5                          // acoustic guitar e5
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_SLAP_BASS_G1                                // slap bass g1
        #define MUX_SMP_DP_SLAP_BASS_G1 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ETERNA_CITY_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 11
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 11
    #endif
    #undef MUX_SMP_DP_808_SNARE                                   // 808 snare
        #define MUX_SMP_DP_808_SNARE TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_WOODBLOCK                                   // woodblock
        #define MUX_SMP_DP_WOODBLOCK TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C1                           // steinway piano c1
        #define MUX_SMP_DP_STEINWAY_PIANO_C1 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_FRET_NOISE_C4                               // fret noise c4
        #define MUX_SMP_DP_FRET_NOISE_C4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR2_C2                         // acoustic guitar 2 c2
        #define MUX_SMP_DP_ACOUSTIC_GUITAR2_C2 TRUE
    #undef MUX_SMP_DP_VIOLIN_C4                                   // violin c4
        #define MUX_SMP_DP_VIOLIN_C4 TRUE
    #undef MUX_SMP_DP_VIOLIN_C5                                   // violin c5
        #define MUX_SMP_DP_VIOLIN_C5 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_SMP_DP_RECORDER_C5                                 // recorder c5
        #define MUX_SMP_DP_RECORDER_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_HEARTHOME_CITY_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_KICK2                                       // kick 2
        #define MUX_SMP_DP_KICK2 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_WOODBLOCK                                   // woodblock
        #define MUX_SMP_DP_WOODBLOCK TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5                           // electric piano c5
        #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C4                          // electric piano 2 c4
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_G1                               // woody bass g1
        #define MUX_SMP_DP_WOODY_BASS_G1 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TRUMPET_B5                                  // trumpet b5
        #define MUX_SMP_DP_TRUMPET_B5 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_SMP_DP_OBOE_C4                                     // oboe c4
        #define MUX_SMP_DP_OBOE_C4 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_VEILSTONE_CITY_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_KICK1                                       // kick 1
        #define MUX_SMP_DP_KICK1 TRUE
    #undef MUX_SMP_DP_SNARE1                                      // snare 1
        #define MUX_SMP_DP_SNARE1 TRUE
    #undef MUX_SMP_DP_TOM                                         // tom
        #define MUX_SMP_DP_TOM TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT2                              // closed hi-hat 2
        #define MUX_SMP_DP_CLOSED_HI_HAT2 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT2                                // open hi-hat 2
        #define MUX_SMP_DP_OPEN_HI_HAT2 TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_RIDE_CYMBAL                                 // ride cymbal
        #define MUX_SMP_DP_RIDE_CYMBAL TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL                                // china cymbal
        #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_DP_RIDE_BELL                                   // ride bell
        #define MUX_SMP_DP_RIDE_BELL TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C3                               // vibraphone c3
        #define MUX_SMP_DP_VIBRAPHONE_C3 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C6                               // vibraphone c6
        #define MUX_SMP_DP_VIBRAPHONE_C6 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_G1                               // woody bass g1
        #define MUX_SMP_DP_WOODY_BASS_G1 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_SUNYSHORE_CITY_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 11
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 11
    #endif
    #undef MUX_SMP_DP_KICK2                                       // kick 2
        #define MUX_SMP_DP_KICK2 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_TAMBOURINE                                  // tambourine
        #define MUX_SMP_DP_TAMBOURINE TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5                           // electric piano c5
        #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_CLAVI_C3                                    // clavi c3
        #define MUX_SMP_DP_CLAVI_C3 TRUE
    #undef MUX_SMP_DP_CLAVI_C4                                    // clavi c4
        #define MUX_SMP_DP_CLAVI_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C6                               // vibraphone c6
        #define MUX_SMP_DP_VIBRAPHONE_C6 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C6                             // tubular bell c6
        #define MUX_SMP_DP_TUBULAR_BELL_C6 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C3                               // midi piano c3
        #define MUX_SMP_DP_MIDI_PIANO_C3 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C4                               // midi piano c4
        #define MUX_SMP_DP_MIDI_PIANO_C4 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C5                               // midi piano c5
        #define MUX_SMP_DP_MIDI_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C6                               // midi piano c6
        #define MUX_SMP_DP_MIDI_PIANO_C6 TRUE
    #undef MUX_SMP_DP_ORGAN1_C4                                   // organ 1 c4
        #define MUX_SMP_DP_ORGAN1_C4 TRUE
    #undef MUX_SMP_DP_ORGAN4_C4                                   // organ 4 c4
        #define MUX_SMP_DP_ORGAN4_C4 TRUE
    #undef MUX_SMP_DP_ORGAN4_C5                                   // organ 4 c5
        #define MUX_SMP_DP_ORGAN4_C5 TRUE
    #undef MUX_SMP_DP_ORGAN5_C4                                   // organ 5 c4
        #define MUX_SMP_DP_ORGAN5_C4 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C3                             // clean guitar c3
        #define MUX_SMP_DP_CLEAN_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C4                             // clean guitar c4
        #define MUX_SMP_DP_CLEAN_GUITAR_C4 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_SD90_TIMPANI_C3                             // sd90 timpani c3
        #define MUX_SMP_DP_SD90_TIMPANI_C3 TRUE
    #undef MUX_SMP_DP_SD90_TIMPANI_C4                             // sd90 timpani c4
        #define MUX_SMP_DP_SD90_TIMPANI_C4 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C3                              // french horn c3
        #define MUX_SMP_DP_FRENCH_HORN_C3 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2                               // synth bass c2
        #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_SNOWPOINT_CITY_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 7
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 7
    #endif
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C4                           // electric piano c4
        #define MUX_SMP_DP_ELECTRIC_PIANO_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5                           // electric piano c5
        #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_GLOCKENSPIEL_C7                             // glockenspiel c7
        #define MUX_SMP_DP_GLOCKENSPIEL_C7 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_POKEMON_LEAGUE_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C4                          // electric piano 2 c4
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_FIGHT_AREA_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_RIDE_CYMBAL                                 // ride cymbal
        #define MUX_SMP_DP_RIDE_CYMBAL TRUE
    #undef MUX_SMP_DP_TAMBOURINE                                  // tambourine
        #define MUX_SMP_DP_TAMBOURINE TRUE
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_GLOCKENSPIEL_C7                             // glockenspiel c7
        #define MUX_SMP_DP_GLOCKENSPIEL_C7 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C3                             // clean guitar c3
        #define MUX_SMP_DP_CLEAN_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C4                             // clean guitar c4
        #define MUX_SMP_DP_CLEAN_GUITAR_C4 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_G1                               // woody bass g1
        #define MUX_SMP_DP_WOODY_BASS_G1 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_HARP_C7                                     // harp c7
        #define MUX_SMP_DP_HARP_C7 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TRUMPET_B5                                  // trumpet b5
        #define MUX_SMP_DP_TRUMPET_B5 TRUE
    #undef MUX_SMP_DP_TROMBONE_C4                                 // trombone c4
        #define MUX_SMP_DP_TROMBONE_C4 TRUE
    #undef MUX_SMP_DP_TROMBONE_C5                                 // trombone c5
        #define MUX_SMP_DP_TROMBONE_C5 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE201_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 6
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 6
    #endif
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_SMP_DP_FLUTE_C5                                    // flute c5
        #define MUX_SMP_DP_FLUTE_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_SMP_DP_WHISTLE_C6                                  // whistle c6
        #define MUX_SMP_DP_WHISTLE_C6 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE203_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_808_SNARE                                   // 808 snare
        #define MUX_SMP_DP_808_SNARE TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_HANDCLAP                                    // hand clap
        #define MUX_SMP_DP_HANDCLAP TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL                                // china cymbal
        #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_JINGLE_BELL                                 // jingle bell
        #define MUX_SMP_DP_JINGLE_BELL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C4                               // midi piano c4
        #define MUX_SMP_DP_MIDI_PIANO_C4 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C5                               // midi piano c5
        #define MUX_SMP_DP_MIDI_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C6                               // midi piano c6
        #define MUX_SMP_DP_MIDI_PIANO_C6 TRUE
    #undef MUX_SMP_DP_ORGAN1_C3                                   // organ 1 c3
        #define MUX_SMP_DP_ORGAN1_C3 TRUE
    #undef MUX_SMP_DP_ORGAN1_C4                                   // organ 1 c4
        #define MUX_SMP_DP_ORGAN1_C4 TRUE
    #undef MUX_SMP_DP_ORGAN1_C5                                   // organ 1 c5
        #define MUX_SMP_DP_ORGAN1_C5 TRUE
    #undef MUX_SMP_DP_ORGAN5_C4                                   // organ 5 c4
        #define MUX_SMP_DP_ORGAN5_C4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E2                          // acoustic guitar e2
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E2 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E3                          // acoustic guitar e3
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E3 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E4                          // acoustic guitar e4
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E5                          // acoustic guitar e5
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_DP_VIOLIN_C4                                   // violin c4
        #define MUX_SMP_DP_VIOLIN_C4 TRUE
    #undef MUX_SMP_DP_VIOLIN_C5                                   // violin c5
        #define MUX_SMP_DP_VIOLIN_C5 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2                               // synth bass c2
        #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_SMP_DP_OBOE_C4                                     // oboe c4
        #define MUX_SMP_DP_OBOE_C4 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE205_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 8
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 8
    #endif
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_JINGLE_BELL                                 // jingle bell
        #define MUX_SMP_DP_JINGLE_BELL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_PIZZ_G4                                     // pizzicato g4
        #define MUX_SMP_DP_PIZZ_G4 TRUE
    #undef MUX_SMP_DP_PIZZ_G5                                     // pizzicato g5
        #define MUX_SMP_DP_PIZZ_G5 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TRUMPET_B5                                  // trumpet b5
        #define MUX_SMP_DP_TRUMPET_B5 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE206_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 7
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 7
    #endif
    #undef MUX_SMP_DP_VIBRAPHONE_C3                               // vibraphone c3
        #define MUX_SMP_DP_VIBRAPHONE_C3 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C6                               // vibraphone c6
        #define MUX_SMP_DP_VIBRAPHONE_C6 TRUE
    #undef MUX_SMP_DP_MARIMBA_C4                                  // marimba c4
        #define MUX_SMP_DP_MARIMBA_C4 TRUE
    #undef MUX_SMP_DP_MARIMBA_C5                                  // marimba c5
        #define MUX_SMP_DP_MARIMBA_C5 TRUE
    #undef MUX_SMP_DP_MARIMBA_C6                                  // marimba c6
        #define MUX_SMP_DP_MARIMBA_C6 TRUE
    #undef MUX_SMP_DP_PIZZ_G4                                     // pizzicato g4
        #define MUX_SMP_DP_PIZZ_G4 TRUE
    #undef MUX_SMP_DP_PIZZ_G5                                     // pizzicato g5
        #define MUX_SMP_DP_PIZZ_G5 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C3                              // french horn c3
        #define MUX_SMP_DP_FRENCH_HORN_C3 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE209_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_808_SNARE                                   // 808 snare
        #define MUX_SMP_DP_808_SNARE TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_HIGH_CONGA                                  // high conga
        #define MUX_SMP_DP_HIGH_CONGA TRUE
    #undef MUX_SMP_DP_WOODBLOCK                                   // woodblock
        #define MUX_SMP_DP_WOODBLOCK TRUE
    #undef MUX_SMP_DP_SHAKER                                      // shaker
        #define MUX_SMP_DP_SHAKER TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5                           // electric piano c5
        #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C4                          // electric piano 2 c4
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C6                             // tubular bell c6
        #define MUX_SMP_DP_TUBULAR_BELL_C6 TRUE
    #undef MUX_SMP_DP_PICK_BASS_E1                                // pick bass e1
        #define MUX_SMP_DP_PICK_BASS_E1 TRUE
    #undef MUX_SMP_DP_PIZZ_G4                                     // pizzicato g4
        #define MUX_SMP_DP_PIZZ_G4 TRUE
    #undef MUX_SMP_DP_PIZZ_G5                                     // pizzicato g5
        #define MUX_SMP_DP_PIZZ_G5 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_HARP_C7                                     // harp c7
        #define MUX_SMP_DP_HARP_C7 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_SMP_DP_OBOE_C4                                     // oboe c4
        #define MUX_SMP_DP_OBOE_C4 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE210_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL                                // china cymbal
        #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C6                             // tubular bell c6
        #define MUX_SMP_DP_TUBULAR_BELL_C6 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C3                               // midi piano c3
        #define MUX_SMP_DP_MIDI_PIANO_C3 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C4                               // midi piano c4
        #define MUX_SMP_DP_MIDI_PIANO_C4 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C5                               // midi piano c5
        #define MUX_SMP_DP_MIDI_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C6                               // midi piano c6
        #define MUX_SMP_DP_MIDI_PIANO_C6 TRUE
    #undef MUX_SMP_DP_HARMONICA_C4                                // harmonica c4
        #define MUX_SMP_DP_HARMONICA_C4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E2                              // dist guitar e2
        #define MUX_SMP_DP_DIST_GUITAR_E2 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_C3                              // dist guitar c3
        #define MUX_SMP_DP_DIST_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E4                              // dist guitar e4
        #define MUX_SMP_DP_DIST_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E5                              // dist guitar e5
        #define MUX_SMP_DP_DIST_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_B5                              // dist guitar b5
        #define MUX_SMP_DP_DIST_GUITAR_B5 TRUE
    #undef MUX_SMP_DP_SLAP_BASS_C2                                // slap bass c2
        #define MUX_SMP_DP_SLAP_BASS_C2 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_DP_VIOLIN_C4                                   // violin c4
        #define MUX_SMP_DP_VIOLIN_C4 TRUE
    #undef MUX_SMP_DP_VIOLIN_C5                                   // violin c5
        #define MUX_SMP_DP_VIOLIN_C5 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_TIMPANI_AS2                                 // timpani a#2
        #define MUX_SMP_DP_TIMPANI_AS2 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_SD90_TIMPANI_C3                             // sd90 timpani c3
        #define MUX_SMP_DP_SD90_TIMPANI_C3 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TRUMPET_B5                                  // trumpet b5
        #define MUX_SMP_DP_TRUMPET_B5 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C3                              // french horn c3
        #define MUX_SMP_DP_FRENCH_HORN_C3 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_SMP_DP_FLUTE_C5                                    // flute c5
        #define MUX_SMP_DP_FLUTE_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_SMP_DP_BANJO_C4                                    // banjo c4
        #define MUX_SMP_DP_BANJO_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE216_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C1                           // steinway piano c1
        #define MUX_SMP_DP_STEINWAY_PIANO_C1 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_KICK2                                       // kick 2
        #define MUX_SMP_DP_KICK2 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_HANDCLAP                                    // hand clap
        #define MUX_SMP_DP_HANDCLAP TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_808_SNARE                                   // 808 snare
        #define MUX_SMP_DP_808_SNARE TRUE
    #undef MUX_SMP_DP_COMPRESSED_KICK                             // compressed kick
        #define MUX_SMP_DP_COMPRESSED_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_SNARE1                                      // snare 1
        #define MUX_SMP_DP_SNARE1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT2                              // closed hi-hat 2
        #define MUX_SMP_DP_CLOSED_HI_HAT2 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT2                                // open hi-hat 2
        #define MUX_SMP_DP_OPEN_HI_HAT2 TRUE
    #undef MUX_SMP_DP_TAMBOURINE                                  // tambourine
        #define MUX_SMP_DP_TAMBOURINE TRUE
    #undef MUX_SMP_DP_CABASA                                      // cabasa
        #define MUX_SMP_DP_CABASA TRUE
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_SHAKER                                      // shaker
        #define MUX_SMP_DP_SHAKER TRUE
    #undef MUX_SMP_DP_JINGLE_BELL                                 // jingle bell
        #define MUX_SMP_DP_JINGLE_BELL TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C6                             // tubular bell c6
        #define MUX_SMP_DP_TUBULAR_BELL_C6 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C3                               // midi piano c3
        #define MUX_SMP_DP_MIDI_PIANO_C3 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C4                               // midi piano c4
        #define MUX_SMP_DP_MIDI_PIANO_C4 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C5                               // midi piano c5
        #define MUX_SMP_DP_MIDI_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C6                               // midi piano c6
        #define MUX_SMP_DP_MIDI_PIANO_C6 TRUE
    #undef MUX_SMP_DP_ORGAN4_C5                                   // organ 4 c5
        #define MUX_SMP_DP_ORGAN4_C5 TRUE
    #undef MUX_SMP_DP_ORGAN5_C4                                   // organ 5 c4
        #define MUX_SMP_DP_ORGAN5_C4 TRUE
    #undef MUX_SMP_DP_FRETLESS_BASS_D2                            // fretless bass d2
        #define MUX_SMP_DP_FRETLESS_BASS_D2 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2                               // synth bass c2
        #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROUTE228_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_KICK2                                       // kick 2
        #define MUX_SMP_DP_KICK2 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C5                               // midi piano c5
        #define MUX_SMP_DP_MIDI_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C6                               // midi piano c6
        #define MUX_SMP_DP_MIDI_PIANO_C6 TRUE
    #undef MUX_SMP_DP_PIZZ_G4                                     // pizzicato g4
        #define MUX_SMP_DP_PIZZ_G4 TRUE
    #undef MUX_SMP_DP_PIZZ_G5                                     // pizzicato g5
        #define MUX_SMP_DP_PIZZ_G5 TRUE
    #undef MUX_SMP_DP_TROMBONE_C3                                 // trombone c3
        #define MUX_SMP_DP_TROMBONE_C3 TRUE
    #undef MUX_SMP_DP_TROMBONE_C4                                 // trombone c4
        #define MUX_SMP_DP_TROMBONE_C4 TRUE
    #undef MUX_SMP_DP_TROMBONE_C5                                 // trombone c5
        #define MUX_SMP_DP_TROMBONE_C5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2                               // synth bass c2
        #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_UNDERGROUND == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_REVERSE_CYMBAL                              // reverse cymbal
        #define MUX_SMP_DP_REVERSE_CYMBAL TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C1                           // steinway piano c1
        #define MUX_SMP_DP_STEINWAY_PIANO_C1 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_GLOCKENSPIEL_C7                             // glockenspiel c7
        #define MUX_SMP_DP_GLOCKENSPIEL_C7 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C2                               // vibraphone c2
        #define MUX_SMP_DP_VIBRAPHONE_C2 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C3                               // vibraphone c3
        #define MUX_SMP_DP_VIBRAPHONE_C3 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C6                               // vibraphone c6
        #define MUX_SMP_DP_VIBRAPHONE_C6 TRUE
    #undef MUX_SMP_DP_XYLOPHONE_C4                                // xylophone c4
        #define MUX_SMP_DP_XYLOPHONE_C4 TRUE
    #undef MUX_SMP_DP_XYLOPHONE_C5                                // xylophone c5
        #define MUX_SMP_DP_XYLOPHONE_C5 TRUE
    #undef MUX_SMP_DP_XYLOPHONE_C6                                // xylophone c6
        #define MUX_SMP_DP_XYLOPHONE_C6 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C6                             // tubular bell c6
        #define MUX_SMP_DP_TUBULAR_BELL_C6 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E2                          // acoustic guitar e2
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E2 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E3                          // acoustic guitar e3
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E3 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E4                          // acoustic guitar e4
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E5                          // acoustic guitar e5
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C3                             // clean guitar c3
        #define MUX_SMP_DP_CLEAN_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C4                             // clean guitar c4
        #define MUX_SMP_DP_CLEAN_GUITAR_C4 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_TIMPANI_AS2                                 // timpani a#2
        #define MUX_SMP_DP_TIMPANI_AS2 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TRUMPET_B5                                  // trumpet b5
        #define MUX_SMP_DP_TRUMPET_B5 TRUE
    #undef MUX_SMP_DP_OBOE_C4                                     // oboe c4
        #define MUX_SMP_DP_OBOE_C4 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_CAPTURE_THE_FLAG == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 8
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 8
    #endif
    #undef MUX_SMP_DP_808_SNARE                                   // 808 snare
        #define MUX_SMP_DP_808_SNARE TRUE
    #undef MUX_SMP_DP_KICK2                                       // kick 2
        #define MUX_SMP_DP_KICK2 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_HANDCLAP                                    // hand clap
        #define MUX_SMP_DP_HANDCLAP TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_CLAVI_C4                                    // clavi c4
        #define MUX_SMP_DP_CLAVI_C4 TRUE
    #undef MUX_SMP_DP_MARIMBA_C4                                  // marimba c4
        #define MUX_SMP_DP_MARIMBA_C4 TRUE
    #undef MUX_SMP_DP_MARIMBA_C5                                  // marimba c5
        #define MUX_SMP_DP_MARIMBA_C5 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E2                          // acoustic guitar e2
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E2 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E3                          // acoustic guitar e3
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E3 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E4                          // acoustic guitar e4
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E5                          // acoustic guitar e5
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_BLUES_CHUG_A3                               // blues chug a3
        #define MUX_SMP_DP_BLUES_CHUG_A3 TRUE
    #undef MUX_SMP_DP_PICK_BASS_E1                                // pick bass e1
        #define MUX_SMP_DP_PICK_BASS_E1 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_DP_VIOLIN_C4                                   // violin c4
        #define MUX_SMP_DP_VIOLIN_C4 TRUE
    #undef MUX_SMP_DP_VIOLIN_C5                                   // violin c5
        #define MUX_SMP_DP_VIOLIN_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_FLUTE_C5                                    // flute c5
        #define MUX_SMP_DP_FLUTE_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_SMP_DP_FLUTE_C7                                    // flute c7
        #define MUX_SMP_DP_FLUTE_C7 TRUE
    #undef MUX_SMP_DP_WHISTLE_C6                                  // whistle c6
        #define MUX_SMP_DP_WHISTLE_C6 TRUE
    #undef MUX_SMP_DP_BANJO_C3                                    // banjo c3
        #define MUX_SMP_DP_BANJO_C3 TRUE
    #undef MUX_SMP_DP_BANJO_C4                                    // banjo c4
        #define MUX_SMP_DP_BANJO_C4 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_VICTORY_ROAD == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 7
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 7
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL                                // china cymbal
        #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_DP_MUTE_CONGA                                  // mute conga
        #define MUX_SMP_DP_MUTE_CONGA TRUE
    #undef MUX_SMP_DP_HIGH_CONGA                                  // high conga
        #define MUX_SMP_DP_HIGH_CONGA TRUE
    #undef MUX_SMP_DP_WOODBLOCK                                   // woodblock
        #define MUX_SMP_DP_WOODBLOCK TRUE
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C1                           // steinway piano c1
        #define MUX_SMP_DP_STEINWAY_PIANO_C1 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_PICK_BASS_E1                                // pick bass e1
        #define MUX_SMP_DP_PICK_BASS_E1 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C3                              // french horn c3
        #define MUX_SMP_DP_FRENCH_HORN_C3 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C5                                    // flute c5
        #define MUX_SMP_DP_FLUTE_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_ETERNA_FOREST == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_PICK_BASS_E1                                // pick bass e1
        #define MUX_SMP_DP_PICK_BASS_E1 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_HARP_C7                                     // harp c7
        #define MUX_SMP_DP_HARP_C7 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C5                                    // flute c5
        #define MUX_SMP_DP_FLUTE_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_SMP_DP_FLUTE_C7                                    // flute c7
        #define MUX_SMP_DP_FLUTE_C7 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_OLD_CHATEAU == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 8
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 8
    #endif
    #undef MUX_SMP_DP_RIDE_CYMBAL                                 // ride cymbal
        #define MUX_SMP_DP_RIDE_CYMBAL TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL                                // china cymbal
        #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_DP_RIDE_BELL                                   // ride bell
        #define MUX_SMP_DP_RIDE_BELL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C1                           // steinway piano c1
        #define MUX_SMP_DP_STEINWAY_PIANO_C1 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_ORGAN4_C4                                   // organ 4 c4
        #define MUX_SMP_DP_ORGAN4_C4 TRUE
    #undef MUX_SMP_DP_ORGAN4_C5                                   // organ 4 c5
        #define MUX_SMP_DP_ORGAN4_C5 TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_MALE_CHOIRS_C3                              // male choirs c3
        #define MUX_SMP_DP_MALE_CHOIRS_C3 TRUE
    #undef MUX_SMP_DP_MALE_CHOIRS_C4                              // male choirs c4
        #define MUX_SMP_DP_MALE_CHOIRS_C4 TRUE
    #undef MUX_SMP_DP_FEMALE_CHOIRS_C5                            // female choirs c5
        #define MUX_SMP_DP_FEMALE_CHOIRS_C5 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_LAKE_CAVERNS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 8
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 8
    #endif
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_ACCORDION_C5                                // accordion c5
        #define MUX_SMP_DP_ACCORDION_C5 TRUE
    #undef MUX_SMP_DP_FRETLESS_BASS_D2                            // fretless bass d2
        #define MUX_SMP_DP_FRETLESS_BASS_D2 TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_AMITY_SQUARE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_808_SNARE                                   // 808 snare
        #define MUX_SMP_DP_808_SNARE TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_TAMBOURINE                                  // tambourine
        #define MUX_SMP_DP_TAMBOURINE TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_BONGO                                       // bongo
        #define MUX_SMP_DP_BONGO TRUE
    #undef MUX_SMP_DP_MUTE_CONGA                                  // mute conga
        #define MUX_SMP_DP_MUTE_CONGA TRUE
    #undef MUX_SMP_DP_HIGH_CONGA                                  // high conga
        #define MUX_SMP_DP_HIGH_CONGA TRUE
    #undef MUX_SMP_DP_INDIAN_PERC                                 // indian perc
        #define MUX_SMP_DP_INDIAN_PERC TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MARIMBA_C4                                  // marimba c4
        #define MUX_SMP_DP_MARIMBA_C4 TRUE
    #undef MUX_SMP_DP_MARIMBA_C5                                  // marimba c5
        #define MUX_SMP_DP_MARIMBA_C5 TRUE
    #undef MUX_SMP_DP_MARIMBA_C6                                  // marimba c6
        #define MUX_SMP_DP_MARIMBA_C6 TRUE
    #undef MUX_SMP_DP_ACCORDION_C4                                // accordion c4
        #define MUX_SMP_DP_ACCORDION_C4 TRUE
    #undef MUX_SMP_DP_ACCORDION_C5                                // accordion c5
        #define MUX_SMP_DP_ACCORDION_C5 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_FRETLESS_BASS_D2                            // fretless bass d2
        #define MUX_SMP_DP_FRETLESS_BASS_D2 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_HARP_C7                                     // harp c7
        #define MUX_SMP_DP_HARP_C7 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_OBOE_C4                                     // oboe c4
        #define MUX_SMP_DP_OBOE_C4 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_SMP_DP_FLUTE_C5                                    // flute c5
        #define MUX_SMP_DP_FLUTE_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_GALACTIC_HQ == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_KICK2                                       // kick 2
        #define MUX_SMP_DP_KICK2 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_HANDCLAP                                    // hand clap
        #define MUX_SMP_DP_HANDCLAP TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_CLAVI_C3                                    // clavi c3
        #define MUX_SMP_DP_CLAVI_C3 TRUE
    #undef MUX_SMP_DP_CLAVI_C4                                    // clavi c4
        #define MUX_SMP_DP_CLAVI_C4 TRUE
    #undef MUX_SMP_DP_GLOCKENSPIEL_C7                             // glockenspiel c7
        #define MUX_SMP_DP_GLOCKENSPIEL_C7 TRUE
    #undef MUX_SMP_DP_ORGAN1_C3                                   // organ 1 c3
        #define MUX_SMP_DP_ORGAN1_C3 TRUE
    #undef MUX_SMP_DP_ORGAN1_C4                                   // organ 1 c4
        #define MUX_SMP_DP_ORGAN1_C4 TRUE
    #undef MUX_SMP_DP_ORGAN5_C4                                   // organ 5 c4
        #define MUX_SMP_DP_ORGAN5_C4 TRUE
    #undef MUX_SMP_DP_SLAP_BASS_C2                                // slap bass c2
        #define MUX_SMP_DP_SLAP_BASS_C2 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4                                 // alto sax c4
        #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_GALACTIC_LOBBY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 11
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 11
    #endif
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT2                                // open hi-hat 2
        #define MUX_SMP_DP_OPEN_HI_HAT2 TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_BONGO                                       // bongo
        #define MUX_SMP_DP_BONGO TRUE
    #undef MUX_SMP_DP_MUTE_CONGA                                  // mute conga
        #define MUX_SMP_DP_MUTE_CONGA TRUE
    #undef MUX_SMP_DP_HIGH_CONGA                                  // high conga
        #define MUX_SMP_DP_HIGH_CONGA TRUE
    #undef MUX_SMP_DP_INDIAN_PERC                                 // indian perc
        #define MUX_SMP_DP_INDIAN_PERC TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_ORGAN5_C4                                   // organ 5 c4
        #define MUX_SMP_DP_ORGAN5_C4 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_G1                               // woody bass g1
        #define MUX_SMP_DP_WOODY_BASS_G1 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_GREAT_MARSH == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_KICK2                                       // kick 2
        #define MUX_SMP_DP_KICK2 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_MUTE_CONGA                                  // mute conga
        #define MUX_SMP_DP_MUTE_CONGA TRUE
    #undef MUX_SMP_DP_HIGH_CONGA                                  // high conga
        #define MUX_SMP_DP_HIGH_CONGA TRUE
    #undef MUX_SMP_DP_SHAKER                                      // shaker
        #define MUX_SMP_DP_SHAKER TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C4                          // electric piano 2 c4
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_MARIMBA_C4                                  // marimba c4
        #define MUX_SMP_DP_MARIMBA_C4 TRUE
    #undef MUX_SMP_DP_MARIMBA_C5                                  // marimba c5
        #define MUX_SMP_DP_MARIMBA_C5 TRUE
    #undef MUX_SMP_DP_ORGAN4_C5                                   // organ 4 c5
        #define MUX_SMP_DP_ORGAN4_C5 TRUE
    #undef MUX_SMP_DP_FRETLESS_BASS_D2                            // fretless bass d2
        #define MUX_SMP_DP_FRETLESS_BASS_D2 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TRUMPET_B5                                  // trumpet b5
        #define MUX_SMP_DP_TRUMPET_B5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2                               // synth bass c2
        #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_LAKE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_808_SNARE                                   // 808 snare
        #define MUX_SMP_DP_808_SNARE TRUE
    #undef MUX_SMP_DP_KICK2                                       // kick 2
        #define MUX_SMP_DP_KICK2 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C1                           // steinway piano c1
        #define MUX_SMP_DP_STEINWAY_PIANO_C1 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_HARP_C7                                     // harp c7
        #define MUX_SMP_DP_HARP_C7 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2                               // synth bass c2
        #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_SMP_DP_OBOE_C4                                     // oboe c4
        #define MUX_SMP_DP_OBOE_C4 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_MT_CORONET == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_REVERSE_CYMBAL                              // reverse cymbal
        #define MUX_SMP_DP_REVERSE_CYMBAL TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_CABASA                                      // cabasa
        #define MUX_SMP_DP_CABASA TRUE
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_SHAKER                                      // shaker
        #define MUX_SMP_DP_SHAKER TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2                           // steinway piano g2
        #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_SLAP_BASS_C2                                // slap bass c2
        #define MUX_SMP_DP_SLAP_BASS_C2 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_TIMPANI_AS2                                 // timpani a#2
        #define MUX_SMP_DP_TIMPANI_AS2 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TRUMPET_B5                                  // trumpet b5
        #define MUX_SMP_DP_TRUMPET_B5 TRUE
    #undef MUX_SMP_DP_TROMBONE_C4                                 // trombone c4
        #define MUX_SMP_DP_TROMBONE_C4 TRUE
    #undef MUX_SMP_DP_TROMBONE_C5                                 // trombone c5
        #define MUX_SMP_DP_TROMBONE_C5 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_SPEAR_PILLAR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_MT_CORONET_WIND                             // mt coronet wind
        #define MUX_SMP_DP_MT_CORONET_WIND TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C3                              // french horn c3
        #define MUX_SMP_DP_FRENCH_HORN_C3 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_STARK_MOUNTAIN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_SNARE1                                      // snare 1
        #define MUX_SMP_DP_SNARE1 TRUE
    #undef MUX_SMP_DP_HANDCLAP1                                   // handclap 1
        #define MUX_SMP_DP_HANDCLAP1 TRUE
    #undef MUX_SMP_DP_REVERSE_CYMBAL                              // reverse cymbal
        #define MUX_SMP_DP_REVERSE_CYMBAL TRUE
    #undef MUX_SMP_DP_KICK1                                       // kick 1
        #define MUX_SMP_DP_KICK1 TRUE
    #undef MUX_SMP_DP_KICK2                                       // kick 2
        #define MUX_SMP_DP_KICK2 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_HANDCLAP                                    // hand clap
        #define MUX_SMP_DP_HANDCLAP TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL                                // china cymbal
        #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_DP_TAMBOURINE                                  // tambourine
        #define MUX_SMP_DP_TAMBOURINE TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_DP_RIDE_CYMBAL                                 // ride cymbal
        #define MUX_SMP_DP_RIDE_CYMBAL TRUE
    #undef MUX_SMP_DP_BONGO                                       // bongo
        #define MUX_SMP_DP_BONGO TRUE
    #undef MUX_SMP_DP_MUTE_CONGA                                  // mute conga
        #define MUX_SMP_DP_MUTE_CONGA TRUE
    #undef MUX_SMP_DP_HIGH_CONGA                                  // high conga
        #define MUX_SMP_DP_HIGH_CONGA TRUE
    #undef MUX_SMP_DP_AFRICA_DRUM                                 // africa drum
        #define MUX_SMP_DP_AFRICA_DRUM TRUE
    #undef MUX_SMP_DP_CABASA                                      // cabasa
        #define MUX_SMP_DP_CABASA TRUE
    #undef MUX_SMP_DP_INDIAN_PERC                                 // indian perc
        #define MUX_SMP_DP_INDIAN_PERC TRUE
    #undef MUX_SMP_DP_DRAGON_DRUM                                 // dragon drum
        #define MUX_SMP_DP_DRAGON_DRUM TRUE
    #undef MUX_SMP_DP_WOODBLOCK                                   // woodblock
        #define MUX_SMP_DP_WOODBLOCK TRUE
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_CASTANET                                    // castanet
        #define MUX_SMP_DP_CASTANET TRUE
    #undef MUX_SMP_DP_MARIMBA_C4                                  // marimba c4
        #define MUX_SMP_DP_MARIMBA_C4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E2                              // dist guitar e2
        #define MUX_SMP_DP_DIST_GUITAR_E2 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_C3                              // dist guitar c3
        #define MUX_SMP_DP_DIST_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E4                              // dist guitar e4
        #define MUX_SMP_DP_DIST_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E5                              // dist guitar e5
        #define MUX_SMP_DP_DIST_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_B5                              // dist guitar b5
        #define MUX_SMP_DP_DIST_GUITAR_B5 TRUE
    #undef MUX_SMP_DP_SLAP_BASS_C2                                // slap bass c2
        #define MUX_SMP_DP_SLAP_BASS_C2 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS1_C2                              // synth bass 1 c2
        #define MUX_SMP_DP_SYNTH_BASS1_C2 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_SC88PRO_WIND                                   // wind
        #define MUX_SMP_SC88PRO_WIND TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_TIMPANI_AS2                                 // timpani a#2
        #define MUX_SMP_DP_TIMPANI_AS2 TRUE
    #undef MUX_SMP_DP_RECORDER_C5                                 // recorder c5
        #define MUX_SMP_DP_RECORDER_C5 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_OREBURGH_GATE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 7
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 7
    #endif
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E4                          // acoustic guitar e4
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E5                          // acoustic guitar e5
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_PIZZ_G4                                     // pizzicato g4
        #define MUX_SMP_DP_PIZZ_G4 TRUE
    #undef MUX_SMP_DP_PIZZ_G5                                     // pizzicato g5
        #define MUX_SMP_DP_PIZZ_G5 TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_TIMPANI_AS2                                 // timpani a#2
        #define MUX_SMP_DP_TIMPANI_AS2 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_OREBURGH_MINE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_GLOCKENSPIEL_C7                             // glockenspiel c7
        #define MUX_SMP_DP_GLOCKENSPIEL_C7 TRUE
    #undef MUX_SMP_DP_FRETLESS_BASS_D2                            // fretless bass d2
        #define MUX_SMP_DP_FRETLESS_BASS_D2 TRUE
    #undef MUX_SMP_DP_FLUTE_C5                                    // flute c5
        #define MUX_SMP_DP_FLUTE_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_POKEMON_LEAGUE_INDOOR == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_REVERSE_CYMBAL                              // reverse cymbal
        #define MUX_SMP_DP_REVERSE_CYMBAL TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL                                // china cymbal
        #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C1                           // steinway piano c1
        #define MUX_SMP_DP_STEINWAY_PIANO_C1 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_ORGAN4_C4                                   // organ 4 c4
        #define MUX_SMP_DP_ORGAN4_C4 TRUE
    #undef MUX_SMP_DP_ORGAN4_C5                                   // organ 4 c5
        #define MUX_SMP_DP_ORGAN4_C5 TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_TIMPANI_AS2                                 // timpani a#2
        #define MUX_SMP_DP_TIMPANI_AS2 TRUE
    #undef MUX_SMP_DP_SD90_TIMPANI_C3                             // sd90 timpani c3
        #define MUX_SMP_DP_SD90_TIMPANI_C3 TRUE
    #undef MUX_SMP_DP_SD90_TIMPANI_C4                             // sd90 timpani c4
        #define MUX_SMP_DP_SD90_TIMPANI_C4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TROMBONE_C3                                 // trombone c3
        #define MUX_SMP_DP_TROMBONE_C3 TRUE
    #undef MUX_SMP_DP_TROMBONE_C4                                 // trombone c4
        #define MUX_SMP_DP_TROMBONE_C4 TRUE
    #undef MUX_SMP_DP_TROMBONE_C5                                 // trombone c5
        #define MUX_SMP_DP_TROMBONE_C5 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C3                              // french horn c3
        #define MUX_SMP_DP_FRENCH_HORN_C3 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_SMP_DP_MALE_CHOIRS_C3                              // male choirs c3
        #define MUX_SMP_DP_MALE_CHOIRS_C3 TRUE
    #undef MUX_SMP_DP_MALE_CHOIRS_C4                              // male choirs c4
        #define MUX_SMP_DP_MALE_CHOIRS_C4 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_HALL_OF_FAME_ROOM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_G1                               // woody bass g1
        #define MUX_SMP_DP_WOODY_BASS_G1 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_POKE_CENTER_DAY == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_TAMBOURINE                                  // tambourine
        #define MUX_SMP_DP_TAMBOURINE TRUE
    #undef MUX_SMP_DP_HIGH_CONGA                                  // high conga
        #define MUX_SMP_DP_HIGH_CONGA TRUE
    #undef MUX_SMP_DP_WOODBLOCK                                   // woodblock
        #define MUX_SMP_DP_WOODBLOCK TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C4                           // electric piano c4
        #define MUX_SMP_DP_ELECTRIC_PIANO_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5                           // electric piano c5
        #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C4                          // electric piano 2 c4
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_ORGAN4_C5                                   // organ 4 c5
        #define MUX_SMP_DP_ORGAN4_C5 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C2                             // clean guitar c2
        #define MUX_SMP_DP_CLEAN_GUITAR_C2 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C3                             // clean guitar c3
        #define MUX_SMP_DP_CLEAN_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C4                             // clean guitar c4
        #define MUX_SMP_DP_CLEAN_GUITAR_C4 TRUE
    #undef MUX_SMP_DP_STINGRAY_BASS_E1                            // stingray bass e1
        #define MUX_SMP_DP_STINGRAY_BASS_E1 TRUE
    #undef MUX_SMP_DP_PICK_BASS_E1                                // pick bass e1
        #define MUX_SMP_DP_PICK_BASS_E1 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_POKE_CENTER_NIGHT == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 8
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 8
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_RIDE_CYMBAL                                 // ride cymbal
        #define MUX_SMP_DP_RIDE_CYMBAL TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E3                          // acoustic guitar e3
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E3 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E4                          // acoustic guitar e4
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E5                          // acoustic guitar e5
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C3                             // clean guitar c3
        #define MUX_SMP_DP_CLEAN_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C4                             // clean guitar c4
        #define MUX_SMP_DP_CLEAN_GUITAR_C4 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3                               // woody bass d3
        #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5                                     // harp c5
        #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6                                     // harp c6
        #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_HARP_C7                                     // harp c7
        #define MUX_SMP_DP_HARP_C7 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C3                              // french horn c3
        #define MUX_SMP_DP_FRENCH_HORN_C3 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_GYM == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_TRIANGLE                                    // triangle
        #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C3                               // vibraphone c3
        #define MUX_SMP_DP_VIBRAPHONE_C3 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C6                               // vibraphone c6
        #define MUX_SMP_DP_VIBRAPHONE_C6 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C6                             // tubular bell c6
        #define MUX_SMP_DP_TUBULAR_BELL_C6 TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_TIMPANI_AS2                                 // timpani a#2
        #define MUX_SMP_DP_TIMPANI_AS2 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TUBA_C3                                     // tuba c3
        #define MUX_SMP_DP_TUBA_C3 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_SMP_DP_OBOE_C4                                     // oboe c4
        #define MUX_SMP_DP_OBOE_C4 TRUE
    #undef MUX_SMP_DP_FLUTE_C5                                    // flute c5
        #define MUX_SMP_DP_FLUTE_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_ROWAN_LAB == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 7
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 7
    #endif
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C1                           // steinway piano c1
        #define MUX_SMP_DP_STEINWAY_PIANO_C1 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2                           // steinway piano c2
        #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C4                          // electric piano 2 c4
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2                              // woody bass g#2
        #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_CONTEST_HALL == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_TAMBOURINE                                  // tambourine
        #define MUX_SMP_DP_TAMBOURINE TRUE
    #undef MUX_SMP_DP_BONGO                                       // bongo
        #define MUX_SMP_DP_BONGO TRUE
    #undef MUX_SMP_DP_MUTE_CONGA                                  // mute conga
        #define MUX_SMP_DP_MUTE_CONGA TRUE
    #undef MUX_SMP_DP_HIGH_CONGA                                  // high conga
        #define MUX_SMP_DP_HIGH_CONGA TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C4                           // electric piano c4
        #define MUX_SMP_DP_ELECTRIC_PIANO_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5                           // electric piano c5
        #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C6                               // vibraphone c6
        #define MUX_SMP_DP_VIBRAPHONE_C6 TRUE
    #undef MUX_SMP_DP_PICK_BASS_E1                                // pick bass e1
        #define MUX_SMP_DP_PICK_BASS_E1 TRUE
    #undef MUX_SMP_DP_RECORDER_C5                                 // recorder c5
        #define MUX_SMP_DP_RECORDER_C5 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_POKE_MART == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_RIM                                         // rim
        #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_TAMBOURINE                                  // tambourine
        #define MUX_SMP_DP_TAMBOURINE TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3                           // steinway piano c3
        #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4                           // steinway piano c4
        #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4                           // steinway piano g4
        #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5                           // steinway piano c5
        #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5                           // steinway piano f5
        #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6                           // steinway piano c6
        #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7                           // steinway piano c7
        #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E3                          // acoustic guitar e3
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E3 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E4                          // acoustic guitar e4
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E5                          // acoustic guitar e5
        #define MUX_SMP_DP_ACOUSTIC_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2                               // synth bass c2
        #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_GRP_DP_FIELD
        #define MUX_GRP_DP_FIELD TRUE
#endif

#if MUX_MUS_DP_GAME_CORNER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_REVERSE_CYMBAL                              // reverse cymbal
        #define MUX_SMP_DP_REVERSE_CYMBAL TRUE
    #undef MUX_SMP_DP_KICK2                                       // kick 2
        #define MUX_SMP_DP_KICK2 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL                                // china cymbal
        #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_TRINITY_CYMBAL_CRASH                           // splash
        #define MUX_SMP_TRINITY_CYMBAL_CRASH TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C6                               // vibraphone c6
        #define MUX_SMP_DP_VIBRAPHONE_C6 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4                             // tubular bell c4
        #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5                             // tubular bell c5
        #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_EURO_KICK                                   // euro kick
        #define MUX_SMP_DP_EURO_KICK TRUE
    #undef MUX_SMP_DP_EURO_SNARE                                  // euro snare
        #define MUX_SMP_DP_EURO_SNARE TRUE
    #undef MUX_SMP_DP_ORGAN4_C4                                   // organ 4 c4
        #define MUX_SMP_DP_ORGAN4_C4 TRUE
    #undef MUX_SMP_DP_ORGAN4_C5                                   // organ 4 c5
        #define MUX_SMP_DP_ORGAN4_C5 TRUE
    #undef MUX_SMP_DP_EURO_SAW_C4                                 // euro saw c4
        #define MUX_SMP_DP_EURO_SAW_C4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E2                              // dist guitar e2
        #define MUX_SMP_DP_DIST_GUITAR_E2 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_C3                              // dist guitar c3
        #define MUX_SMP_DP_DIST_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_B5                              // dist guitar b5
        #define MUX_SMP_DP_DIST_GUITAR_B5 TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_TIMPANI_AS2                                 // timpani a#2
        #define MUX_SMP_DP_TIMPANI_AS2 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_SD90_DIST_GUITAR_C2                         // sd90 dist guitar c2
        #define MUX_SMP_DP_SD90_DIST_GUITAR_C2 TRUE
    #undef MUX_SMP_DP_SD90_DIST_GUITAR_C3                         // sd90 dist guitar c3
        #define MUX_SMP_DP_SD90_DIST_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_SD90_DIST_GUITAR_C4                         // sd90 dist guitar c4
        #define MUX_SMP_DP_SD90_DIST_GUITAR_C4 TRUE
    #undef MUX_SMP_DP_SD90_DIST_GUITAR_C5                         // sd90 dist guitar c5
        #define MUX_SMP_DP_SD90_DIST_GUITAR_C5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2                               // synth bass c2
        #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_BATTLE_TOWER == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1                              // closed hi-hat 1
        #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT                                // pedal hi-hat
        #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT                                 // open hi-hat 1
        #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_RIDE_CYMBAL                                 // ride cymbal
        #define MUX_SMP_DP_RIDE_CYMBAL TRUE
    #undef MUX_SMP_DP_RIDE_BELL                                   // ride bell
        #define MUX_SMP_DP_RIDE_BELL TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5                          // electric piano 2 c5
        #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_ORGAN5_C4                                   // organ 5 c4
        #define MUX_SMP_DP_ORGAN5_C4 TRUE
    #undef MUX_SMP_DP_EURO_SAW_C4                                 // euro saw c4
        #define MUX_SMP_DP_EURO_SAW_C4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E2                              // dist guitar e2
        #define MUX_SMP_DP_DIST_GUITAR_E2 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_C3                              // dist guitar c3
        #define MUX_SMP_DP_DIST_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E4                              // dist guitar e4
        #define MUX_SMP_DP_DIST_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E5                              // dist guitar e5
        #define MUX_SMP_DP_DIST_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_B5                              // dist guitar b5
        #define MUX_SMP_DP_DIST_GUITAR_B5 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_SD90_DIST_GUITAR_C2                         // sd90 dist guitar c2
        #define MUX_SMP_DP_SD90_DIST_GUITAR_C2 TRUE
    #undef MUX_SMP_DP_SD90_DIST_GUITAR_C3                         // sd90 dist guitar c3
        #define MUX_SMP_DP_SD90_DIST_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_SD90_DIST_GUITAR_C4                         // sd90 dist guitar c4
        #define MUX_SMP_DP_SD90_DIST_GUITAR_C4 TRUE
    #undef MUX_SMP_DP_SD90_DIST_GUITAR_C5                         // sd90 dist guitar c5
        #define MUX_SMP_DP_SD90_DIST_GUITAR_C5 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_JUBILIFE_TV == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 10
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 10
    #endif
    #undef MUX_SMP_DP_KICK1                                       // kick 1
        #define MUX_SMP_DP_KICK1 TRUE
    #undef MUX_SMP_DP_SD90_KICK                                   // sd90 kick
        #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_POWER_SNARE                                 // power snare
        #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_TOM1                                        // tom1
        #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_CYMBAL                                      // cymbal
        #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL                                // china cymbal
        #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_DP_ORGAN5_C4                                   // organ 5 c4
        #define MUX_SMP_DP_ORGAN5_C4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E2                              // dist guitar e2
        #define MUX_SMP_DP_DIST_GUITAR_E2 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_C3                              // dist guitar c3
        #define MUX_SMP_DP_DIST_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E4                              // dist guitar e4
        #define MUX_SMP_DP_DIST_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E5                              // dist guitar e5
        #define MUX_SMP_DP_DIST_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_B5                              // dist guitar b5
        #define MUX_SMP_DP_DIST_GUITAR_B5 TRUE
    #undef MUX_SMP_DP_PICK_BASS_E1                                // pick bass e1
        #define MUX_SMP_DP_PICK_BASS_E1 TRUE
    #undef MUX_SMP_DP_ORCHESTRA_G4                                // orchestra g4
        #define MUX_SMP_DP_ORCHESTRA_G4 TRUE
    #undef MUX_SMP_PSG_50                                         // psg square (50%)
        #define MUX_SMP_PSG_50 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_PSG_12                                         // psg square (12.5%)
        #define MUX_SMP_PSG_12 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2                               // synth bass c2
        #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_SMP_DP_WHISTLE_C6                                  // whistle c6
        #define MUX_SMP_DP_WHISTLE_C6 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_GALACTIC_HQ_DEEP == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 7
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 7
    #endif
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5                           // electric piano c5
        #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_POWER_GUITAR_E2                             // power guitar e2
        #define MUX_SMP_DP_POWER_GUITAR_E2 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_G1                               // woody bass g1
        #define MUX_SMP_DP_WOODY_BASS_G1 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2                              // synth bass 2 c2
        #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_PSG_25                                         // psg square (25%)
        #define MUX_SMP_PSG_25 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_AZURE_FLUTE == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 4
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 4
    #endif
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_SMP_DP_FEMALE_CHOIRS_C5                            // female choirs c5
        #define MUX_SMP_DP_FEMALE_CHOIRS_C5 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_HALL_OF_ORIGIN == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_REVERSE_CYMBAL                              // reverse cymbal
        #define MUX_SMP_DP_REVERSE_CYMBAL TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4                               // vibraphone c4
        #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5                               // vibraphone c5
        #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_HARP_C4                                     // harp c4
        #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_FEMALE_CHOIRS_C5                            // female choirs c5
        #define MUX_SMP_DP_FEMALE_CHOIRS_C5 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_MUS_DP_GTS == TRUE
    #if MUX_MAX_DIRECTSOUND_VOICES < 9
        #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 9
    #endif
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE                            // orchestral snare
        #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_GLOCKENSPIEL_C7                             // glockenspiel c7
        #define MUX_SMP_DP_GLOCKENSPIEL_C7 TRUE
    #undef MUX_SMP_DP_XYLOPHONE_C4                                // xylophone c4
        #define MUX_SMP_DP_XYLOPHONE_C4 TRUE
    #undef MUX_SMP_DP_XYLOPHONE_C5                                // xylophone c5
        #define MUX_SMP_DP_XYLOPHONE_C5 TRUE
    #undef MUX_SMP_DP_XYLOPHONE_C6                                // xylophone c6
        #define MUX_SMP_DP_XYLOPHONE_C6 TRUE
    #undef MUX_SMP_DP_TIMPANI_F2                                  // timpani f2
        #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_TIMPANI_AS2                                 // timpani a#2
        #define MUX_SMP_DP_TIMPANI_AS2 TRUE
    #undef MUX_SMP_DP_STRINGS_C2                                  // strings c2
        #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3                                  // strings c3
        #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4                                  // strings c4
        #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5                                  // strings c5
        #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4                                 // trumpet c#4
        #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5                                 // trumpet c#5
        #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TRUMPET_B5                                  // trumpet b5
        #define MUX_SMP_DP_TRUMPET_B5 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5                              // french horn c5
        #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4                            // sy77 clarinet c4
        #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_SMP_DP_FLUTE_C5                                    // flute c5
        #define MUX_SMP_DP_FLUTE_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C6                                    // flute c6
        #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_SMP_DP_FLUTE_C7                                    // flute c7
        #define MUX_SMP_DP_FLUTE_C7 TRUE
    #undef MUX_GRP_DP_DUNGEON
        #define MUX_GRP_DP_DUNGEON TRUE
#endif

#if MUX_DEBUG_DIRECTSOUND
    #undef MUX_MAX_DIRECTSOUND_VOICES
        #define MUX_MAX_DIRECTSOUND_VOICES 15
    #undef MUX_SMP_PSG_NOISE_11
    #define MUX_SMP_PSG_NOISE_11 TRUE
    #undef MUX_SMP_DP_808_SNARE
    #define MUX_SMP_DP_808_SNARE TRUE
    #undef MUX_SMP_DP_ACCORDION_C2
    #define MUX_SMP_DP_ACCORDION_C2 TRUE
    #undef MUX_SMP_DP_ACCORDION_C3
    #define MUX_SMP_DP_ACCORDION_C3 TRUE
    #undef MUX_SMP_DP_ACCORDION_C4
    #define MUX_SMP_DP_ACCORDION_C4 TRUE
    #undef MUX_SMP_DP_ACCORDION_C5
    #define MUX_SMP_DP_ACCORDION_C5 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E2
    #define MUX_SMP_DP_ACOUSTIC_GUITAR_E2 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E3
    #define MUX_SMP_DP_ACOUSTIC_GUITAR_E3 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E4
    #define MUX_SMP_DP_ACOUSTIC_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR_E5
    #define MUX_SMP_DP_ACOUSTIC_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_AFRICA_DRUM
    #define MUX_SMP_DP_AFRICA_DRUM TRUE
    #undef MUX_SMP_DP_ALTO_SAX_C4
    #define MUX_SMP_DP_ALTO_SAX_C4 TRUE
    #undef MUX_SMP_DP_COMPRESSED_KICK
    #define MUX_SMP_DP_COMPRESSED_KICK TRUE
    #undef MUX_SMP_DP_KICK1
    #define MUX_SMP_DP_KICK1 TRUE
    #undef MUX_SMP_DP_SD90_KICK
    #define MUX_SMP_DP_SD90_KICK TRUE
    #undef MUX_SMP_DP_KICK2
    #define MUX_SMP_DP_KICK2 TRUE
    #undef MUX_SMP_DP_BLUES_CHUG_A3
    #define MUX_SMP_DP_BLUES_CHUG_A3 TRUE
    #undef MUX_SMP_DP_BONGO
    #define MUX_SMP_DP_BONGO TRUE
    #undef MUX_SMP_DP_CABASA
    #define MUX_SMP_DP_CABASA TRUE
    #undef MUX_SMP_DP_CASTANET
    #define MUX_SMP_DP_CASTANET TRUE
    #undef MUX_SMP_DP_COWBELL
    #define MUX_SMP_DP_COWBELL TRUE
    #undef MUX_SMP_DP_CHINA_CYMBAL
    #define MUX_SMP_DP_CHINA_CYMBAL TRUE
    #undef MUX_SMP_DP_CLAVI_C2
    #define MUX_SMP_DP_CLAVI_C2 TRUE
    #undef MUX_SMP_DP_CLAVI_C3
    #define MUX_SMP_DP_CLAVI_C3 TRUE
    #undef MUX_SMP_DP_CLAVI_C4
    #define MUX_SMP_DP_CLAVI_C4 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C2
    #define MUX_SMP_DP_CLEAN_GUITAR_C2 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C3
    #define MUX_SMP_DP_CLEAN_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_CLEAN_GUITAR_C4
    #define MUX_SMP_DP_CLEAN_GUITAR_C4 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT1
    #define MUX_SMP_DP_CLOSED_HI_HAT1 TRUE
    #undef MUX_SMP_DP_CLOSED_HI_HAT2
    #define MUX_SMP_DP_CLOSED_HI_HAT2 TRUE
    #undef MUX_SMP_DP_CYMBAL
    #define MUX_SMP_DP_CYMBAL TRUE
    #undef MUX_SMP_DP_SD90_DIST_GUITAR_C2
    #define MUX_SMP_DP_SD90_DIST_GUITAR_C2 TRUE
    #undef MUX_SMP_DP_SD90_DIST_GUITAR_C3
    #define MUX_SMP_DP_SD90_DIST_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_SD90_DIST_GUITAR_C4
    #define MUX_SMP_DP_SD90_DIST_GUITAR_C4 TRUE
    #undef MUX_SMP_DP_SD90_DIST_GUITAR_C5
    #define MUX_SMP_DP_SD90_DIST_GUITAR_C5 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_B5
    #define MUX_SMP_DP_DIST_GUITAR_B5 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_C3
    #define MUX_SMP_DP_DIST_GUITAR_C3 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E2
    #define MUX_SMP_DP_DIST_GUITAR_E2 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E4
    #define MUX_SMP_DP_DIST_GUITAR_E4 TRUE
    #undef MUX_SMP_DP_DIST_GUITAR_E5
    #define MUX_SMP_DP_DIST_GUITAR_E5 TRUE
    #undef MUX_SMP_DP_DRAGON_DRUM
    #define MUX_SMP_DP_DRAGON_DRUM TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C4
    #define MUX_SMP_DP_ELECTRIC_PIANO2_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO2_C5
    #define MUX_SMP_DP_ELECTRIC_PIANO2_C5 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C4
    #define MUX_SMP_DP_ELECTRIC_PIANO_C4 TRUE
    #undef MUX_SMP_DP_ELECTRIC_PIANO_C5
    #define MUX_SMP_DP_ELECTRIC_PIANO_C5 TRUE
    #undef MUX_SMP_DP_EXPLOSION
    #define MUX_SMP_DP_EXPLOSION TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C3
    #define MUX_SMP_DP_FRENCH_HORN_C3 TRUE
    #undef MUX_SMP_DP_FRENCH_HORN_C5
    #define MUX_SMP_DP_FRENCH_HORN_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C5
    #define MUX_SMP_DP_FLUTE_C5 TRUE
    #undef MUX_SMP_DP_FLUTE_C6
    #define MUX_SMP_DP_FLUTE_C6 TRUE
    #undef MUX_SMP_DP_FLUTE_C7
    #define MUX_SMP_DP_FLUTE_C7 TRUE
    #undef MUX_SMP_DP_FRETLESS_BASS_D2
    #define MUX_SMP_DP_FRETLESS_BASS_D2 TRUE
    #undef MUX_SMP_DP_GLOCKENSPIEL_C7
    #define MUX_SMP_DP_GLOCKENSPIEL_C7 TRUE
    #undef MUX_SMP_DP_HANDCLAP
    #define MUX_SMP_DP_HANDCLAP TRUE
    #undef MUX_SMP_DP_HANDCLAP1
    #define MUX_SMP_DP_HANDCLAP1 TRUE
    #undef MUX_SMP_DP_HARMONICA_C4
    #define MUX_SMP_DP_HARMONICA_C4 TRUE
    #undef MUX_SMP_DP_HARP_C4
    #define MUX_SMP_DP_HARP_C4 TRUE
    #undef MUX_SMP_DP_HARP_C5
    #define MUX_SMP_DP_HARP_C5 TRUE
    #undef MUX_SMP_DP_HARP_C6
    #define MUX_SMP_DP_HARP_C6 TRUE
    #undef MUX_SMP_DP_HARP_C7
    #define MUX_SMP_DP_HARP_C7 TRUE
    #undef MUX_SMP_DP_HIGH_CONGA
    #define MUX_SMP_DP_HIGH_CONGA TRUE
    #undef MUX_SMP_DP_INDIAN_PERC
    #define MUX_SMP_DP_INDIAN_PERC TRUE
    #undef MUX_SMP_DP_JINGLE_BELL
    #define MUX_SMP_DP_JINGLE_BELL TRUE
    #undef MUX_SMP_DP_VIBRASLAP
    #define MUX_SMP_DP_VIBRASLAP TRUE
    #undef MUX_SMP_DP_MARIMBA_C4
    #define MUX_SMP_DP_MARIMBA_C4 TRUE
    #undef MUX_SMP_DP_MARIMBA_C5
    #define MUX_SMP_DP_MARIMBA_C5 TRUE
    #undef MUX_SMP_DP_MARIMBA_C6
    #define MUX_SMP_DP_MARIMBA_C6 TRUE
    #undef MUX_SMP_DP_SD90_TIMPANI_C3
    #define MUX_SMP_DP_SD90_TIMPANI_C3 TRUE
    #undef MUX_SMP_DP_SD90_TIMPANI_C4
    #define MUX_SMP_DP_SD90_TIMPANI_C4 TRUE
    #undef MUX_SMP_DP_MUTE_CONGA
    #define MUX_SMP_DP_MUTE_CONGA TRUE
    #undef MUX_SMP_DP_OBOE_C4
    #define MUX_SMP_DP_OBOE_C4 TRUE
    #undef MUX_SMP_DP_ORCHESTRA_G4
    #define MUX_SMP_DP_ORCHESTRA_G4 TRUE
    #undef MUX_SMP_DP_ORCHESTRAL_SNARE
    #define MUX_SMP_DP_ORCHESTRAL_SNARE TRUE
    #undef MUX_SMP_DP_ORCH_HIT_C3
    #define MUX_SMP_DP_ORCH_HIT_C3 TRUE
    #undef MUX_SMP_DP_ORCH_LOW_CS3
    #define MUX_SMP_DP_ORCH_LOW_CS3 TRUE
    #undef MUX_SMP_DP_ORCH_LOW_BRASS_B3
    #define MUX_SMP_DP_ORCH_LOW_BRASS_B3 TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT
    #define MUX_SMP_DP_OPEN_HI_HAT TRUE
    #undef MUX_SMP_DP_OPEN_HI_HAT2
    #define MUX_SMP_DP_OPEN_HI_HAT2 TRUE
    #undef MUX_SMP_DP_ORGAN1_C3
    #define MUX_SMP_DP_ORGAN1_C3 TRUE
    #undef MUX_SMP_DP_ORGAN1_C4
    #define MUX_SMP_DP_ORGAN1_C4 TRUE
    #undef MUX_SMP_DP_ORGAN1_C5
    #define MUX_SMP_DP_ORGAN1_C5 TRUE
    #undef MUX_SMP_DP_ORGAN1_C6
    #define MUX_SMP_DP_ORGAN1_C6 TRUE
    #undef MUX_SMP_DP_ORGAN4_C4
    #define MUX_SMP_DP_ORGAN4_C4 TRUE
    #undef MUX_SMP_DP_ORGAN4_C5
    #define MUX_SMP_DP_ORGAN4_C5 TRUE
    #undef MUX_SMP_DP_ORGAN5_C4
    #define MUX_SMP_DP_ORGAN5_C4 TRUE
    #undef MUX_SMP_DP_PEDAL_HI_HAT
    #define MUX_SMP_DP_PEDAL_HI_HAT TRUE
    #undef MUX_SMP_DP_PIZZ_G4
    #define MUX_SMP_DP_PIZZ_G4 TRUE
    #undef MUX_SMP_DP_PIZZ_G5
    #define MUX_SMP_DP_PIZZ_G5 TRUE
    #undef MUX_SMP_DP_PICK_BASS_E1
    #define MUX_SMP_DP_PICK_BASS_E1 TRUE
    #undef MUX_SMP_DP_POWER_GUITAR_B2
    #define MUX_SMP_DP_POWER_GUITAR_B2 TRUE
    #undef MUX_SMP_DP_POWER_GUITAR_E2
    #define MUX_SMP_DP_POWER_GUITAR_E2 TRUE
    #undef MUX_SMP_DP_POWER_GUITAR_E3
    #define MUX_SMP_DP_POWER_GUITAR_E3 TRUE
    #undef MUX_SMP_DP_POWER_SNARE
    #define MUX_SMP_DP_POWER_SNARE TRUE
    #undef MUX_SMP_DP_REVERSE_CYMBAL
    #define MUX_SMP_DP_REVERSE_CYMBAL TRUE
    #undef MUX_SMP_DP_RIDE_BELL
    #define MUX_SMP_DP_RIDE_BELL TRUE
    #undef MUX_SMP_DP_RIDE_CYMBAL
    #define MUX_SMP_DP_RIDE_CYMBAL TRUE
    #undef MUX_SMP_DP_RIM
    #define MUX_SMP_DP_RIM TRUE
    #undef MUX_SMP_DP_SHAKER
    #define MUX_SMP_DP_SHAKER TRUE
    #undef MUX_SMP_DP_SLAP_BASS_C2
    #define MUX_SMP_DP_SLAP_BASS_C2 TRUE
    #undef MUX_SMP_DP_SLAP_BASS_G1
    #define MUX_SMP_DP_SLAP_BASS_G1 TRUE
    #undef MUX_SMP_DP_SNARE1
    #define MUX_SMP_DP_SNARE1 TRUE
    #undef MUX_SMP_DP_SNARE2
    #define MUX_SMP_DP_SNARE2 TRUE
    #undef MUX_SMP_DP_STINGRAY_BASS_E1
    #define MUX_SMP_DP_STINGRAY_BASS_E1 TRUE
    #undef MUX_SMP_DP_STRINGS_C2
    #define MUX_SMP_DP_STRINGS_C2 TRUE
    #undef MUX_SMP_DP_STRINGS_C3
    #define MUX_SMP_DP_STRINGS_C3 TRUE
    #undef MUX_SMP_DP_STRINGS_C4
    #define MUX_SMP_DP_STRINGS_C4 TRUE
    #undef MUX_SMP_DP_STRINGS_C5
    #define MUX_SMP_DP_STRINGS_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C1
    #define MUX_SMP_DP_STEINWAY_PIANO_C1 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C2
    #define MUX_SMP_DP_STEINWAY_PIANO_C2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C3
    #define MUX_SMP_DP_STEINWAY_PIANO_C3 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C4
    #define MUX_SMP_DP_STEINWAY_PIANO_C4 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C5
    #define MUX_SMP_DP_STEINWAY_PIANO_C5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C6
    #define MUX_SMP_DP_STEINWAY_PIANO_C6 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_C7
    #define MUX_SMP_DP_STEINWAY_PIANO_C7 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_F5
    #define MUX_SMP_DP_STEINWAY_PIANO_F5 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G2
    #define MUX_SMP_DP_STEINWAY_PIANO_G2 TRUE
    #undef MUX_SMP_DP_STEINWAY_PIANO_G4
    #define MUX_SMP_DP_STEINWAY_PIANO_G4 TRUE
    #undef MUX_SMP_DP_SY77_CLARINET_C4
    #define MUX_SMP_DP_SY77_CLARINET_C4 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS1_C2
    #define MUX_SMP_DP_SYNTH_BASS1_C2 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS2_C2
    #define MUX_SMP_DP_SYNTH_BASS2_C2 TRUE
    #undef MUX_SMP_DP_SYNTH_BASS_C2
    #define MUX_SMP_DP_SYNTH_BASS_C2 TRUE
    #undef MUX_SMP_DP_TAMBOURINE
    #define MUX_SMP_DP_TAMBOURINE TRUE
    #undef MUX_SMP_DP_TIMPANI_AS2
    #define MUX_SMP_DP_TIMPANI_AS2 TRUE
    #undef MUX_SMP_DP_TIMPANI_F2
    #define MUX_SMP_DP_TIMPANI_F2 TRUE
    #undef MUX_SMP_DP_TOM1
    #define MUX_SMP_DP_TOM1 TRUE
    #undef MUX_SMP_DP_TOM
    #define MUX_SMP_DP_TOM TRUE
    #undef MUX_SMP_DP_TRUMPET_B5
    #define MUX_SMP_DP_TRUMPET_B5 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS4
    #define MUX_SMP_DP_TRUMPET_CS4 TRUE
    #undef MUX_SMP_DP_TRUMPET_CS5
    #define MUX_SMP_DP_TRUMPET_CS5 TRUE
    #undef MUX_SMP_DP_TRIANGLE
    #define MUX_SMP_DP_TRIANGLE TRUE
    #undef MUX_SMP_DP_TROMBONE_C3
    #define MUX_SMP_DP_TROMBONE_C3 TRUE
    #undef MUX_SMP_DP_TROMBONE_C4
    #define MUX_SMP_DP_TROMBONE_C4 TRUE
    #undef MUX_SMP_DP_TROMBONE_C5
    #define MUX_SMP_DP_TROMBONE_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C4
    #define MUX_SMP_DP_TUBULAR_BELL_C4 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C5
    #define MUX_SMP_DP_TUBULAR_BELL_C5 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C6
    #define MUX_SMP_DP_TUBULAR_BELL_C6 TRUE
    #undef MUX_SMP_DP_TUBULAR_BELL_C7
    #define MUX_SMP_DP_TUBULAR_BELL_C7 TRUE
    #undef MUX_SMP_DP_TUBA_C2
    #define MUX_SMP_DP_TUBA_C2 TRUE
    #undef MUX_SMP_DP_TUBA_C3
    #define MUX_SMP_DP_TUBA_C3 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C2
    #define MUX_SMP_DP_VIBRAPHONE_C2 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C3
    #define MUX_SMP_DP_VIBRAPHONE_C3 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C4
    #define MUX_SMP_DP_VIBRAPHONE_C4 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C5
    #define MUX_SMP_DP_VIBRAPHONE_C5 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C6
    #define MUX_SMP_DP_VIBRAPHONE_C6 TRUE
    #undef MUX_SMP_DP_VIBRAPHONE_C7
    #define MUX_SMP_DP_VIBRAPHONE_C7 TRUE
    #undef MUX_SMP_DP_VIOLIN_C2
    #define MUX_SMP_DP_VIOLIN_C2 TRUE
    #undef MUX_SMP_DP_VIOLIN_C4
    #define MUX_SMP_DP_VIOLIN_C4 TRUE
    #undef MUX_SMP_DP_VIOLIN_C5
    #define MUX_SMP_DP_VIOLIN_C5 TRUE
    #undef MUX_SMP_DP_VIOLIN_C6
    #define MUX_SMP_DP_VIOLIN_C6 TRUE
    #undef MUX_SMP_DP_WHISTLE_C6
    #define MUX_SMP_DP_WHISTLE_C6 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_D3
    #define MUX_SMP_DP_WOODY_BASS_D3 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_G1
    #define MUX_SMP_DP_WOODY_BASS_G1 TRUE
    #undef MUX_SMP_DP_WOODY_BASS_GS2
    #define MUX_SMP_DP_WOODY_BASS_GS2 TRUE
    #undef MUX_SMP_DP_WOODBLOCK
    #define MUX_SMP_DP_WOODBLOCK TRUE
    #undef MUX_SMP_DP_RECORDER_C5
    #define MUX_SMP_DP_RECORDER_C5 TRUE
    #undef MUX_SMP_DP_XYLOPHONE_C3
    #define MUX_SMP_DP_XYLOPHONE_C3 TRUE
    #undef MUX_SMP_DP_XYLOPHONE_C4
    #define MUX_SMP_DP_XYLOPHONE_C4 TRUE
    #undef MUX_SMP_DP_XYLOPHONE_C5
    #define MUX_SMP_DP_XYLOPHONE_C5 TRUE
    #undef MUX_SMP_DP_XYLOPHONE_C6
    #define MUX_SMP_DP_XYLOPHONE_C6 TRUE
    #undef MUX_SMP_DP_XYLOPHONE_C7
    #define MUX_SMP_DP_XYLOPHONE_C7 TRUE
    #undef MUX_SMP_DP_ACOUSTIC_GUITAR2_C2
    #define MUX_SMP_DP_ACOUSTIC_GUITAR2_C2 TRUE
    #undef MUX_SMP_DP_BANJO_C3
    #define MUX_SMP_DP_BANJO_C3 TRUE
    #undef MUX_SMP_DP_BANJO_C4
    #define MUX_SMP_DP_BANJO_C4 TRUE
    #undef MUX_SMP_DP_EURO_KICK
    #define MUX_SMP_DP_EURO_KICK TRUE
    #undef MUX_SMP_DP_EURO_SAW_C4
    #define MUX_SMP_DP_EURO_SAW_C4 TRUE
    #undef MUX_SMP_DP_EURO_SNARE
    #define MUX_SMP_DP_EURO_SNARE TRUE
    #undef MUX_SMP_DP_FRET_NOISE_C4
    #define MUX_SMP_DP_FRET_NOISE_C4 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C3
    #define MUX_SMP_DP_MIDI_PIANO_C3 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C4
    #define MUX_SMP_DP_MIDI_PIANO_C4 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C5
    #define MUX_SMP_DP_MIDI_PIANO_C5 TRUE
    #undef MUX_SMP_DP_MIDI_PIANO_C6
    #define MUX_SMP_DP_MIDI_PIANO_C6 TRUE
    #undef MUX_SMP_DP_MAJOR_HIT_C4
    #define MUX_SMP_DP_MAJOR_HIT_C4 TRUE
    #undef MUX_SMP_DP_FEMALE_CHOIRS_C5
    #define MUX_SMP_DP_FEMALE_CHOIRS_C5 TRUE
    #undef MUX_SMP_DP_MINOR_HIT_C4
    #define MUX_SMP_DP_MINOR_HIT_C4 TRUE
    #undef MUX_SMP_DP_MALE_CHOIRS_C4
    #define MUX_SMP_DP_MALE_CHOIRS_C4 TRUE
    #undef MUX_SMP_DP_MALE_CHOIRS_C3
    #define MUX_SMP_DP_MALE_CHOIRS_C3 TRUE
    #undef MUX_SMP_DP_MT_CORONET_WIND
    #define MUX_SMP_DP_MT_CORONET_WIND TRUE
    #undef MUX_SMP_DP_MUSIC_BOX_C2
    #define MUX_SMP_DP_MUSIC_BOX_C2 TRUE
    #undef MUX_SMP_DP_MUSIC_BOX_C3
    #define MUX_SMP_DP_MUSIC_BOX_C3 TRUE
    #undef MUX_SMP_DP_MUSIC_BOX_C4
    #define MUX_SMP_DP_MUSIC_BOX_C4 TRUE
    #undef MUX_SMP_DP_MUSIC_BOX_D4
    #define MUX_SMP_DP_MUSIC_BOX_D4 TRUE
    #undef MUX_SMP_DP_MUSIC_BOX_D6
    #define MUX_SMP_DP_MUSIC_BOX_D6 TRUE
    #undef MUX_SMP_DP_MUSIC_BOX_G3
    #define MUX_SMP_DP_MUSIC_BOX_G3 TRUE
    #undef MUX_SMP_DP_MUSIC_BOX_G4
    #define MUX_SMP_DP_MUSIC_BOX_G4 TRUE
    #undef MUX_SMP_DP_MUSIC_BOX_G5
    #define MUX_SMP_DP_MUSIC_BOX_G5 TRUE
    #undef MUX_SMP_PSG_12
    #define MUX_SMP_PSG_12 TRUE
    #undef MUX_SMP_PSG_25
    #define MUX_SMP_PSG_25 TRUE
    #undef MUX_SMP_PSG_37
    #define MUX_SMP_PSG_37 TRUE
    #undef MUX_SMP_PSG_50
    #define MUX_SMP_PSG_50 TRUE
    #undef MUX_SMP_PSG_62
    #define MUX_SMP_PSG_62 TRUE
    #undef MUX_SMP_PSG_75
    #define MUX_SMP_PSG_75 TRUE
    #undef MUX_SMP_PSG_87
    #define MUX_SMP_PSG_87 TRUE
#endif

#endif // MUX_SAMPLE_DECLARATIONS_H
