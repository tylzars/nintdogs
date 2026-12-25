#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_020dbb00.h"

struct DogObject;

void UpdateDogFocusTouch(struct DogObject *dog);
void StartDogFocus(struct DogObject *dog);
void UpdateDogFaceAndLook(struct DogObject *dog);
void UpdateDogPoseFace(struct DogObject *dog, s32 pose);
BOOL UpdateDogRubFace(struct DogObject *dog, s32 pose, s32 mouthLeaveRange, s32 mouthRange, u16 mouthBase);
void UpdateDogTapCameraReset(struct DogObject *dog, BOOL skipTaps);

static inline void UpdateDogTouch569(struct DogObject *dog) {
    if (IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos,
                        MUL_FIXED12_ROUNDED(GetDogScaleSquared_inline(dog), 0x1004)) != 0 ||
        IsTouchHeldNear(gDogFieldControl, &dog->mChestOffsetPos,
                        MUL_FIXED12_ROUNDED(GetDogScaleSquared_inline(dog), 0x14d2)) != 0 ||
        IsTouchHeldNear(gDogFieldControl, dog->mWaistTailOffsetPos,
                        MUL_FIXED12_ROUNDED(GetDogScaleSquared_inline(dog), 0x14d2)) != 0) {
        dog->mCounters.mOffPointFrames = 0;
        dog->mCounters.mTouchMoveLevel = 1;
    } else {
        dog->mCounters.mOffPointFrames = 1;
        dog->mCounters.mTouchMoveLevel = 0;
    }
    if (dog->mCounters.mOffPointFrames == 0) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
    UpdateDogPoseFace(dog, GetDogAnimPose(dog));
}

static inline void UpdateDogUntilAnimEnd569(struct DogObject *dog, s32 nextState) {
    UpdateDogTouch569(dog);
    TurnDogToCamera(dog);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, nextState);
}

static inline void UpdateSideMoveDogTouch(struct DogObject *dog) {
    if (IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos,
                        MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x1004)) != 0 ||
        IsTouchHeldNear(gDogFieldControl, &dog->mChestOffsetPos,
                        MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x14d2)) != 0 ||
        IsTouchHeldNear(gDogFieldControl, dog->mWaistTailOffsetPos,
                        MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x14d2)) != 0) {
        dog->mCounters.mOffPointFrames = 0;
        dog->mCounters.mTouchMoveLevel = 1;
    } else {
        dog->mCounters.mOffPointFrames = 1;
        dog->mCounters.mTouchMoveLevel = 0;
    }
    if (dog->mCounters.mOffPointFrames == 0) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
    UpdateDogPoseFace(dog, GetDogAnimPose(dog));
}
