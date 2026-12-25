#pragma once

#include "random_number_sequence.h"
#include "Camera/camera_view_compositions.h"

struct ItemObject;

#define DOG_SHOW_FIELD_THEATER 0x12
#define DOG_SHOW_SWEEP_DOWN 0
#define DOG_SHOW_SWEEP_UP 1
#define DOG_SHOW_SWEEP_PULL_OUT 2
#define DOG_SHOW_STATE_SWEEP 0
#define DOG_SHOW_STATE_DOG_VIEW 1
#define DOG_SHOW_STATE_PULL_BACK 2
#define DOG_SHOW_SWEEP_FRAMES 0x3e8
#define DOG_SHOW_PULL_FRAMES 0x1f4
#define DOG_SHOW_PULL_STEP 0x19a
#define DOG_SHOW_THEATER_PULL_STEP 0xcd

struct DogShowCamera {
    /* 00 */ s32 mState;
    /* 04 */ struct CameraView mView;
    /* 2c */ u8 mShotStep;
    /* 2d */ u8 pad_2d[0x3];
    /* 30 */ s32 mStepAfterPull;
    /* 34 */ s32 mDistance;
    /* 38 */ u16 mAngle;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ s32 mHeight;
    /* 40 */ s16 mShotTimer;
    /* 42 */ s16 mDogIndex;
    /* 44 */ s32 mViewChoice;
};

void InitItemBoxItem(struct ItemObject *item, s32 *heap, s32 kind);
void InitItemBoxAItem(struct ItemObject *item, s32 *heap);
void InitItemBoxBItem(struct ItemObject *item, s32 *heap);
void NopRemoveItemBoxItem(struct ItemObject *item);
void PutItemBoxInDogMouth(struct ItemObject *item);
void EnterItemBoxState(struct ItemObject *item);

static inline s32 RandomDogShowSweepRange_inline(s32 min, s32 max) {
    s32 ratio;

    ratio = TO_FIXED12((s32) rand()) / 0x7fff;
    return min + MulFixedRounded_inline(max - min, ratio);
}
