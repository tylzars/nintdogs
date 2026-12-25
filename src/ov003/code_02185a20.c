#include "ov003/code_02185a20.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_021805a8.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02189794.h"
#include "main/code_020dc7dc.h"
#include "ov003/code_0218c834.h"
#include "code_02006fd8.h"

static inline void UpdateDogNecomaneHold_inline(struct DogObject *dog, s32 pose, s32 nextState) {
    BOOL isPicked;
    s32 touchedSpot;
    BOOL isTouchState;

    isPicked = FALSE;
    if (dog->mStateFrames > 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            isPicked = TRUE;
        }
    }
    IncrementDogTrickHeldFrames(dog);
    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    isTouchState = SetDogTouchActionState(dog, pose) ? TRUE : TryStartDogTouchState(dog, pose, 0x1f, 0) != 0;
    if (isTouchState) {
        return;
    }
    if (!isPicked) {
        return;
    }
    SetDogState(dog, nextState);
}

void UpdateDogNecomaneLeftSit(struct DogObject *dog) {
    UpdateDogNecomaneHold_inline(dog, 3, 0x16f);
}

void UpdateDogNecomaneRightSit(struct DogObject *dog) {
    UpdateDogNecomaneHold_inline(dog, 3, 0x170);
}

void UpdateDogNecomaneLeftDown(struct DogObject *dog) {
    UpdateDogNecomaneHold_inline(dog, 4, 0x171);
}

void UpdateDogNecomaneRightDown(struct DogObject *dog) {
    UpdateDogNecomaneHold_inline(dog, 4, 0x172);
}

void UpdateDogNecomaneLeftStandAEnd(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_STAND_A, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogNecomaneRightStandAEnd(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_STAND_A, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogNecomaneLeftSitEnd(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_SIT, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogNecomaneRightSitEnd(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_SIT, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogNecomaneLeftDownEnd(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_DOWN, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogNecomaneRightDownEnd(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_DOWN, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogLeftPawTappedStand(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL, isAnimEnd);
}

void UpdateDogLeftPawTappedStandA(struct DogObject *dog) {
    UpdateDogStandLeftToUntouchedStand(dog);
}

void UpdateDogLeftPawTappedStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogLeftPawTappedSit(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_SIT, 0x1f, isAnimEnd);
}

void UpdateDogLeftPawTappedDown(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_DOWN, 0x1f, isAnimEnd);
}

void UpdateDogLeftPawTappedLieLeft(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_LIE_L, 0x57, isTimeUp);
}

void UpdateDogLeftPawTappedLieRight(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_LIE_R, 0x2f, isAnimEnd);
}

void UpdateDogLeftPawTappedBellyUpLeft(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_BELLY_UP_L, 0x7f, isAnimEnd);
}

void UpdateDogLeftPawTappedBellyUpRight(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_BELLY_UP_R, 0x7f, isAnimEnd);
}

void UpdateDogRightPawTappedStand(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL, isAnimEnd);
}

void UpdateDogRightPawTappedStandA(struct DogObject *dog) {
    UpdateDogStandRightToUntouchedStand(dog);
}

void UpdateDogRightPawTappedStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogRightPawTappedSit(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_SIT, 0x1f, isAnimEnd);
}

void UpdateDogRightPawTappedDown(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_DOWN, 0x1f, isAnimEnd);
}

void UpdateDogRightPawTappedLieLeft(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_LIE_L, 0x57, isAnimEnd);
}

void UpdateDogRightPawTappedLieRight(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_LIE_R, 0x2f, isTimeUp);
}

void UpdateDogRightPawTappedBellyUpLeft(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_BELLY_UP_L, 0x7f, isAnimEnd);
}

void UpdateDogRightPawTappedBellyUpRight(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_BELLY_UP_R, 0x7f, isAnimEnd);
}

void UpdateDogTrickState(struct DogObject *dog, s32 pose, s32 trickId, s32 variant, s32 pressMask, s32 holdMask,
                         s32 side, s16 startFrame, s16 startAnimId, s16 endAnimId) {
    BOOL isDone;
    BOOL isCommanded;
    BOOL isOtherTrick;
    s32 scale;
    s32 otherScale;
    Vec3 *sidePoint;
    s32 squaredScale;
    struct FieldControl *control;
    s32 moveY;
    s32 moveX;
    s32 movingLevel;
    s32 step;
    s32 holdFrames;

    isDone = FALSE;
    isCommanded = dog->mIsTrickCommanded && IsDogDoingTrickVariant(dog, trickId, variant);
    isOtherTrick = FALSE;
    if (!isCommanded && IsDogDoingAnyTrick(dog)) {
        isOtherTrick = TRUE;
    }
    UpdateDogTapCameraReset(dog, TRUE);
    scale = GetDogScale(dog);
    otherScale = GetDogScale(dog);
    sidePoint = &(&dog->mTouchPoints[2])[(s16) side];
    squaredScale = MUL_FIXED12_ROUNDED_S64(otherScale, scale);
    if (!IsTouchHeldNear(gDogFieldControl, sidePoint, MUL_FIXED12_ROUNDED(squaredScale, 0xcd))) {
        dog->mCounters.mOffPointFrames++;
    } else {
        dog->mCounters.mOffPointFrames = 0;
    }
    control = gFieldControl;
    moveY = control->mTouchMoveY;
    moveX = control->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    if (moveX + moveY > 2) {
        dog->mCounters.mTouchMoveLevel++;
    } else {
        movingLevel = dog->mCounters.mTouchMoveLevel;
        if (movingLevel != 0) {
            dog->mCounters.mTouchMoveLevel = movingLevel - 1;
        }
    }
    step = dog->mStep;
    switch (step) {
        case 0:
            if (IsDogAnimFrameAtLeast(dog, startFrame)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, startAnimId);
                dog->mStep++;
            }
            break;
        case 1:
            holdFrames = GetDogTrickHoldFrames(dog);
            dog->mStateValue++;
            if (dog->mStateValue > holdFrames || isOtherTrick) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, endAnimId);
                dog->mStep++;
            }
            break;
        case 2:
            if (IsDogAnimAtEnd(dog)) {
                isDone = TRUE;
            }
            break;
    }
    if (TryStartDogTouchState(dog, pose, pressMask, holdMask)) {
        return;
    }
    if (isDone) {
        SetDogState(dog, (s16) (pose + 0xec));
        return;
    }
    if (isCommanded) {
        dog->mTrickHeldFrames++;
        if (dog->mCounters.mOffPointFrames != 0) {
            return;
        }
        if (side == 0) {
            SetDogState(dog, (s16) (pose + 0x199));
            return;
        }
        SetDogState(dog, (s16) (pose + 0x1a2));
        return;
    }
    if (isOtherTrick) {
        return;
    }
    if (dog->mStateFrames <= 1) {
        return;
    }
    if (dog->mCounters.mOffPointFrames == 0) {
        if (side == 0) {
            SetDogState(dog, (s16) (pose + 0x199));
            return;
        }
        SetDogState(dog, (s16) (pose + 0x1a2));
        return;
    }
    if (side == 0) {
        SetDogState(dog, (s16) (pose + 0x173));
        return;
    }
    SetDogState(dog, (s16) (pose + 0x17c));
}
