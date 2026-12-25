#include "Dog/State/dog_state_item_chase.h"
#include "Dog/Choice/dog_item_state_choice.h"
#include "Dog/State/dog_state_at_item.h"
#include "Camera/field_camera_creation.h"
#include "registers.h"
#include "System/vector_matrix_math.h"
#include "Field/field_state_control.h"
#include "Item/item_object_manager.h"
#include "vector_add_subtract_dot.h"
#include "global_camera_base_transform.h"
#include "System/clock_and_touch.h"
#include "Field/wander_box_geometry.h"
#include "Dog/State/dog_state_spot_bring.h"

const s32 gDogNearItemRange[2] = {0x1e000, 0x2d000};
const s32 gDogRandomItemRange[2] = {0x28000, 0x32000};

void UpdateDogTargetPlacedItem(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetItemOrNull_inline(gFieldControl->mItemIndex);
    if (item != NULL && !IsItemUnavailable_inline(item)) {
        if (item->mStatus.mCategory == ITEM_CLASS_FOOD &&
            (GetBowlServings(item) == 0 || GetDogStat(dog, DOG_STAT_HUNGER) <= 0x12c)) {
            SetDogRoamState(dog);
        } else if (item->mStatus.mCategory == ITEM_CLASS_DRINK &&
                   (GetBowlServings(item) == 0 || GetDogStat(dog, DOG_STAT_THIRST) <= 0x96)) {
            SetDogRoamState(dog);
        } else {
            SetDogTarget(dog, (s16) (item->mItemIndex + 3));
            TryPickDogTargetItemState(dog);
            dog->mStateCounter = 0;
        }
    } else {
        SetDogRoamState(dog);
    }
    ClearDogAction(dog);
}

static inline BOOL IsDogHeldItemUnusable_inline(struct ItemObject *item) {
    s32 itemState;

    itemState = item->mStatus.mState;
    if (itemState == ITEM_STATE_HIDDEN || itemState == ITEM_STATE_AWAIT_TOUCH) {
        return TRUE;
    }
    if (item->mStatus.mKind == ITEM_KIND_FOOD_A && GetBowlServings(item) == 0) {
        return TRUE;
    }
    return FALSE;
}

void UpdateDogTargetHeldItem(struct DogObject *dog) {
    struct ItemObject *item;

    item = GetDogHeldItem(dog);
    if (item != NULL && !IsDogHeldItemUnusable_inline(item)) {
        SetDogTarget(dog, (s16) (item->mItemIndex + 3));
        if (IsItemFarFromCamera(dog, item, TRUE)) {
            if (TryClearDogOnceFlag_inline(dog, 0x10)) {
                AddDogSkill(dog, 4, 0x32);
            }
        }
        SetDogState(dog, (s16) (GetDogScoreLevel(dog, GetDogSkill(dog, 4)) + 0x3ba));
        dog->mStateCounter = 0;
    } else {
        SetDogRoamState(dog);
    }
    ClearDogAction(dog);
}

static inline void UpdateDogBringItemState_inline(struct DogObject *dog) {
    s32 distance;
    struct DogCamera *dogCamera;

    distance = MoveDogTowardCamera(dog);
    SetDogBaseAnimByScore(dog, GetDogSkill(dog, 4));
    RequestEventForTouchingDogs(dog);
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (distance >= GetDogBodySize(dog) << 4) {
        return;
    }
    dogCamera = &GetFieldCamera()->mDogCamera;
    dogCamera->mIsHeld = FALSE;
    SetDogState(dog, DOG_STATE_BRING_ITEM_FINAL_WALK);
}

void UpdateDogBringItemWalk(struct DogObject *dog) {
    UpdateDogBringItemState_inline(dog);
}

void UpdateDogBringItemTrot(struct DogObject *dog) {
    UpdateDogBringItemState_inline(dog);
}

void UpdateDogBringItemRunA(struct DogObject *dog) {
    UpdateDogBringItemState_inline(dog);
}

void UpdateDogBringItemRunD(struct DogObject *dog) {
    UpdateDogBringItemState_inline(dog);
}

void UpdateDogBringItemRunB(struct DogObject *dog) {
    UpdateDogBringItemState_inline(dog);
}

void UpdateDogBringItemRunC(struct DogObject *dog) {
    UpdateDogBringItemState_inline(dog);
}

void UpdateDogPushPriority(struct DogObject *dog, struct ItemObject *item) {
    BOOL isChaser;
    s32 otherState;
    struct DogObject *otherDog;
    s8 i;
    BOOL noOtherChaser;
    u16 category = item->mStatus.mCategory;

    if (category > ITEM_CLASS_DRINK) {
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    if (PickRandomBelow_inline(0x32) != 0) {
        return;
    }
    noOtherChaser = TRUE;
    for (i = 0; i < 3; i++) {
        if (i != dog->mDogIndex && (otherDog = GetDogObject(i)) != NULL) {
            otherState = otherDog->mState;
            isChaser = ((otherState < DOG_STATE_CHASE_ITEM_WALK || otherState > DOG_STATE_AT_ITEM_WALK_BACKWARD) &&
                        (u16) (s16) (otherState + 0xfffffbe3) > 1) ||
                               otherDog->mPushPriority != 2
                           ? FALSE
                           : noOtherChaser;
            if (isChaser != FALSE) {
                noOtherChaser = FALSE;
                break;
            }
        }
    }
    if (!noOtherChaser) {
        return;
    }
    SetDogWideCollisionPriority2(dog);
}

void UpdateDogChaseItemState(struct DogObject *dog) {
    struct ItemObject *item;
    s32 radius;
    s32 distanceSquared;
    u16 rangeIndex;
    Vec3 *target;
    s16 motionKind;

    radius = 0;
    rangeIndex = IsDogParkOrDiscField_inline() != FALSE;
    UpdateDogItemTarget(dog);
    UpdateDogLookTarget(dog);
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        UpdateDogPushPriority(dog, item);
        radius = item->mRadius;
        target = &dog->mMoveTargetPos;
        *target = item->mMotion.mPos;
        distanceSquared = PredictDogItemPos(dog, item, target, target, &motionKind);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog,
                              DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
        if (motionKind == 2) {
            dog->mWinkKind = DOG_WINK_B;
        } else {
            dog->mWinkKind = DOG_WINK_A;
        }
        if (item->mStatus.mFreeFrames > 0xfa || distanceSquared < GetDogSkill(dog, 1) * 0x19a + 0x384000) {
            SetDogBaseAnimByScore(dog, GetDogSkill(dog, 1));
        } else {
            dog->mBaseAnimId = DOG_ANIM_WALK_A;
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
    if (item != NULL && GetDogItemReaction(dog, item) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (IsDogAtMoveTarget(dog)) {
        SetDogState(dog, DOG_STATE_AT_ITEM_WALK_BACKWARD);
        return;
    }
    if (distanceSquared < MulFixedRoundedWide_inline(radius + gDogRandomItemRange[rangeIndex], GetDogBodySize(dog)) &&
        TryStartDogRandomItemState(dog, distanceSquared, radius, item)) {
        return;
    }
    if (distanceSquared >= MulFixedRoundedWide_inline(radius + gDogNearItemRange[rangeIndex], GetDogBodySize(dog))) {
        return;
    }
    TryStartDogNearItemState(dog, distanceSquared, radius, item);
}

void UpdateDogChaseItemWalk(struct DogObject *dog) {
    UpdateDogChaseItemState(dog);
}

void UpdateDogChaseItemTrot(struct DogObject *dog) {
    UpdateDogChaseItemState(dog);
}

void UpdateDogChaseItemRunA(struct DogObject *dog) {
    UpdateDogChaseItemState(dog);
}

void UpdateDogChaseItemRunD(struct DogObject *dog) {
    UpdateDogChaseItemState(dog);
}

void UpdateDogChaseItemRunB(struct DogObject *dog) {
    UpdateDogChaseItemState(dog);
}

void UpdateDogChaseItemRunC(struct DogObject *dog) {
    UpdateDogChaseItemState(dog);
}

void UpdateDogAtItemWalkBackward(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *target;
    s32 radius;
    s32 distanceSquared;
    s16 motionKind;
    u16 category;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        target = &dog->mMoveTargetPos;
        *target = item->mMotion.mPos;
        dog->mFaceTargetPos = *target;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    UpdateDogItemTarget(dog);
    UpdateDogLookTarget(dog);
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
    if (item != NULL && GetDogItemReaction(dog, item) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (IsDogNearMoveTarget(dog)) {
        return;
    }
    if (item != NULL && (category = item->mStatus.mCategory) <= 1) {
        radius = item->mRadius;
        distanceSquared = PredictDogItemPos(dog, item, &dog->mMoveTargetPos, &dog->mMoveTargetPos, &motionKind);
        if (!TryStartDogNearItemState(dog, distanceSquared, radius, item)) {
            TryPickDogTargetItemState(dog);
        }
    } else {
        TryPickDogTargetItemState(dog);
    }
}

void UpdateDogAwaitDraggedItemState(struct DogObject *dog) {
    struct ItemObject *item;
    s32 offsetX;
    s32 offsetZ;
    s32 distanceSquared;
    BOOL nearGround;
    BOOL awayFromCamera;
    s32 mtx00;
    s32 mtx10;
    s32 mtx02;
    s32 mtx20;
    s32 mtx12;
    s32 mtx22;
    s32 sideDot;
    s32 sideDot2;
    Vec3 *pos;
    Vec3 *pos2;
    Vec3 *itemPos;
    Vec3 cameraPos;
    Vec3 column0;
    Vec3 column2;
    Vec3 clampedPos;
    Vec3 fromCamera;
    Vec3 normal;
    Vec3 normal2;
    Vec3 toItem;
    Vec3 toCamera;
    Vec3 itemPosition;

    awayFromCamera = FALSE;
    nearGround = FALSE;
    UpdateDogLookTarget(dog);
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        clampedPos = dog->mPos;
        mtx00 = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        cameraPos = gFieldControl->mCamera->mCamera.mPos;
        mtx10 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        mtx02 = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        mtx20 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        column0.x = mtx00;
        mtx12 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        column0.y = mtx10;
        mtx22 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        column0.z = mtx20;
        column2.x = mtx02;
        column2.y = mtx12;
        column2.z = mtx22;
        AddScaledVec3(0x3000, &column0, &column2, &normal);
        AddScaledVec3(-0x3000, &column0, &column2, &normal2);
        VEC_Subtract(&clampedPos, &cameraPos, &fromCamera);
        sideDot = VEC_DotProduct(&fromCamera, &normal);
        sideDot2 = VEC_DotProduct(&fromCamera, &normal2);
        if (sideDot > 0) {
            pos = &clampedPos;
            AddScaledVec3(-sideDot, &normal, pos, pos);
        }
        if (sideDot2 > 0) {
            pos2 = &clampedPos;
            AddScaledVec3(-sideDot2, &normal2, pos2, pos2);
        }
        offsetX = clampedPos.x - cameraPos.x;
        offsetZ = clampedPos.z - cameraPos.z;
        distanceSquared = MUL_FIXED12_ROUNDED(offsetX, offsetX) + MUL_FIXED12_ROUNDED(offsetZ, offsetZ);
        if (distanceSquared < 0xe1000 - GetDogBodySize(dog) * 0x32) {
            dog->mMoveTargetPos.x = clampedPos.x + offsetX;
            dog->mMoveTargetPos.y = 0;
            dog->mMoveTargetPos.z = clampedPos.z + offsetZ;
            SetDogFaceTargetAhead(dog);
        } else if (distanceSquared > GetDogBodySize(dog) * 0x32 + 0xe1000) {
            dog->mMoveTargetPos = cameraPos;
            SetDogFaceTargetAhead(dog);
        } else {
            dog->mMoveTargetPos = clampedPos;
            dog->mFaceTargetPos = cameraPos;
        }
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
        itemPos = &itemPosition;
        *itemPos = item->mMotion.mPos;
        VEC_Subtract(itemPos, &dog->mPos, &toItem);
        VEC_Subtract(&cameraPos, &dog->mPos, &toCamera);
        awayFromCamera = !IsFloorDotPositive(&toItem, &toCamera);
        nearGround = itemPosition.y < 0x800;
        if (item->mStatus.mState != ITEM_STATE_DRAG) {
            dog->mStep++;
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
    if (awayFromCamera || nearGround || dog->mStep > 8) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (dog->mMoveState != 0) {
        return;
    }
    if (dog->mTurnKind != DOG_TURN_NONE) {
        return;
    }
    if (item->mStatus.mCategory == ITEM_CLASS_PIANO) {
        SetDogState(dog, DOG_STATE_PIANO_SIT_DOWN);
        return;
    }
    SetDogState(dog, DOG_STATE_CATCH_SIT_DOWN);
}

void UpdateDogAwaitDraggedItemWalk(struct DogObject *dog) {
    UpdateDogAwaitDraggedItemState(dog);
}

void UpdateDogAwaitDraggedItemTrot(struct DogObject *dog) {
    UpdateDogAwaitDraggedItemState(dog);
}

void UpdateDogAwaitDraggedItemRunA(struct DogObject *dog) {
    UpdateDogAwaitDraggedItemState(dog);
}

void UpdateDogAwaitDraggedItemRunD(struct DogObject *dog) {
    UpdateDogAwaitDraggedItemState(dog);
}

void UpdateDogAwaitDraggedItemRunB(struct DogObject *dog) {
    UpdateDogAwaitDraggedItemState(dog);
}

void UpdateDogAwaitDraggedItemRunC(struct DogObject *dog) {
    UpdateDogAwaitDraggedItemState(dog);
}

void UpdateDogAvoidItemState(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *itemPos;
    s32 frontZ;
    s32 frontY;
    Vec3 pos;
    Vec3 front;

    UpdateDogLookTarget(dog);
    SetDogBaseAnimByItem(dog);
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        itemPos = &pos;
        *itemPos = item->mMotion.mPos;
        frontZ = item->mMotion.mRotation.mRows[2].z;
        frontY = item->mMotion.mRotation.mRows[2].y;
        front.x = item->mMotion.mRotation.mRows[2].x;
        front.y = frontY;
        front.z = frontZ;
        UpdateDogKeepAway(dog, itemPos, &front);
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
    if (dog->mMoveState == 0 || (dog->mStateFrames > 0x96 && PickRandomBelow_inline(3) == 0)) {
        SetDogState(dog, DOG_STATE_WATCH_ITEM_WAIT);
    }
}

void UpdateDogAvoidItemWalk(struct DogObject *dog) {
    UpdateDogAvoidItemState(dog);
}

void UpdateDogAvoidItemTrot(struct DogObject *dog) {
    UpdateDogAvoidItemState(dog);
}

void UpdateDogAvoidItemRunA(struct DogObject *dog) {
    UpdateDogAvoidItemState(dog);
}

void UpdateDogAvoidItemRun(struct DogObject *dog) {
    UpdateDogAvoidItemState(dog);
}

void UpdateDogKeepAwayState(struct DogObject *dog) {
    struct DogObject *otherDog;
    struct ItemObject *item;
    s32 frameLimit;
    s32 stateFrames;
    Vec3 otherDogPos;
    Vec3 otherDogFront;
    Vec3 origin;
    Vec3 zAxis;

    otherDog = GetDogPartnerDog(dog);
    item = GetDogTargetItem(dog);
    if (otherDog != NULL) {
        GetDogPos(otherDog, &otherDogPos);
        GetDogFrontAxis(otherDog, &otherDogFront);
        UpdateDogKeepAway(dog, &otherDogPos, &otherDogFront);
    } else {
        origin.x = 0;
        origin.y = 0;
        origin.z = 0;
        zAxis.x = 0;
        zAxis.y = 0;
        zAxis.z = 0x1000;
        UpdateDogKeepAway(dog, &origin, &zAxis);
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (TryEndDogItemHold(dog)) {
        SetDogPartnerIndex(dog, -1);
        return;
    }
    if (otherDog != NULL && dog->mStep == 0) {
        if (PickRandomBelow_inline(0x64) == 0) {
            SetDogPartnerIndex(dog, -1);
            SetDogState(dog, DOG_STATE_CALL_PARTNER);
            return;
        }
    }
    frameLimit = gDogKindLevels[3][dog->mCurrentKind] * 0x3c;
    stateFrames = dog->mStateFrames;
    if (stateFrames > frameLimit) {
        SetDogPartnerIndex(dog, -1);
        TryPickDogSwingItemState(dog, item);
        return;
    }
    if (dog->mStep != 0) {
        SetDogPartnerIndex(dog, -1);
        TryPickDogSwingItemState(dog, item);
    }
}

void UpdateDogKeepAwayWalk(struct DogObject *dog) {
    UpdateDogKeepAwayState(dog);
}

void UpdateDogKeepAwayTrot(struct DogObject *dog) {
    UpdateDogKeepAwayState(dog);
}

void UpdateDogKeepAwayRunA(struct DogObject *dog) {
    UpdateDogKeepAwayState(dog);
}

void UpdateDogKeepAwayRun(struct DogObject *dog) {
    UpdateDogKeepAwayState(dog);
}
