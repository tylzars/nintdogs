#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02085e80.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct SoundEmitter;
struct ItemObject;
struct MBoxWork;
struct AnimFrameState;
struct RecordArmTip;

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
