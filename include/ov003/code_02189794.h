#pragma once

#include "main/code_020208f4.h"
#include "main/code_020dbb00.h"

void UpdateDogTapCameraReset(struct DogObject *dog, BOOL skipTaps);
BOOL UpdateDogRubFace(struct DogObject *dog, s32 pose, s32 mouthLeaveRange, s32 mouthRange, u16 mouthBase);
void UpdateDogPoseFace(struct DogObject *dog, s32 pose);
void UpdateDogFaceAndLook(struct DogObject *dog);
void StartDogFocus(struct DogObject *dog);
void UpdateDogFocusTouch(struct DogObject *dog);

static inline void UpdateDogBodyTouchCursor(struct DogObject *dog) {
    if (IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos,
                        MUL_FIXED12_ROUNDED(GetDogScaleSquared_inline(dog), 0x1004)) ||
        IsTouchHeldNear(gDogFieldControl, &dog->mChestOffsetPos,
                        MUL_FIXED12_ROUNDED(GetDogScaleSquared_inline(dog), 0x14d2)) ||
        IsTouchHeldNear(gDogFieldControl, dog->mWaistTailOffsetPos,
                        MUL_FIXED12_ROUNDED(GetDogScaleSquared_inline(dog), 0x14d2))) {
        dog->mCounters.mOffPointFrames = 0;
        dog->mCounters.mTouchMoveLevel = 1;
    } else {
        dog->mCounters.mOffPointFrames = 1;
        dog->mCounters.mTouchMoveLevel = 0;
    }
    if (dog->mCounters.mOffPointFrames == 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    UpdateDogPoseFace(dog, GetDogAnimPose(dog));
}

static inline void UpdateDogFacingUntilAnimEnd(struct DogObject *dog, s32 nextState) {
    UpdateDogBodyTouchCursor(dog);
    TurnDogToCamera(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, nextState);
}

static inline void UpdateDogBodyTouch(struct DogObject *dog) {
    if (IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos,
                        MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x1004)) ||
        IsTouchHeldNear(gDogFieldControl, &dog->mChestOffsetPos,
                        MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x14d2)) ||
        IsTouchHeldNear(gDogFieldControl, dog->mWaistTailOffsetPos,
                        MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x14d2))) {
        dog->mCounters.mOffPointFrames = 0;
        dog->mCounters.mTouchMoveLevel = 1;
    } else {
        dog->mCounters.mOffPointFrames = 1;
        dog->mCounters.mTouchMoveLevel = 0;
    }
    if (dog->mCounters.mOffPointFrames == 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    UpdateDogPoseFace(dog, GetDogAnimPose(dog));
}
