#pragma once

#include "types.h"

struct NNSSndHeap;

typedef struct SNDWaveArc SNDWaveArc;

typedef struct UnsignedHalfwordPair {
    /* 00 */ u16 mFirst;
    /* 02 */ u16 mSecond;
} UnsignedHalfwordPair;

typedef struct InstKeyAndEnvelope {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
} InstKeyAndEnvelope;

// A simple instrument: mWave, then the pair mSecondPair and the halfword mLastHalfword, copied unchanged.
typedef struct InstSimple {
    /* 00 */ UnsignedHalfwordPair mWave;
    /* 04 */ InstKeyAndEnvelope mKeyAndEnvelope;
    /* 08 */ u16 mReleaseAndPan;
} InstSimple;

typedef struct SNDInstData {
    /* 00 */ u8 mType;
    /* 02 */ InstSimple mSimple;
} SNDInstData;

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

void NNS_SndHeapDestroy(struct NNSSndHeap *heap);
struct NNSSndHeap *NNS_SndHeapCreate(void *startAddress, u32 size);
BOOL LoadSingleWaves(SNDWaveArc *waveArc, SNDBankData *bank, s32 waveArcNo, u32 fileId, struct NNSSndHeap *heap);
BOOL LoadSingleWave(SNDWaveArc *waveArc, s32 waveNo, u32 fileId, struct NNSSndHeap *heap);
void SingleWaveDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void WaveArcTableDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
