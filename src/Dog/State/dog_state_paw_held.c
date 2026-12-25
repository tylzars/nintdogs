#include "Dog/State/dog_state_paw_held.h"
#include "Field/wander_box_geometry.h"
#include "vector_add_subtract_dot.h"
#include "Dog/State/dog_state_settle_sitting.h"
#include "Dog/State/dog_state_give_paw.h"
#include "Dog/State/dog_state_head_shake.h"
#include "Dog/dog_face_and_focus.h"
#include "global_camera_base_transform.h"
#include "Dog/State/dog_state_piano_queue.h"

void UpdateDogPawHeldSit(struct DogObject *dog, s32 side) {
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
    switch (dog->mNextAnimIds[0] - DOG_ANIM_OTEL_B) {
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
    Vec3 xAxis;
    Vec3 offset;

    if (UpdateDogSideHold(dog, pose, side)) {
        SetVec3_inline(&xAxis, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                       NNS_G3dGlb.mCameraMtx.mRows[2].x);
        VEC_Subtract(&dog->mWaistPos, &dog->mHandPos[(s16) side], &offset);
        if (side != 0 ? !IsDotPositive(&xAxis, &offset) : IsDotPositive(&xAxis, &offset)) {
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
    UpdateDogPoseState(dog, DOG_POSE_SIT, 0x1f, dog->mStateFrames > 0x28);
}

void UpdateDogTouchLeftFootDown(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_DOWN, 0x1f, dog->mStateFrames > 0x28);
}

void UpdateDogTouchLeftFootLieLeft(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_LIE_L, 0x57, dog->mStateFrames > 0x28);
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
    UpdateDogPoseState(dog, DOG_POSE_SIT, 0x1f, dog->mStateFrames > 0x28);
}

void UpdateDogTouchRightFootDown(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_DOWN, 0x1f, dog->mStateFrames > 0x28);
}

void UpdateDogTouchRightFootLieLeft(struct DogObject *dog) {
    BOOL isAnimEnd;

    isAnimEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_LIE_L, 0x57, isAnimEnd);
}

void UpdateDogTouchRightFootLieRight(struct DogObject *dog) {
    UpdateDogPoseState(dog, DOG_POSE_LIE_R, 0x2f, dog->mStateFrames > 0x28);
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
    UpdateDogSettleBow_inline(dog, IsDogLayerAnimAtEnd(dog, 1), 0xec);
}

void UpdateDogSettleBowStandA(struct DogObject *dog) {
    UpdateDogSettleBow_inline(dog, IsDogLayerAnimAtEnd(dog, 1), 0xed);
}

void UpdateDogSettleBowStandB(struct DogObject *dog) {
    UpdateDogSettleBow_inline(dog, IsDogLayerAnimAtEnd(dog, 1), 0xee);
}

void UpdateDogSettleBowSit(struct DogObject *dog) {
    UpdateDogSettleBow_inline(dog, IsDogAnimAtEnd(dog), 0xef);
}

void UpdateDogSettleBowDown(struct DogObject *dog) {
    UpdateDogSettleBow_inline(dog, IsDogLayerAnimAtEnd(dog, 1), 0xf0);
}

void UpdateDogSettleBowLieLeft(struct DogObject *dog) {
    UpdateDogSettleBow_inline(dog, IsDogAnimAtEnd(dog), DOG_STATE_UNTOUCHED_LIE_LEFT);
}
