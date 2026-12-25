#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02085e80.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct LayoutImageSize;
struct SoundEmitter;
struct ItemObject;
struct MBoxWork;
struct AnimFrameState;
struct RecordArmTip;

struct LayoutImageSize {
    /* 0 */ u8 mWidth;
    /* 1 */ u8 mHeight;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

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

struct AnimFrameState {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s16 mFrameCount;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mFrameIndex;
};

struct RecordArmTip {
    /* 0 */ u8 mX;
    /* 1 */ u8 mY;
};

void InitRecordItem(struct ItemObject *item, NNSFndHeapHandle heap, s32 discKind);
