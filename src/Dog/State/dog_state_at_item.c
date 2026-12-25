#include "Dog/State/dog_state_at_item.h"
#include "Dog/State/dog_state_piano_queue.h"
#include "Dog/State/dog_state_bowl.h"
#include "System/vector_matrix_math.h"
#include "Dog/Choice/dog_pose_end_choice.h"
#include "Field/field_state_control.h"
#include "vector_add_subtract_dot.h"
#include "global_camera_base_transform.h"
#include "Camera/field_camera_control.h"
#include "Dog/dog_particle_emitters.h"
#include "Field/wander_box_geometry.h"
#include "Dog/State/dog_state_spot_bring.h"

void UpdateDogEatTreat(struct DogObject *dog) {
    u32 stateFrames;

    stateFrames = dog->mStateFrames;
    if (stateFrames == 6 || stateFrames == 0x12 || stateFrames == 0x1e) {
        PlayDogEventSound(&dog->mSound, GetDogEventValue(dog), 0);
        return;
    }
    if (stateFrames == 0x32) {
        DeleteDogEmitterByResource(dog, EFFECT_EAT_BISCUIT, DOG_EMITTER_ANCHOR_MOUTH);
        DeleteDogEmitterByResource(dog, EFFECT_EAT_JERKY, DOG_EMITTER_ANCHOR_MOUTH);
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0x14);
        dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
        RewardDogCommandedTrick(dog, 0);
        return;
    }
    if (stateFrames <= 0x5a) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogItemHopStart(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *itemPosPtr;
    s32 itemRadius;
    s16 motionKind[2];
    Vec3 itemPos;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            dog->mLookTargetPos = item->mMotion.mPos;
        }
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    if (item == NULL) {
        return;
    }
    itemPosPtr = &itemPos;
    itemRadius = item->mRadius;
    *itemPosPtr = item->mMotion.mPos;
    TryStartDogRandomItemState(dog, PredictDogItemPos(dog, item, itemPosPtr, itemPosPtr, motionKind), itemRadius, item);
}

static inline void EndDogItemHop_inline(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            SetDogMoveTargetToPos(dog);
            dog->mFaceTargetPos = item->mMotion.mPos;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        }
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogItemHopForward(struct DogObject *dog) {
    s32 size;

    size = GetDogBodySize(dog);
    AddDogFrontVelocityFromFrame(dog, 9, MUL_FIXED12_ROUNDED(size, 0x200));
    EndDogItemHop_inline(dog);
}

void UpdateDogItemHopForwardBack(struct DogObject *dog) {
    s32 frontSize;
    s32 backSize;

    frontSize = GetDogBodySize(dog);
    if (!AddDogFrontVelocityBetweenFrames(dog, 0xf, 0x1e, MUL_FIXED12_ROUNDED(frontSize, 0xb8))) {
        backSize = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x29, 0x38, MUL_FIXED12_ROUNDED(backSize, -0xb8));
    }
    EndDogItemHop_inline(dog);
}

void UpdateDogItemHopBack(struct DogObject *dog) {
    s32 size;

    size = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 5, 0x11, MUL_FIXED12_ROUNDED(size, -0x276));
    EndDogItemHop_inline(dog);
}

void UpdateDogItemHopLeft(struct DogObject *dog) {
    s32 size;

    size = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED(size, 0x1eb));
    EndDogItemHop_inline(dog);
}

void UpdateDogItemHopRight(struct DogObject *dog) {
    s32 size;

    size = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED(size, 0x1eb));
    EndDogItemHop_inline(dog);
}

// Looks at the target item, turning or walking to it, and leaves on a reaction or once near.
void UpdateDogWatchItemState(struct DogObject *dog, BOOL walks, s32 walkFlags) {
    struct ItemObject *item;
    s32 distanceSquareduared;
    Vec3 *lookTarget;

    item = GetDogTargetItem(dog);
    distanceSquareduared = 0;
    if (item != NULL) {
        lookTarget = &dog->mLookTargetPos;
        *lookTarget = item->mMotion.mPos;
        if (walks) {
            dog->mMoveTargetPos = *lookTarget;
            SetDogFaceTargetAhead(dog);
            distanceSquareduared = UpdateDogWalkToTarget(dog, walkFlags);
        } else {
            dog->mFaceTargetPos = *lookTarget;
            SetDogMoveTargetToPos(dog);
            UpdateDogWalkToTarget(dog, walkFlags);
            distanceSquareduared = MeasureSquaredFloorDistance(lookTarget, &dog->mPos);
        }
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    if (item != NULL && GetDogItemReaction(dog, item) != 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (distanceSquareduared < 0x10000) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(3) != 0) {
        return;
    }
    switch (PickRandomBelow_inline(3)) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_WATCH_ITEM_THREATEN);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_WATCH_ITEM_SHAKE);
            return;
        case 2:
            SetDogState(dog, DOG_STATE_WATCH_ITEM_WALK);
            return;
    }
}

void UpdateDogWatchItemWait(struct DogObject *dog) {
    UpdateDogWatchItemState(dog, FALSE, 0x300);
}

void UpdateDogWatchItemThreaten(struct DogObject *dog) {
    if (dog->mStateFrames > 0x14) {
        dog->mTurnSpeed = 0;
        SetDogCurrentSpeeds(dog);
    }
    UpdateDogWatchItemState(dog, TRUE, 0x300);
}

void UpdateDogWatchItemShake(struct DogObject *dog) {
    if (dog->mStateFrames > 0x14) {
        dog->mTurnSpeed = 0;
        SetDogCurrentSpeeds(dog);
    }
    UpdateDogWatchItemState(dog, TRUE, 0x300);
}

void UpdateDogWatchItemWalk(struct DogObject *dog) {
    UpdateDogWatchItemState(dog, TRUE, 0x302);
}

void UpdateDogNearItemWalkBackward(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;
    s32 frontDistanceSquared;
    s32 itemRadius;
    s32 nearRange;
    s32 nearSize;
    s32 speedSize;
    s32 farRange;
    s32 farSize;
    struct ItemObject *targetItem;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mFaceTargetPos = *moveTarget;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        frontDistanceSquared = GetDogFrontDistanceSquared(dog, moveTarget);
        itemRadius = item->mRadius;
        if (dog->mStep != 0) {
            nearRange = itemRadius + 0x4000;
            nearSize = GetDogBodySize(dog);
            if (frontDistanceSquared < MUL_FIXED12_ROUNDED_S64(nearRange, nearSize)) {
                dog->mStep = 0;
                speedSize = GetDogBodySize(dog);
                dog->mSpeed = MUL_FIXED12_ROUNDED(speedSize, -0x4c);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x8e);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
                dog->mLookMode = DOG_LOOK_AT_TARGET;
                dog->mPushPriority = 1;
            }
        } else {
            farRange = itemRadius + 0x9000;
            farSize = GetDogBodySize(dog);
            if (frontDistanceSquared > MUL_FIXED12_ROUNDED_S64(farRange, farSize)) {
                dog->mStep = 1;
                dog->mSpeed = 0;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 1);
                dog->mLookMode = DOG_LOOK_AHEAD;
                dog->mPushPriority = 2;
            }
        }
    }
    targetItem = GetDogTargetItem(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, targetItem)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, targetItem)) {
        return;
    }
    if (targetItem != NULL && GetDogItemReaction(dog, targetItem) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogNearItemWalkPull(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;
    s32 frontDistanceSquared;
    s32 itemRadius;
    s32 farRange;
    s32 farSize;
    s32 nearRange;
    s32 nearSize;
    struct ItemObject *targetItem;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mLookTargetPos = *moveTarget;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog,
                              DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
        frontDistanceSquared = GetDogFrontDistanceSquared(dog, moveTarget);
        itemRadius = item->mRadius;
        if (dog->mStep != 0) {
            farRange = itemRadius + 0x10000;
            farSize = GetDogBodySize(dog);
            if (frontDistanceSquared > MUL_FIXED12_ROUNDED(farRange, farSize)) {
                dog->mStep = 0;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
                SetDogWalkMotion(dog);
                dog->mPushPriority = 1;
            }
        } else {
            nearRange = itemRadius + 0x9000;
            nearSize = GetDogBodySize(dog);
            if (frontDistanceSquared < MUL_FIXED12_ROUNDED(nearRange, nearSize)) {
                dog->mStep = 1;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                SetDogTurnMotion(dog);
                dog->mPushPriority = 2;
            }
        }
    }
    targetItem = GetDogTargetItem(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, targetItem)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, targetItem)) {
        return;
    }
    if (targetItem != NULL && GetDogItemReaction(dog, targetItem) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogFollowItemState(struct DogObject *dog, s32 nearAnimId) {
    struct ItemObject *item;
    s32 frontDistanceSquared;
    s32 itemRadius;
    s32 farRange;
    s32 farSize;
    s32 nearRange;
    s32 nearSize;
    s32 scale;
    struct ItemObject *targetItem;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        dog->mMoveTargetPos = item->mMotion.mPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog,
                              DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
        frontDistanceSquared = GetDogFrontDistanceSquared(dog, &dog->mMoveTargetPos);
        itemRadius = item->mRadius;
        if (dog->mStep != 0) {
            farRange = itemRadius + 0x10000;
            farSize = GetDogBodySize(dog);
            if (frontDistanceSquared > MUL_FIXED12_ROUNDED(farRange, farSize)) {
                dog->mStep = 0;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
                SetDogWalkMotion(dog);
                dog->mPushPriority = 1;
            }
        } else {
            nearRange = itemRadius + 0x9000;
            nearSize = GetDogBodySize(dog);
            if (frontDistanceSquared < MUL_FIXED12_ROUNDED(nearRange, nearSize)) {
                dog->mStep = 1;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, nearAnimId);
                SetDogTurnMotion(dog);
                dog->mPushPriority = 2;
            }
        }
    }
    if (dog->mStep != 0 && IsDogAnimFrameAtLeast(dog, 0x32)) {
        scale = GetDogScale(dog);
        dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(scale, 0x233c);
    }
    targetItem = GetDogTargetItem(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, targetItem)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, targetItem)) {
        return;
    }
    if (targetItem != NULL && GetDogItemReaction(dog, targetItem) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogNearItemWalkHopRight(struct DogObject *dog) {
    UpdateDogFollowItemState(dog, DOG_ANIM_HOPR_E);
}

void UpdateDogNearItemWalkHopLeft(struct DogObject *dog) {
    UpdateDogFollowItemState(dog, DOG_ANIM_HOPL_E);
}

// Walks around the target item.
void UpdateDogCircleItemState(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *itemPosPtr;
    s32 dogX;
    s32 deltaX;
    s32 deltaZ;
    s32 sideX;
    s32 sideZ;
    struct ItemObject *targetItem;
    Vec3 itemPos;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        itemPosPtr = &itemPos;
        *itemPosPtr = item->mMotion.mPos;
        dog->mLookTargetPos = *itemPosPtr;
        dogX = dog->mPos.x;
        deltaX = itemPos.x - dogX;
        deltaZ = itemPos.z - dog->mPos.z;
        sideX = dog->mSideAxis.x;
        sideZ = dog->mSideAxis.z;
        if (MUL_FIXED12_ROUNDED(deltaX, sideX) + MUL_FIXED12_ROUNDED(deltaZ, sideZ) > 0) {
            dog->mMoveTargetPos.x = dogX + (deltaX >> 2) - deltaZ;
            dog->mMoveTargetPos.y = dog->mPos.y;
            dog->mMoveTargetPos.z = deltaX + (dog->mPos.z + (deltaZ >> 2));
        } else {
            dog->mMoveTargetPos.x = deltaZ + (dogX + (deltaX >> 2));
            dog->mMoveTargetPos.y = dog->mPos.y;
            dog->mMoveTargetPos.z = dog->mPos.z + (deltaZ >> 2) - deltaX;
        }
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
    }
    targetItem = GetDogTargetItem(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, targetItem)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, targetItem)) {
        return;
    }
    if (targetItem != NULL && GetDogItemReaction(dog, targetItem) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogCircleItemWalk(struct DogObject *dog) {
    UpdateDogCircleItemState(dog);
}

void UpdateDogCircleItemTrot(struct DogObject *dog) {
    UpdateDogCircleItemState(dog);
}

void UpdateDogCircleItemRunA(struct DogObject *dog) {
    UpdateDogCircleItemState(dog);
}

void UpdateDogCircleItemRun(struct DogObject *dog) {
    UpdateDogCircleItemState(dog);
}

void UpdateDogBringItemFinalWalk(struct DogObject *dog) {
    s32 scaledFrames;

    MoveDogTowardCamera(dog);
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if (dog->mStateFrames < 0x50) {
        if (dog->mMoveState != 0) {
            return;
        }
        if (dog->mTurnKind != DOG_TURN_NONE) {
            return;
        }
    }
    scaledFrames = gDogKindHoldFrameCounts[dog->mCurrentKind] * (0xbb8 - GetDogSkill(dog, 5));
    dog->mStateCounter2 = scaledFrames / 0xbb8;
    if (dog->mStateCounter2 < 0xe) {
        dog->mStateCounter2 = 0xe;
    }
    SetDogState(dog, DOG_STATE_BRING_ITEM_AWAIT_TOUCH);
}

static inline s32 GetBringItemTouchDrag_inline(void) {
    struct FieldControl *control;
    s32 dragY;
    s32 dragX;

    control = gFieldControl;
    dragY = control->mTouchMoveY;
    dragX = control->mTouchMoveX;
    if (dragY <= 0) {
        dragY = -dragY;
    }
    if (dragX <= 0) {
        dragX = -dragX;
    }
    return dragX + dragY;
}

void UpdateDogBringItemAwaitTouch(struct DogObject *dog) {
    s32 rightY;
    s32 rightZ;
    struct FieldControl *control;
    Vec3 *penOffset;
    Vec3 cameraPos;
    Vec3 rightAxis;
    Vec3 penPoint;

    if (GetDogTargetItem(dog) != NULL) {
        if (gFieldControl->mTouchOffsetY > -0xa && IsTouchHeldNearDog_inline(dog)) {
            dog->mStep = 0;
        } else {
            dog->mStep++;
        }
        TurnDogToCamera(dog);
        if (dog->mStep == 0) {
            cameraPos = gFieldControl->mCamera->mCamera.mPos;
            rightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
            rightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
            control = gDogFieldControl;
            rightAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
            rightAxis.y = rightY;
            rightAxis.z = rightZ;
            GetTouchPointFacingCamera(control, &penPoint, &dog->mHeadPos);
            penOffset = &penPoint;
            VEC_Subtract(penOffset, &dog->mHeadPos, penOffset);
            AddScaledVec3(0x3000, &penPoint, &cameraPos, &dog->mLookTargetPos);
            dog->mLookTargetPos.y += ((penPoint.y >> 5) - 0x1400);
            if (VEC_DotProduct(&penPoint, &rightAxis) > 0) {
                dog->mHeadTwistAngle = 0xf400;
            } else {
                dog->mHeadTwistAngle = 0xc00;
            }
        } else {
            dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
            dog->mLookTargetPos.y -= 0x1000;
            dog->mHeadTwistAngle = 0;
        }
        if (dog->mStep == 0 && GetBringItemTouchDrag_inline() > 2) {
            dog->mStateCounter2 -= 2;
            if (dog->mStateCounter2 < 0x11) {
                dog->mStateCounter2 = 0x11;
            }
            dog->mStateValue++;
        } else {
            dog->mStateValue -= 2;
            if (dog->mStateValue < 0) {
                dog->mStateValue = 0;
            }
        }
        if (dog->mStateValue > 0x28) {
            dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
            dog->mSwingKind = DOG_SWING_BY_CONDITION;
            if (TryClearDogOnceFlag_inline(dog, 0x20)) {
                AddDogSkill(dog, 5, 0x19);
                StartDogPetEffect(dog, dog->mDogIndex, 0, -1, FALSE);
            }
        } else if (dog->mStep == 0) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x30);
            dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
        } else {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
            dog->mWinkKind = DOG_WINK_A;
        }
    }
    if (dog->mStep <= 2) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    if (TryEndDogItemHold(dog)) {
        CancelFocusDogReservation(dog->mDogIndex);
        return;
    }
    if (IsFieldDogCameraDogSized()) {
        return;
    }
    ClearDogAction(dog);
    RemoveDogFromFrontRow(dog);
    PickDogConditionState(dog);
    FinishDogTarget(dog);
    CancelFocusDogReservation(dog->mDogIndex);
}

void UpdateDogItemPlayHopEnd(struct DogObject *dog) {
    TurnDogToCamera(dog);
    if (GetItemPlayState() != 2) {
        ClearDogAction(dog);
        RemoveDogFromFrontRow(dog);
        PickDogWeightedState(dog);
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    ClearDogAction(dog);
    RemoveDogFromFrontRow(dog);
    dog->mStateCounter = 0;
    SetDogState(dog, DOG_STATE_WAIT_BY_ITEM);
}
