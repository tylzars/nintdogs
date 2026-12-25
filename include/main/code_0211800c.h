#pragma once

#include "sound_archive_setup.h"

struct ItemObject;

struct MBoxWork {
    /* 00 */ s32 mHandleAngle;
    /* 04 */ s32 mPrevHandleAngle;
    /* 08 */ u16 mTouchAngle;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ struct AnimFrameState *mHandleAnim;
    /* 10 */ struct AnimFrameState *mDrumAnim;
    /* 14 */ void *mHandleNsbca;
    /* 18 */ void *mDrumNsbca;
};

extern const u32 gMBoxHandleNodeName[];
extern const u32 gMBoxDrumNodeName[];

void InitMBoxItem(struct ItemObject *item, NNSFndHeapHandle heap);
