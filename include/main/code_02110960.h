#pragma once

#include "sound_archive_setup.h"

struct ItemObject;

struct HeliWork {
    /* 0 */ s32 mFlightFrames;
    /* 4 */ s32 mLiftLevel;
    /* 8 */ s32 mRotorPerFrame;
    /* c */ u16 mRotorAngle;
    /* 10 */ s32 mPrANodeIndex;
    /* 14 */ s32 mPrBNodeIndex;
};

extern const u8 gHeliPrANodeName[];
extern const u8 gHeliPrBNodeName[];

void InitHeliItem(struct ItemObject *item, NNSFndHeapHandle heap, s32 kind);
