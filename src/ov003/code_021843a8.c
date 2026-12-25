#include "ov003/code_021843a8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02184f9c.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02187720.h"
#include "ov003/code_02189794.h"
#include "code_02074848.h"

void UpdateDogState412And421(struct DogObject *dog, s32 side) {
    s32 animOffset;

    if (UpdateDogSideHold(dog, 3, side) != 0) {
        if (gFieldControl->mTouchOffsetY < 0xa) {
            SetDogNextAnim(dog, 0, (s16) (side + 0x1b8));
            if (dog->mStateFrames <= 0x1e) {
                return;
            }
            if (side == 0) {
                SetSettledDogTrickCandidate(dog, 0xb, 1);
                return;
            }
            SetSettledDogTrickCandidate(dog, 0xb, 2);
            return;
        }
        SetDogNextAnim(dog, 0, (s16) (side + 0x1be));
        if (dog->mStateFrames <= 0x1e) {
            return;
        }
        if (side == 0) {
            SetSettledDogTrickCandidate(dog, 0xb, 3);
            return;
        }
        SetSettledDogTrickCandidate(dog, 0xb, 4);
        return;
    }
    animOffset = dog->mNextAnimIds[0] - 0x1b8;
    switch (animOffset) {
        case 0:
            SetDogNextAnim(dog, 0, 0x1ba);
            dog->mAimModes[0] = 0;
            return;
        case 1:
            SetDogNextAnim(dog, 0, 0x1bb);
            dog->mAimModes[1] = 0;
            return;
        case 6:
            SetDogNextAnim(dog, 0, 0x1c0);
            dog->mAimModes[0] = 0;
            return;
        case 7:
            SetDogNextAnim(dog, 0, 0x1c1);
            dog->mAimModes[1] = 0;
            return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0xef);
}

void UpdateDogSideHoldByCameraX(struct DogObject *dog, s32 pose, s32 side) {
    s32 xAxisY;
    s32 xAxisZ;
    BOOL passesDotTest;
    Vec3 xAxis;
    Vec3 offset;

    if (UpdateDogSideHold(dog, pose, side) != 0) {
        xAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        xAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        xAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        xAxis.y = xAxisY;
        xAxis.z = xAxisZ;
        VEC_Subtract(&dog->mWaistPos, &dog->mHandPos[(s16) side], &offset);
        passesDotTest = side != 0 ? IsDotPositive(&xAxis, &offset) == 0 : IsDotPositive(&xAxis, &offset);
        if (passesDotTest != 0) {
            SetDogNextAnim(dog, 0, (s16) (0x83 - side));
            return;
        }
        SetDogNextAnim(dog, 0, (s16) (0x7f - side));
        return;
    }
    SetDogState(dog, (s16) (pose + 0xec));
}

void UpdateDogSideHoldOrExit(struct DogObject *dog, s32 pose, s32 side) {
    if (UpdateDogSideHold(dog, pose, side) != 0) {
        return;
    }
    SetDogState(dog, (s16) (pose + 0xec));
}

void UpdateDogState409(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, 0xa, 1);
    }
    UpdateDogSideHoldBelowNeck(dog, 0, 0);
}

void UpdateDogState410(struct DogObject *dog) {
    UpdateDogState410And419(dog, 0);
}

void UpdateDogState411(struct DogObject *dog) {
    UpdateDogState563(dog);
}

void UpdateDogState412(struct DogObject *dog) {
    UpdateDogState412And421(dog, 0);
}

void UpdateDogState413(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, 0xc, 1);
    }
    UpdateDogSideHoldBelowNeck(dog, 4, 0);
}

void UpdateDogState414(struct DogObject *dog) {
    UpdateDogSideHoldByCameraX(dog, 5, 0);
}

void UpdateDogState415(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, 0xe, 1);
    }
    UpdateDogSideHoldByCameraX(dog, 6, 0);
}

void UpdateDogState416(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, 0xf, 1);
    }
    UpdateDogSideHoldOrExit(dog, 7, 0);
}

void UpdateDogState417(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, 0x10, 1);
    }
    UpdateDogSideHoldOrExit(dog, 8, 0);
}

void UpdateDogState418(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, 0xa, 2);
    }
    UpdateDogSideHoldBelowNeck(dog, 0, 1);
}

void UpdateDogState419(struct DogObject *dog) {
    UpdateDogState410And419(dog, 1);
}

void UpdateDogState420(struct DogObject *dog) {
    UpdateDogState563(dog);
}

void UpdateDogState421(struct DogObject *dog) {
    UpdateDogState412And421(dog, 1);
}

void UpdateDogState422(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, 0xc, 2);
    }
    UpdateDogSideHoldBelowNeck(dog, 4, 1);
}

void UpdateDogState423(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, 0xd, 1);
    }
    UpdateDogSideHoldByCameraX(dog, 5, 1);
}

void UpdateDogState424(struct DogObject *dog) {
    UpdateDogSideHoldByCameraX(dog, 6, 1);
}

void UpdateDogState425(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, 0xf, 2);
    }
    UpdateDogSideHoldOrExit(dog, 7, 1);
}

void UpdateDogState426(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, 0x10, 2);
    }
    UpdateDogSideHoldOrExit(dog, 8, 1);
}

void UpdateDogState427(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 0, 0x1ff, isAnimEnd);
}

void UpdateDogState428(struct DogObject *dog) {
    UpdateDogPoseState(dog, 1, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogState429(struct DogObject *dog) {
    UpdateDogState563(dog);
}

void UpdateDogState430(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    UpdateDogPoseState(dog, 3, 0x1f, isTimeUp);
}

void UpdateDogState431(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    UpdateDogPoseState(dog, 4, 0x1f, isTimeUp);
}

void UpdateDogState432(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    UpdateDogPoseState(dog, 5, 0x57, isTimeUp);
}

void UpdateDogState433(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 6, 0x2f, isAnimEnd);
}

void UpdateDogState434(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 7, 0x7f, isAnimEnd);
}

void UpdateDogState435(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 8, 0x7f, isAnimEnd);
}

void UpdateDogState436(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 0, 0x1ff, isAnimEnd);
}

void UpdateDogState437(struct DogObject *dog) {
    UpdateDogPoseState(dog, 1, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogState438(struct DogObject *dog) {
    UpdateDogState563(dog);
}

void UpdateDogState439(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    UpdateDogPoseState(dog, 3, 0x1f, isTimeUp);
}

void UpdateDogState440(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    UpdateDogPoseState(dog, 4, 0x1f, isTimeUp);
}

void UpdateDogState441(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 5, 0x57, isAnimEnd);
}

void UpdateDogState442(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    UpdateDogPoseState(dog, 6, 0x2f, isTimeUp);
}

void UpdateDogState443(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 7, 0x7f, isAnimEnd);
}

void UpdateDogState444(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 8, 0x7f, isAnimEnd);
}

void UpdateDogState445(struct DogObject *dog) {
    BOOL isAnimEnd;
    s32 touchedSpot;

    isAnimEnd = IsDogLayerAnimAtEnd(dog, 1);
    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = TRUE;
    } else {
        dog->mCursorKind = FALSE;
    }
    if (isAnimEnd == 0) {
        return;
    }
    SetDogState(dog, 0xec);
}

void UpdateDogState446(struct DogObject *dog) {
    BOOL isAnimEnd;
    s32 touchedSpot;

    isAnimEnd = IsDogLayerAnimAtEnd(dog, 1);
    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = TRUE;
    } else {
        dog->mCursorKind = FALSE;
    }
    if (isAnimEnd == 0) {
        return;
    }
    SetDogState(dog, 0xed);
}

void UpdateDogState447(struct DogObject *dog) {
    BOOL isAnimEnd;
    s32 touchedSpot;

    isAnimEnd = IsDogLayerAnimAtEnd(dog, 1);
    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = TRUE;
    } else {
        dog->mCursorKind = FALSE;
    }
    if (isAnimEnd == 0) {
        return;
    }
    SetDogState(dog, 0xee);
}

void UpdateDogState448(struct DogObject *dog) {
    BOOL isAnimEnd;
    s32 touchedSpot;

    isAnimEnd = IsDogAnimAtEnd(dog);
    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = TRUE;
    } else {
        dog->mCursorKind = FALSE;
    }
    if (isAnimEnd == 0) {
        return;
    }
    SetDogState(dog, 0xef);
}

void UpdateDogState449(struct DogObject *dog) {
    BOOL isAnimEnd;
    s32 touchedSpot;

    isAnimEnd = IsDogLayerAnimAtEnd(dog, 1);
    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = TRUE;
    } else {
        dog->mCursorKind = FALSE;
    }
    if (isAnimEnd == 0) {
        return;
    }
    SetDogState(dog, 0xf0);
}

void UpdateDogState450(struct DogObject *dog) {
    BOOL isAnimEnd;
    s32 touchedSpot;

    isAnimEnd = IsDogAnimAtEnd(dog);
    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = TRUE;
    } else {
        dog->mCursorKind = FALSE;
    }
    if (isAnimEnd == 0) {
        return;
    }
    SetDogState(dog, 0xf1);
}
