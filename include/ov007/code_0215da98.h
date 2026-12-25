#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "ov004/code_0215a0a0_ov004.h"

struct CellLayout;
struct RelayDigitPos;
struct RelayView;

struct RelayDigitPos {
    /* 0 */ s16 mX;
    /* 2 */ s16 mY;
};

struct RelayView {
    /* 00 */ s32 mAnimFrames;
    /* 04 */ s32 mGainedTotal;
    /* 08 */ s32 mCount;
    /* 0c */ s32 *mHeap;
    /* 10 */ s16 mCell0PosX;
    /* 12 */ s16 mCell0PosY;
    /* 14 */ s16 mAnimPosX;
    /* 16 */ s16 mAnimPosY;
    /* 18 */ s16 mCell1PosX;
    /* 1a */ s16 mCell1PosY;
    /* 1c */ struct RelayDigitPos mGainedDigitPos[8];
    /* 3c */ struct RelayDigitPos mCountDigitPos[8];
    /* 5c */ s16 mStatusPosX;
    /* 5e */ s16 mStatusPosY;
    /* 60 */ Unk02085d14 *mCells;
    /* 64 */ struct CellLayout *mCellLayout;
};

extern void *gRelayArchiveName;
extern struct RelayView *gRelayView;

s32 UpdateRelayView(void);
void InitRelayView(s32 *heap);
