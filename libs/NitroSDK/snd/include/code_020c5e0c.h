#pragma once

#include "types.h"
#include "code_020723ec.h"

#define KEY_SPLIT_ENTRY_COUNT 8
#define SOUND_COMMAND_ID_PASS_WORK_POINTER 0x1d

// A simple instrument: mWave, then the pair mSecondPair and the halfword mLastHalfword, copied unchanged.
typedef struct InstSimple {
    /* 00 */ UnsignedHalfwordPair mWave;
    /* 04 */ UnsignedHalfwordPair mKeyAndEnvelope;
    /* 08 */ u16 mReleaseAndPan;
} InstSimple;

// Values of SNDInstData.mType. The five simple types share the InstSimple layout; the code does not tell them apart.
enum {
    INSTRUMENT_KIND_SIMPLE_FIRST = 1,
    INSTRUMENT_KIND_SIMPLE_SECOND,
    INSTRUMENT_KIND_SIMPLE_THIRD,
    INSTRUMENT_KIND_SIMPLE_FOURTH,
    INSTRUMENT_KIND_SIMPLE_FIFTH,
    INSTRUMENT_KIND_DRUM_SET = 0x10,
    INSTRUMENT_KIND_KEY_SPLIT,
};

// Two bytes (the second minus the first plus one is the number of entries), then the 12-byte entries.
typedef struct InstDrumSet {
    /* 00 */ u8 mMin;
    /* 01 */ u8 mMax;
    /* 02 */ SNDInstData mInstOffset[1];
} InstDrumSet;

#define KEY_SPLIT_ARRAY_LENGTH 8

// Eight bytes (0 for an unused entry), then eight 12-byte entries.
typedef struct InstKeySplit {
    /* 00 */ u8 mKey[KEY_SPLIT_ARRAY_LENGTH];
    /* 08 */ SNDInstData mInstOffset[KEY_SPLIT_ARRAY_LENGTH];
} InstKeySplit;

#ifdef __cplusplus
extern "C" {
#endif

void *SND_GetWaveDataAddress(SNDWaveArc *waveArc, u32 index);
void SND_SetWaveDataAddress(SNDWaveArc *waveArc, u32 index, void *address);
u32 SND_GetWaveDataCount(SNDWaveArc *waveArc);
u32 SND_GetNextInstData(SNDBankData *bank, SNDInstData *inst, SNDInstPos *pos);
void SND_GetFirstInstDataPos(SNDInstPos *pos);

#ifdef __cplusplus
}
#endif
