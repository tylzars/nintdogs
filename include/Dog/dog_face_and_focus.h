#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Field/field_state_control.h"
#include "Field/field_items_and_touch.h"

void UpdateDogTapCameraReset(struct DogObject *dog, BOOL skipTaps);
BOOL UpdateDogRubFace(struct DogObject *dog, s32 pose, s32 mouthLeaveRange, s32 mouthRange, u16 mouthBase);
void UpdateDogPoseFace(struct DogObject *dog, s32 pose);
void UpdateDogFaceAndLook(struct DogObject *dog);
void StartDogFocus(struct DogObject *dog);
void UpdateDogFocusTouch(struct DogObject *dog);

// How far the touch moved since the last frame, both axes added.
static inline s32 GetDogTouchMoveSum_inline(struct FieldControl *control) {
    s32 moveY;
    s32 moveX;

    moveY = control->mTouchMoveY;
    moveX = control->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    return moveX + moveY;
}

static inline void UpdateDogTouchCursor_inline(struct DogObject *dog) {
    s32 touchedSpot;

    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
}

static inline void UpdateDogSettleBow_inline(struct DogObject *dog, BOOL isAnimEnd, s32 nextState) {
    UpdateDogTouchCursor_inline(dog);
    if (!isAnimEnd) {
        return;
    }
    SetDogState(dog, nextState);
}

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
