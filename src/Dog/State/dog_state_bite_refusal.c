#include "Camera/field_camera_control.h"
#include "Dog/State/dog_state_settle_sitting.h"
#include "Dog/State/dog_state_handstand_turns.h"
#include "Dog/dog_face_and_focus.h"
#include "Dog/Choice/dog_pose_end_choice.h"
#include "Dog/State/dog_state_piano_queue.h"

static inline void UpdateDogPreBite_inline(struct DogObject *dog, s32 frame) {
    BOOL isFrameReached;

    isFrameReached = IsDogAnimFrameAtLeast(dog, frame);
    UpdateDogTapCameraReset(dog, FALSE);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (!isFrameReached) {
        return;
    }
    if (IsSelectedOrFocusDog(dog)) {
        RequestCameraView(CAMERA_VIEW_HOLD, dog->mDogIndex);
        SetDogCameraHoldByFocus(dog);
    }
    dog->mStateCounter2 = 0;
    SetDogState(dog, DOG_STATE_CLOSE_UP_BITE);
}

static inline void UpdateDogTrickBellyUpK_inline(struct DogObject *dog, s32 angle) {
    s32 animId;
    BOOL isEndAnimStarted;

    TurnDogFrontAxis(dog, angle);
    animId = dog->mNextAnimIds[0];
    isEndAnimStarted = FALSE;
    switch (animId) {
        case DOG_ANIM_AOML_K:
        case DOG_ANIM_AOMR_K:
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x193);
            }
            break;
        case DOG_ANIM_WAIT_A_QUICKEST_BLEND:
            if (IsDogAnimFrameAtLeast(dog, 1)) {
                isEndAnimStarted = TRUE;
            }
            break;
    }
    IncrementDogTrickHeldFrames(dog);
    if (ClearDogOtherAction(dog, DOG_POSE_STAND_B)) {
        return;
    }
    if (!isEndAnimStarted) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogTrickBellyUpMToRight(struct DogObject *dog) {
    UpdateDogTrickBellyUpM(dog, 1);
}

void UpdateDogTrickBellyUpMToLeft(struct DogObject *dog) {
    UpdateDogTrickBellyUpM(dog, 0);
}

void UpdateDogTrickBellyUpLeftI(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (ClearDogOtherAction(dog, DOG_POSE_BELLY_UP_L)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_BELLY_UP_LEFT);
}

void UpdateDogTrickBellyUpRightI(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (ClearDogOtherAction(dog, DOG_POSE_BELLY_UP_R)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_BELLY_UP_RIGHT);
}

void UpdateDogTrickBellyUpLeftK(struct DogObject *dog) {
    UpdateDogTrickBellyUpK_inline(dog, 0x1a9);
}

void UpdateDogTrickBellyUpRightK(struct DogObject *dog) {
    UpdateDogTrickBellyUpK_inline(dog, 0xfe57);
}

void UpdateDogTrickJumpF(struct DogObject *dog) {
    if (!AddDogFrontVelocityUpToFrame(dog, 0xc, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0xaf))) {
        if (!AddDogFrontVelocityBetweenFrames(dog, 0xc, 0x31, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0x1d8))) {
            AddDogFrontVelocityBetweenFrames(dog, 0x31, 0x49, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x69));
        }
    }
    IncrementDogTrickHeldFrames(dog);
    if (ClearDogOtherAction(dog, DOG_POSE_STAND_B)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogPreBiteStand(struct DogObject *dog) {
    UpdateDogPreBite_inline(dog, 0xa);
}

void UpdateDogPreBiteStandA(struct DogObject *dog) {
    UpdateDogPreBite_inline(dog, 0xa);
}

void UpdateDogPreBiteStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogPreBiteSit(struct DogObject *dog) {
    UpdateDogPreBite_inline(dog, 0xa);
}

void UpdateDogPreBiteDown(struct DogObject *dog) {
    UpdateDogPreBite_inline(dog, 6);
}

void UpdateDogPreBiteLieLeft(struct DogObject *dog) {
    UpdateDogPreBite_inline(dog, 0x10);
}

void UpdateDogPreBiteLieRight(struct DogObject *dog) {
    UpdateDogPreBite_inline(dog, 0x10);
}

void UpdateDogPreBiteBellyUpLeft(struct DogObject *dog) {
    UpdateDogPreBite_inline(dog, 0x14);
}

void UpdateDogPreBiteBellyUpRight(struct DogObject *dog) {
    UpdateDogPreBite_inline(dog, 0x14);
}

// Per-frame body of a held pose: returns TRUE when a touch, the animation end or the time out changed the state.
BOOL UpdateDogPoseWaitState(struct DogObject *dog, s32 pose, s32 touchMask, BOOL isAnimAtEnd, BOOL isTimedOut) {
    s32 touchedSpot;

    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    UpdateDogPoseFace(dog, pose);
    if (touchedSpot != 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    if (TryStartDogTouchState(dog, pose, touchMask, 0)) {
        return TRUE;
    }
    if (isAnimAtEnd) {
        SetDogState(dog, (s16) (pose + 0xec));
        return TRUE;
    }
    if (!isTimedOut) {
        return FALSE;
    }
    SetDogPoseEndState(dog, pose);
    return TRUE;
}

void UpdateDogRefuseHeadShakeStand(struct DogObject *dog) {
    UpdateDogTimedPoseWaitState_inline(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL);
}

void UpdateDogRefuseUpStand(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseDownStand(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseLeftStand(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseRightStand(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseHeadShakeStandA(struct DogObject *dog) {
    UpdateDogTimedPoseWaitState_inline(dog, DOG_POSE_STAND_A, 0x1f);
}
