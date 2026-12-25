#pragma once

#include "code_02071e20.h"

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

struct RecordArmTip {
    /* 0 */ u8 mX;
    /* 1 */ u8 mY;
};

void InitRecordItem(struct ItemObject *item, NNSFndHeapHandle heap, s32 discKind);
