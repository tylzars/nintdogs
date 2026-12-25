#pragma once

#include "types.h"

#define KEY_SPLIT_ENTRY_COUNT 8
#define SOUND_COMMAND_ID_PASS_WORK_POINTER 0x1d

#define KEY_SPLIT_ARRAY_LENGTH 8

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

typedef struct UnsignedHalfwordPair {
    /* 00 */ u16 mFirst;
    /* 02 */ u16 mSecond;
} UnsignedHalfwordPair;

typedef struct InstKeyAndEnvelope {
    /* 00 */ u8 mKey;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
} InstKeyAndEnvelope;

// A simple instrument: mWave, then the pair mKeyAndEnvelope and the halfword mReleaseAndPan, copied unchanged.
typedef struct InstSimple {
    /* 00 */ UnsignedHalfwordPair mWave;
    /* 04 */ InstKeyAndEnvelope mKeyAndEnvelope;
    /* 08 */ u16 mReleaseAndPan;
} InstSimple;

typedef struct SNDInstData {
    /* 00 */ u8 mType;
    /* 02 */ InstSimple mSimple;
} SNDInstData;

// Two bytes (the second minus the first plus one is the number of entries), then the 12-byte entries.
typedef struct InstDrumSet {
    /* 00 */ u8 mMin;
    /* 01 */ u8 mMax;
    /* 02 */ SNDInstData mInstOffset[1];
} InstDrumSet;

// Eight bytes (0 for an unused entry), then eight 12-byte entries.
typedef struct InstKeySplit {
    /* 00 */ u8 mKey[KEY_SPLIT_ARRAY_LENGTH];
    /* 08 */ SNDInstData mInstOffset[KEY_SPLIT_ARRAY_LENGTH];
} InstKeySplit;
typedef struct SNDWaveArc SNDWaveArc;

// Position in the entries of an SNDBankData, set by SND_GetFirstInstDataPos and advanced by SND_GetNextInstData.
typedef struct SNDInstPos {
    /* 00 */ u32 mPrgNo;
    /* 04 */ u32 mIndex;
} SNDInstPos;

// A bank's link to a wave archive: mWaveArc and the next link in that archive's chain.
typedef struct SNDWaveArcLink {
    /* 00 */ SNDWaveArc *mWaveArc;
    /* 04 */ struct SNDWaveArcLink *mNext;
} SNDWaveArcLink;

// Bank file: four wave archive links, then the instrument offsets that SND_GetNextInstData walks.
typedef struct SNDBankData {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u32 mFileSize;
    /* 0c */ u8 mUnk_0c[0xc];
    /* 18 */ SNDWaveArcLink mWaveArcLink[4];
    /* 38 */ u32 mInstCount;
    /* 3c */ u32 mInstOffset[];
} SNDBankData;

struct SNDWaveArc {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u32 mFileSize;
    /* 0c */ u8 mUnk_0c[0xc];
    /* 18 */ SNDWaveArcLink *mTopLink;
    /* 1c */ u8 mReserved[0x1c];
    /* 38 */ u32 mWaveCount;
    /* 3c */ u32 mWaveOffset[];
};

void SND_GetFirstInstDataPos(SNDInstPos *pos);
u32 SND_GetNextInstData(SNDBankData *bank, SNDInstData *inst, SNDInstPos *pos);
u32 SND_GetWaveDataCount(SNDWaveArc *waveArc);
void SND_SetWaveDataAddress(SNDWaveArc *waveArc, u32 index, void *address);
void *SND_GetWaveDataAddress(SNDWaveArc *waveArc, u32 index);
