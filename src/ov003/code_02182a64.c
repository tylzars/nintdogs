#include "ov003/code_02182a64.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_021836e4.h"
#include "ov003/code_02189794.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"
#include "ov003/code_0218c834.h"

static inline void UpdateDogState469Common_inline(struct DogObject *dog, s32 frame) {
    BOOL isFrameReached;

    isFrameReached = IsDogAnimFrameAtLeast(dog, frame);
    UpdateDogTapCameraReset(dog, 0);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (isFrameReached == FALSE) {
        return;
    }
    if (IsSelectedOrFocusDog(dog) != 0) {
        RequestCameraView(4, dog->mDogIndex);
        SetDogCameraHoldByFocus(dog);
    }
    dog->mStateCounter2 = 0;
    SetDogState(dog, 0x3a8);
}

static inline void UpdateDogState466And467_inline(struct DogObject *dog, s32 angle) {
    s32 animId;
    BOOL isEndAnimStarted;

    TurnDogFrontAxis(dog, angle);
    animId = dog->mNextAnimIds[0];
    isEndAnimStarted = FALSE;
    switch (animId) {
        case 0x191:
        case 0x192:
            if (IsDogAnimAtEnd(dog) != 0) {
                SetDogNextAnim(dog, 0, 0x193);
            }
            break;
        case 0x193:
            if (IsDogAnimFrameAtLeast(dog, 1) != 0) {
                isEndAnimStarted = TRUE;
            }
            break;
    }
    IncrementDogTrickHeldFrames(dog);
    if (ClearDogOtherAction(dog, 2) != 0) {
        return;
    }
    if (isEndAnimStarted == FALSE) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogState462(struct DogObject *dog) {
    UpdateDogState462And463(dog, 1);
}

void UpdateDogState463(struct DogObject *dog) {
    UpdateDogState462And463(dog, 0);
}

void UpdateDogState464(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (ClearDogOtherAction(dog, 7) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0xf3);
}

void UpdateDogState465(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (ClearDogOtherAction(dog, 8) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0xf4);
}

void UpdateDogState466(struct DogObject *dog) {
    UpdateDogState466And467_inline(dog, 0x1a9);
}

void UpdateDogState467(struct DogObject *dog) {
    UpdateDogState466And467_inline(dog, 0xfe57);
}

void UpdateDogState468(struct DogObject *dog) {
    s32 firstSize;
    s32 secondSize;
    s32 thirdSize;

    firstSize = GetDogBodySize(dog);
    if (AddDogFrontVelocityUpToFrame(dog, 0xc, MUL_FIXED12_ROUNDED(firstSize, 0xaf)) == 0) {
        secondSize = GetDogBodySize(dog);
        if (AddDogFrontVelocityBetweenFrames(dog, 0xc, 0x31, MUL_FIXED12_ROUNDED(secondSize, -0x1d8)) == 0) {
            thirdSize = GetDogBodySize(dog);
            AddDogFrontVelocityBetweenFrames(dog, 0x31, 0x49, MUL_FIXED12_ROUNDED(thirdSize, 0x69));
        }
    }
    IncrementDogTrickHeldFrames(dog);
    if (ClearDogOtherAction(dog, 2) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(dog);
}

void UpdateDogState469(struct DogObject *dog) {
    UpdateDogState469Common_inline(dog, 0xa);
}

void UpdateDogState470(struct DogObject *dog) {
    UpdateDogState469Common_inline(dog, 0xa);
}

void UpdateDogState471(struct DogObject *dog) {
    UpdateDogState563(dog);
}

void UpdateDogState472(struct DogObject *dog) {
    UpdateDogState469Common_inline(dog, 0xa);
}

void UpdateDogState473(struct DogObject *dog) {
    UpdateDogState469Common_inline(dog, 6);
}

void UpdateDogState474(struct DogObject *dog) {
    UpdateDogState469Common_inline(dog, 0x10);
}

void UpdateDogState475(struct DogObject *dog) {
    UpdateDogState469Common_inline(dog, 0x10);
}

void UpdateDogState476(struct DogObject *dog) {
    UpdateDogState469Common_inline(dog, 0x14);
}

void UpdateDogState477(struct DogObject *dog) {
    UpdateDogState469Common_inline(dog, 0x14);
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
        dog->mCursorKind = TRUE;
    } else {
        dog->mCursorKind = FALSE;
    }
    if (TryStartDogTouchState(dog, pose, touchMask, 0) != 0) {
        return TRUE;
    }
    if (isAnimAtEnd != 0) {
        SetDogState(dog, (s16) (pose + 0xec));
        return TRUE;
    }
    if (isTimedOut == FALSE) {
        return FALSE;
    }
    SetDogPoseEndState(dog, pose);
    return TRUE;
}

void UpdateDogState478(struct DogObject *dog) {
    UpdateDogTimedPoseWaitState_inline(dog, 0, 0x1ff);
}

void UpdateDogState479(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, 0, 0x1ff, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogState480(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, 0, 0x1ff, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogState481(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, 0, 0x1ff, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogState482(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, 0, 0x1ff, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogState483(struct DogObject *dog) {
    UpdateDogTimedPoseWaitState_inline(dog, 1, 0x1f);
}
