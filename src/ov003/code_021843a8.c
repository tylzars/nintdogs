#include "ov003/code_021843a8.h"
#include "code_02007de4.h"
#include "code_020681f8.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02184f9c.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02189794.h"
#include "main/code_020dc7dc.h"
#include "code_020748c0.h"
#include "ov003/code_02172200.h"
#include "ov003/code_0218c834.h"
#include "code_02006fd8.h"

void UpdateDogPawHeldSit(struct DogObject *dog, s32 side) {
    s32 animOffset;

    if (UpdateDogSideHold(dog, 3, side)) {
        if (gFieldControl->mTouchOffsetY < 0xa) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, (s16) (side + DOG_ANIM_OTEL_B));
            if (dog->mStateFrames <= 0x1e) {
                return;
            }
            if (side == 0) {
                SetSettledDogTrickCandidate(dog, DOG_TRICK_SIT_OTE, 1);
                return;
            }
            SetSettledDogTrickCandidate(dog, DOG_TRICK_SIT_OTE, 2);
            return;
        }
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, (s16) (side + DOG_ANIM_OTEL_C_QUICK_BLEND));
        if (dog->mStateFrames <= 0x1e) {
            return;
        }
        if (side == 0) {
            SetSettledDogTrickCandidate(dog, DOG_TRICK_SIT_OTE, 3);
            return;
        }
        SetSettledDogTrickCandidate(dog, DOG_TRICK_SIT_OTE, 4);
        return;
    }
    animOffset = dog->mNextAnimIds[0] - DOG_ANIM_OTEL_B;
    switch (animOffset) {
        case 0:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1ba);
            dog->mAimModes[0] = DOG_AIM_NONE;
            return;
        case 1:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1bb);
            dog->mAimModes[1] = DOG_AIM_NONE;
            return;
        case 6:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1c0);
            dog->mAimModes[0] = DOG_AIM_NONE;
            return;
        case 7:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1c1);
            dog->mAimModes[1] = DOG_AIM_NONE;
            return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_SIT);
}

void UpdateDogSideHoldByCameraX(struct DogObject *dog, s32 pose, s32 side) {
    s32 xAxisY;
    s32 xAxisZ;
    BOOL passesDotTest;
    Vec3 xAxis;
    Vec3 offset;

    if (UpdateDogSideHold(dog, pose, side)) {
        xAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        xAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        xAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        xAxis.y = xAxisY;
        xAxis.z = xAxisZ;
        VEC_Subtract(&dog->mWaistPos, &dog->mHandPos[(s16) side], &offset);
        passesDotTest = side != 0 ? IsDotPositive(&xAxis, &offset) == 0 : IsDotPositive(&xAxis, &offset);
        if (passesDotTest) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, (s16) (DOG_ANIM_LIER_BLH_QUICK_BLEND - side));
            return;
        }
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, (s16) (DOG_ANIM_OTERLH_E - side));
        return;
    }
    SetDogState(dog, (s16) (pose + 0xec));
}

void UpdateDogSideHoldOrExit(struct DogObject *dog, s32 pose, s32 side) {
    if (UpdateDogSideHold(dog, pose, side)) {
        return;
    }
    SetDogState(dog, (s16) (pose + 0xec));
}

void UpdateDogLeftPawHeldStand(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_WAIT_OTE, 1);
    }
    UpdateDogSideHoldBelowNeck(dog, 0, 0);
}

void UpdateDogLeftPawHeldStandA(struct DogObject *dog) {
    UpdateDogPawHeldStandA(dog, 0);
}

void UpdateDogLeftPawHeldStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogLeftPawHeldSit(struct DogObject *dog) {
    UpdateDogPawHeldSit(dog, 0);
}

void UpdateDogLeftPawHeldDown(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_DOWN_OTE, 1);
    }
    UpdateDogSideHoldBelowNeck(dog, 4, 0);
}

void UpdateDogLeftPawHeldLieLeft(struct DogObject *dog) {
    UpdateDogSideHoldByCameraX(dog, 5, 0);
}

void UpdateDogLeftPawHeldLieRight(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_LIE_R_OTE, 1);
    }
    UpdateDogSideHoldByCameraX(dog, 6, 0);
}

void UpdateDogLeftPawHeldBellyUpLeft(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_L_OTE, 1);
    }
    UpdateDogSideHoldOrExit(dog, 7, 0);
}

void UpdateDogLeftPawHeldBellyUpRight(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_R_OTE, 1);
    }
    UpdateDogSideHoldOrExit(dog, 8, 0);
}

void UpdateDogRightPawHeldStand(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_WAIT_OTE, 2);
    }
    UpdateDogSideHoldBelowNeck(dog, 0, 1);
}

void UpdateDogRightPawHeldStandA(struct DogObject *dog) {
    UpdateDogPawHeldStandA(dog, 1);
}

void UpdateDogRightPawHeldStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogRightPawHeldSit(struct DogObject *dog) {
    UpdateDogPawHeldSit(dog, 1);
}

void UpdateDogRightPawHeldDown(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_DOWN_OTE, 2);
    }
    UpdateDogSideHoldBelowNeck(dog, 4, 1);
}

void UpdateDogRightPawHeldLieLeft(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_LIE_L_OTE, 1);
    }
    UpdateDogSideHoldByCameraX(dog, 5, 1);
}

void UpdateDogRightPawHeldLieRight(struct DogObject *dog) {
    UpdateDogSideHoldByCameraX(dog, 6, 1);
}

void UpdateDogRightPawHeldBellyUpLeft(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_L_OTE, 2);
    }
    UpdateDogSideHoldOrExit(dog, 7, 1);
}

void UpdateDogRightPawHeldBellyUpRight(struct DogObject *dog) {
    if (dog->mStateFrames > 0x1e) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_R_OTE, 2);
    }
    UpdateDogSideHoldOrExit(dog, 8, 1);
}

void UpdateDogTouchLeftFootStand(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL, isAnimEnd);
}

void UpdateDogTouchLeftFootStandA(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_STAND_A, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogTouchLeftFootStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogTouchLeftFootSit(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    UpdateDogPoseState(dog, DOG_POSE_SIT, 0x1f, isTimeUp);
}

void UpdateDogTouchLeftFootDown(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    UpdateDogPoseState(dog, DOG_POSE_DOWN, 0x1f, isTimeUp);
}

void UpdateDogTouchLeftFootLieLeft(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    UpdateDogPoseState(dog, DOG_POSE_LIE_L, 0x57, isTimeUp);
}

void UpdateDogTouchLeftFootLieRight(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_LIE_R, 0x2f, isAnimEnd);
}

void UpdateDogTouchLeftFootBellyUpLeft(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_BELLY_UP_L, 0x7f, isAnimEnd);
}

void UpdateDogTouchLeftFootBellyUpRight(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_BELLY_UP_R, 0x7f, isAnimEnd);
}

void UpdateDogTouchRightFootStand(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL, isAnimEnd);
}

void UpdateDogTouchRightFootStandA(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_STAND_A, 0x1f, IsDogAnimAtEnd(dog));
}

void UpdateDogTouchRightFootStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogTouchRightFootSit(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    UpdateDogPoseState(dog, DOG_POSE_SIT, 0x1f, isTimeUp);
}

void UpdateDogTouchRightFootDown(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    UpdateDogPoseState(dog, DOG_POSE_DOWN, 0x1f, isTimeUp);
}

void UpdateDogTouchRightFootLieLeft(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_LIE_L, 0x57, isAnimEnd);
}

void UpdateDogTouchRightFootLieRight(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = dog->mStateFrames > 0x28;
    UpdateDogPoseState(dog, DOG_POSE_LIE_R, 0x2f, isTimeUp);
}

void UpdateDogTouchRightFootBellyUpLeft(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_BELLY_UP_L, 0x7f, isAnimEnd);
}

void UpdateDogTouchRightFootBellyUpRight(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_BELLY_UP_R, 0x7f, isAnimEnd);
}

void UpdateDogSettleBowStand(struct DogObject *dog) {
    BOOL isAnimEnd;
    s32 touchedSpot;

    isAnimEnd = IsDogLayerAnimAtEnd(dog, 1);
    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    if (!isAnimEnd) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_STAND);
}

void UpdateDogSettleBowStandA(struct DogObject *dog) {
    BOOL isAnimEnd;
    s32 touchedSpot;

    isAnimEnd = IsDogLayerAnimAtEnd(dog, 1);
    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    if (!isAnimEnd) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_STAND_A);
}

void UpdateDogSettleBowStandB(struct DogObject *dog) {
    BOOL isAnimEnd;
    s32 touchedSpot;

    isAnimEnd = IsDogLayerAnimAtEnd(dog, 1);
    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    if (!isAnimEnd) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_STAND_B);
}

void UpdateDogSettleBowSit(struct DogObject *dog) {
    BOOL isAnimEnd;
    s32 touchedSpot;

    isAnimEnd = IsDogAnimAtEnd(dog);
    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    if (!isAnimEnd) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_SIT);
}

void UpdateDogSettleBowDown(struct DogObject *dog) {
    BOOL isAnimEnd;
    s32 touchedSpot;

    isAnimEnd = IsDogLayerAnimAtEnd(dog, 1);
    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    if (!isAnimEnd) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_DOWN);
}

void UpdateDogSettleBowLieLeft(struct DogObject *dog) {
    BOOL isAnimEnd;
    s32 touchedSpot;

    isAnimEnd = IsDogAnimAtEnd(dog);
    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    if (!isAnimEnd) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_LIE_LEFT);
}
