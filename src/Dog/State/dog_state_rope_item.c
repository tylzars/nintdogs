#include "Dog/State/dog_state_rope_item.h"
#include "Dog/Choice/dog_item_state_choice.h"
#include "Dog/dog_chase_start_end.h"
#include "System/vector_matrix_math.h"
#include "Item/rope_segment_joints.h"
#include "Field/field_state_control.h"
#include "global_camera_base_transform.h"
#include "Field/field_items_and_touch.h"
#include "Camera/field_camera_control.h"
#include "System/clock_and_touch.h"
#include "Field/wander_box_geometry.h"

void UpdateDogCatchBringRun(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;
    s32 backY;
    s32 backZ;
    s32 holderIndex;
    Vec3 backAxis;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = gFieldControl->mCamera->mCamera.mPos;
        backY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        backZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        backAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        backAxis.y = backY;
        backAxis.z = backZ;
        AddScaledVec3(-0x1e000, &backAxis, moveTarget, moveTarget);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog,
                              DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
    }
    UpdateDogLookTarget(dog);
    dog->mStateCounter++;
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
        return;
    }
    holderIndex = item->mStatus.mHolderIndex;
    if (dog->mDogIndex != holderIndex) {
        if (GetDogObject(holderIndex) != NULL) {
            SetDogTarget(dog, (s16) holderIndex);
            StartRandomDogChase(dog);
            return;
        }
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mMoveState != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_CATCH_BRING_SIT);
}

void UpdateDogCatchBringSit(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        SetDogMoveTargetToPos(dog);
        dog->mFaceTargetPos = gFieldControl->mCamera->mCamera.mPos;
        GetTouchPointFacingCamera(gDogFieldControl, &dog->mLookTargetPos, &dog->mMouthPos);
        dog->mLookTargetPos.y += 0x4000;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    dog->mVelocity.x = 0;
    dog->mVelocity.y = 0;
    dog->mVelocity.z = 0;
    dog->mStateCounter++;
    if (gFieldSetup->mMode == FIELD_MODE_COMPE_END) {
        return;
    }
    if (dog->mPendingEventKind == DOG_EVENT_TREAT) {
        return;
    }
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            return;
        }
    }
    SetDogState(dog, DOG_STATE_RES_A);
    FinishDogTarget(dog);
}

void UpdateDogRopeItemState(struct DogObject *dog, BOOL skipsEvent33, s32 waitAnimId) {
    struct ItemObject *item;
    s32 backY;
    s32 backZ;
    Vec3 backAxis;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        dog->mFaceTargetPos = gFieldControl->mCamera->mCamera.mPos;
        backY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        backZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        backAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        backAxis.y = backY;
        backAxis.z = backZ;
        AddScaledVec3(TO_FIXED12(-0xe - (s16) GetFrontDogOrder(gDogFieldControl, dog->mDogIndex) * 6), &backAxis,
                      &dog->mFaceTargetPos, &dog->mMoveTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
        if (waitAnimId != DOG_ANIM_ID_UNSET && dog->mMoveState == 0) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, waitAnimId);
            SetDogTurnMotion(dog);
            dog->mSwingKind = DOG_SWING_SLOW;
            dog->mStep++;
            if (dog->mStep > 0x12c) {
                dog->mStep = 0;
            }
            if (dog->mStep > 0xc8) {
                dog->mLookTargetPos = dog->mFaceTargetPos;
            } else {
                GetRopeItemPoint1Pos(item, &dog->mLookTargetPos);
            }
        } else {
            GetRopeItemPoint1Pos(item, &dog->mLookTargetPos);
        }
    }
    if (waitAnimId == DOG_ANIM_ID_UNSET && dog->mPendingEventKind == DOG_EVENT_ROPE_SWEEP) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
        RemoveDogFromFrontRow(dog);
        return;
    }
    if (waitAnimId != DOG_ANIM_ID_UNSET && dog->mPendingEventKind == DOG_EVENT_ROPE_SWEEP) {
        ProcessDogEvent32(dog);
        dog->mPendingEventKind = DOG_EVENT_NONE;
        return;
    }
    if (!skipsEvent33 && dog->mPendingEventKind == DOG_EVENT_ROPE_HIT) {
        ProcessDogEvent33(dog);
        dog->mPendingEventKind = DOG_EVENT_NONE;
        RemoveDogFromFrontRow(dog);
        return;
    }
    if (waitAnimId != DOG_ANIM_ID_UNSET && !skipsEvent33) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    StartRandomDogRopeItemRunHop(dog);
}

void UpdateDogRopeItemRunHopRight(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, FALSE, DOG_ANIM_HOPR_E_TURNING);
}

void UpdateDogRopeItemRunHopLeft(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, FALSE, DOG_ANIM_HOPL_E_TURNING);
}

static inline void UpdateDogRopeItemSlowedState_inline(struct DogObject *dog) {
    s32 velocityX;
    s32 factor;
    s32 velocityZ;
    s32 otherFactor;

    velocityX = dog->mVelocity.x;
    factor = dog->mCurrentDecayFactor;
    dog->mVelocity.x = MUL_FIXED12_ROUNDED(velocityX, factor);
    velocityZ = dog->mVelocity.z;
    otherFactor = dog->mCurrentDecayFactor;
    dog->mVelocity.z = MUL_FIXED12_ROUNDED(velocityZ, otherFactor);
    UpdateDogRopeItemState(dog, FALSE, DOG_ANIM_ID_UNSET);
}

void UpdateDogRopeItemJumpA(struct DogObject *dog) {
    UpdateDogRopeItemSlowedState_inline(dog);
}

void UpdateDogRopeItemHopH(struct DogObject *dog) {
    UpdateDogRopeItemSlowedState_inline(dog);
}

void UpdateDogRopeItemHopA(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, FALSE, DOG_ANIM_ID_UNSET);
}

void UpdateDogRopeItemHopSide(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, FALSE, DOG_ANIM_ID_UNSET);
}

void UpdateDogRopeItemCrawlStart(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, FALSE, DOG_ANIM_ID_UNSET);
}

static inline void UpdateDogRopeItemSlipState_inline(struct DogObject *dog) {
    if (dog->mPendingEventKind == DOG_EVENT_ROPE_SWEEP) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
    }
    if (dog->mStateFrames > 1 && dog->mStep == 0 && dog->mPos.y == 0) {
        PlayDogSound(GetDogSoundEmitter(dog), 0x44);
        PlayDogSound(GetDogSoundEmitter(dog), 0x43);
        dog->mStep = 1;
    }
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (dog->mPos.y != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_ROPE_ITEM_SLIP_END);
}

void UpdateDogRopeItemSlipA(struct DogObject *dog) {
    UpdateDogRopeItemSlipState_inline(dog);
}

void UpdateDogRopeItemSlipB(struct DogObject *dog) {
    UpdateDogRopeItemSlipState_inline(dog);
}

void UpdateDogRopeItemSlipEnd(struct DogObject *dog) {
    if (dog->mPendingEventKind == DOG_EVENT_ROPE_SWEEP) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_ROPE_ITEM_RUN_TO_CAMERA);
}

void UpdateDogRopeItemStepLeft(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, TRUE, DOG_ANIM_HOPR_E_TURNING);
}

void UpdateDogRopeItemStepRight(struct DogObject *dog) {
    UpdateDogRopeItemState(dog, TRUE, DOG_ANIM_HOPL_E_TURNING);
}

void UpdateDogRopeItemRunToCamera(struct DogObject *dog) {
    struct ItemObject *item;
    s32 distanceSquareduared;
    Vec3 *moveTarget;
    s32 backY;
    s32 backZ;
    s32 rightX;
    s32 rightY;
    s32 rightZ;
    Vec3 *rightTarget;
    Vec3 *leftTarget;
    Vec3 rightAxis;
    Vec3 backAxis;

    item = GetDogTargetItem(dog);
    distanceSquareduared = 0;
    if (item != NULL) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = gFieldControl->mCamera->mCamera.mPos;
        backY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        backZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        rightX = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        rightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        rightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        backAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        backAxis.y = backY;
        backAxis.z = backZ;
        rightAxis.x = rightX;
        rightAxis.y = rightY;
        rightAxis.z = rightZ;
        AddScaledVec3(-0x23000, &backAxis, moveTarget, moveTarget);
        if (IsFloorDotPositive(&dog->mPos, &rightAxis)) {
            rightTarget = &dog->mMoveTargetPos;
            AddScaledVec3(0xf000, &rightAxis, rightTarget, rightTarget);
        } else {
            leftTarget = &dog->mMoveTargetPos;
            AddScaledVec3(-0xf000, &rightAxis, leftTarget, leftTarget);
        }
        SetDogFaceTargetAhead(dog);
        distanceSquareduared = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS |
                                                              DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
    }
    if (dog->mPendingEventKind == DOG_EVENT_ROPE_SWEEP) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogRopeItem_inline(dog, item)) {
        return;
    }
    if (distanceSquareduared >= GetDogBodySize(dog) * 0xa) {
        return;
    }
    StartRandomDogRopeItemRunHop(dog);
}
