#include "ov003/code_02185a20.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_021805a8.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02187720.h"
#include "ov003/code_02189794.h"

static inline void UpdateDogState361To364_inline(struct DogObject *dog, s32 pose, s32 nextState) {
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
        dog->mCursorKind = TRUE;
    } else {
        dog->mCursorKind = FALSE;
    }
    isTouchState = SetDogTouchActionState(dog, pose) != 0 ? TRUE : TryStartDogTouchState(dog, pose, 0x1f, 0) != 0;
    if (isTouchState != 0) {
        return;
    }
    if (isPicked == 0) {
        return;
    }
    SetDogState(dog, nextState);
}

void UpdateDogState361(struct DogObject *dog) {
    UpdateDogState361To364_inline(dog, 3, 0x16f);
}

void UpdateDogState362(struct DogObject *dog) {
    UpdateDogState361To364_inline(dog, 3, 0x170);
}

void UpdateDogState363(struct DogObject *dog) {
    UpdateDogState361To364_inline(dog, 4, 0x171);
}

void UpdateDogState364(struct DogObject *dog) {
    UpdateDogState361To364_inline(dog, 4, 0x172);
}

void UpdateDogState365(struct DogObject *dog) {
    UpdateDogPoseState(dog, 1, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogState366(struct DogObject *dog) {
    UpdateDogPoseState(dog, 1, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogState367(struct DogObject *dog) {
    UpdateDogPoseState(dog, 3, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogState368(struct DogObject *dog) {
    UpdateDogPoseState(dog, 3, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogState369(struct DogObject *dog) {
    UpdateDogPoseState(dog, 4, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogState370(struct DogObject *dog) {
    UpdateDogPoseState(dog, 4, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogState371(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 0, 0x1ff, isAnimEnd);
}

void UpdateDogState372(struct DogObject *dog) {
    UpdateDogState560(dog);
}

void UpdateDogState373(struct DogObject *dog) {
    UpdateDogState563(dog);
}

void UpdateDogState374(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 3, 0x1f, isAnimEnd);
}

void UpdateDogState375(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 4, 0x1f, isAnimEnd);
}

void UpdateDogState376(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 5, 0x57, isTimeUp);
}

void UpdateDogState377(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 6, 0x2f, isAnimEnd);
}

void UpdateDogState378(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 7, 0x7f, isAnimEnd);
}

void UpdateDogState379(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 8, 0x7f, isAnimEnd);
}

void UpdateDogState380(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 0, 0x1ff, isAnimEnd);
}

void UpdateDogState381(struct DogObject *dog) {
    UpdateDogState561(dog);
}

void UpdateDogState382(struct DogObject *dog) {
    UpdateDogState563(dog);
}

void UpdateDogState383(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 3, 0x1f, isAnimEnd);
}

void UpdateDogState384(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 4, 0x1f, isAnimEnd);
}

void UpdateDogState385(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 5, 0x57, isAnimEnd);
}

void UpdateDogState386(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 6, 0x2f, isTimeUp);
}

void UpdateDogState387(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 7, 0x7f, isAnimEnd);
}

void UpdateDogState388(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 8, 0x7f, isAnimEnd);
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
    isCommanded = dog->mIsTrickCommanded != 0 && IsDogDoingTrickVariant(dog, trickId, variant) != 0;
    isOtherTrick = FALSE;
    if (isCommanded == 0 && IsDogDoingAnyTrick(dog) != 0) {
        isOtherTrick = TRUE;
    }
    UpdateDogTapCameraReset(dog, TRUE);
    scale = GetDogScale(dog);
    otherScale = GetDogScale(dog);
    sidePoint = &(&dog->mTouchPoints[2])[(s16) side];
    squaredScale = MUL_FIXED12_ROUNDED_S64(otherScale, scale);
    if (IsTouchHeldNear(gDogFieldControl, sidePoint, MUL_FIXED12_ROUNDED(squaredScale, 0xcd)) == 0) {
        dog->mCounters.mOffPointFrames++;
    } else {
        dog->mCounters.mOffPointFrames = 0;
    }
    control = data_02159e94;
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
            if (IsDogAnimFrameAtLeast(dog, startFrame) != 0) {
                SetDogNextAnim(dog, 0, startAnimId);
                dog->mStep++;
            }
            break;
        case 1:
            holdFrames = GetDogTrickHoldFrames(dog);
            dog->mStateValue++;
            if (dog->mStateValue > holdFrames || isOtherTrick != 0) {
                SetDogNextAnim(dog, 0, endAnimId);
                dog->mStep++;
            }
            break;
        case 2:
            if (IsDogAnimAtEnd(dog) != 0) {
                isDone = TRUE;
            }
            break;
    }
    if (TryStartDogTouchState(dog, pose, pressMask, holdMask) != 0) {
        return;
    }
    if (isDone != 0) {
        SetDogState(dog, (s16) (pose + 0xec));
        return;
    }
    if (isCommanded != 0) {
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
    if (isOtherTrick != 0) {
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
