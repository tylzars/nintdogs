#include "Dog/State/dog_state_item_catch.h"
#include "Dog/Choice/dog_item_state_choice.h"
#include "Dog/State/dog_state_at_item.h"
#include "System/vector_matrix_math.h"
#include "Field/field_state_control.h"
#include "vector_add_subtract_dot.h"
#include "Field/field_items_and_touch.h"
#include "Camera/field_camera_control.h"
#include "System/clock_and_touch.h"
#include "Field/wander_box_geometry.h"

static inline void FollowDogCatchItem_inline(struct DogObject *dog, s32 walkFlags) {
    struct ItemObject *item;
    Vec3 *target;

    item = GetDogTargetItem(dog);
    if (item != NULL) {
        if (!IsItemUnavailable_inline(item)) {
            target = &dog->mMoveTargetPos;
            *target = item->mMotion.mPos;
            dog->mFaceTargetPos = *target;
            dog->mLookTargetPos = *target;
            UpdateDogWalkToTarget(dog, walkFlags);
        }
    }
}

void UpdateDogCatchHopH(struct DogObject *dog) {
    s32 walkFlags;

    if (dog->mMoveState == 0) {
        SetDogRunUpMotion(dog);
        walkFlags = 0x100;
    } else if (IsDogAnimFrameAtMost(dog, 0x13)) {
        SetDogDashMotion(dog);
        walkFlags = 0x112;
    } else {
        SetDogWalkMotion(dog);
        walkFlags = 0x100;
    }
    FollowDogCatchItem_inline(dog, walkFlags);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchJumpASlow(struct DogObject *dog) {
    s32 bodySize;

    if (dog->mMoveState == 0) {
        SetDogSlowRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 0x15)) {
        SetDogSlowDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0x18)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x50);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    FollowDogCatchItem_inline(dog, DOG_WALK_EASE_TURN);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchJumpDSlow(struct DogObject *dog) {
    s32 bodySize;

    if (dog->mMoveState == 0) {
        SetDogSlowRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 8)) {
        SetDogSlowDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xa)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x41);
        dog->mVelocity.y = dog->mGravity * -0x11;
    }
    FollowDogCatchItem_inline(dog, DOG_WALK_EASE_TURN);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchJumpESlow(struct DogObject *dog) {
    s32 bodySize;

    if (dog->mMoveState == 0) {
        SetDogSlowRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 8)) {
        SetDogSlowDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xa)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x40);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    FollowDogCatchItem_inline(dog, DOG_WALK_EASE_TURN);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchJumpA(struct DogObject *dog) {
    s32 bodySize;

    if (dog->mMoveState == 0) {
        SetDogRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 0x15)) {
        SetDogDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0x18)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x50);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    FollowDogCatchItem_inline(dog, DOG_WALK_EASE_TURN);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchJumpD(struct DogObject *dog) {
    s32 bodySize;

    if (dog->mMoveState == 0) {
        SetDogRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 8)) {
        SetDogDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xa)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x41);
        dog->mVelocity.y = dog->mGravity * -0x11;
    }
    FollowDogCatchItem_inline(dog, DOG_WALK_EASE_TURN);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchJumpE(struct DogObject *dog) {
    s32 bodySize;

    if (dog->mMoveState == 0) {
        SetDogRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 8)) {
        SetDogDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xa)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x40);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    FollowDogCatchItem_inline(dog, DOG_WALK_EASE_TURN);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchJumpJ(struct DogObject *dog) {
    s32 bodySize;

    if (dog->mMoveState == 0) {
        SetDogRunUpMotion(dog);
    } else if (IsDogAnimFrameAtLeast(dog, 9)) {
        SetDogDashMotion(dog);
    }
    if (IsDogAnimFrame(dog, 0xb)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x42);
        dog->mVelocity.y = dog->mGravity * -0x15;
    }
    FollowDogCatchItem_inline(dog, DOG_WALK_EASE_TURN);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchHopC(struct DogObject *dog) {
    s32 walkFlags;
    s32 bodySize;
    s32 bodySize2;

    walkFlags = dog->mMoveState == 0 ? 0x100 : IsDogAnimFrameAtMost(dog, 0xa) ? 0x112 : 0x100;
    bodySize = GetDogBodySize(dog);
    if (!AddDogFrontVelocityUpToFrame(dog, 0x12, MUL_FIXED12_ROUNDED(bodySize, 0x500))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityUpToFrame(dog, 0x22, MUL_FIXED12_ROUNDED(bodySize2, 0x140));
    }
    FollowDogCatchItem_inline(dog, walkFlags);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchHopG(struct DogObject *dog) {
    FollowDogCatchItem_inline(dog, DOG_WALK_EASE_TURN);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchHopA(struct DogObject *dog) {
    FollowDogCatchItem_inline(dog, DOG_WALK_EASE_TURN);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchHopD(struct DogObject *dog) {
    FollowDogCatchItem_inline(dog, DOG_WALK_EASE_TURN);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchHopLeft(struct DogObject *dog) {
    FollowDogCatchItem_inline(dog, DOG_WALK_EASE_TURN);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchHopRight(struct DogObject *dog) {
    FollowDogCatchItem_inline(dog, DOG_WALK_EASE_TURN);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogWaitByItem(struct DogObject *dog) {
    struct ItemObject *item;
    s32 waitFrames;
    Vec3 *faceTarget;
    s32 freeFrames;
    BOOL isHolderOrEvent35;

    item = GetDogTargetItem(dog);
    waitFrames = dog->mStateFrames;
    if (item != NULL) {
        SetDogMoveTargetToPos(dog);
        faceTarget = &dog->mFaceTargetPos;
        *faceTarget = item->mMotion.mPos;
        dog->mLookTargetPos = *faceTarget;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        freeFrames = item->mStatus.mFreeFrames;
        if (freeFrames != 0) {
            waitFrames = freeFrames;
        }
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    isHolderOrEvent35 = dog->mDogIndex == item->mStatus.mHolderIndex || dog->mPendingEventKind == DOG_EVENT_TREAT;
    if (TryEndDogCatchState(dog, isHolderOrEvent35)) {
        return;
    }
    if (waitFrames <= 0x3c - FROM_FIXED12(GetDogSkill(dog, 0) * 0xf6)) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogCatchSitDown(struct DogObject *dog) {
    BOOL isAwayFromCamera;
    struct ItemObject *item;
    BOOL isItemLow;
    BOOL isHolderOrEvent35;
    Vec3 itemDelta;
    Vec3 cameraDelta;

    item = GetDogTargetItem(dog);
    isAwayFromCamera = FALSE;
    isItemLow = FALSE;
    if (item != NULL) {
        SetDogMoveTargetToPos(dog);
        dog->mLookTargetPos = item->mMotion.mPos;
        dog->mFaceTargetPos = gFieldControl->mCamera->mCamera.mPos;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
        VEC_Subtract(&dog->mLookTargetPos, &dog->mPos, &itemDelta);
        VEC_Subtract(&dog->mFaceTargetPos, &dog->mPos, &cameraDelta);
        if (!IsFloorDotPositive(&itemDelta, &cameraDelta)) {
            isAwayFromCamera = TRUE;
        }
        isItemLow = dog->mLookTargetPos.y < 0x800;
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
    isHolderOrEvent35 = dog->mDogIndex == item->mStatus.mHolderIndex || dog->mPendingEventKind == DOG_EVENT_TREAT;
    if (TryEndDogCatchState(dog, isHolderOrEvent35)) {
        return;
    }
    if (item != NULL && GetDogItemReaction(dog, item) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (isAwayFromCamera || isItemLow) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    if (TryClearDogOnceFlag_inline(dog, 1)) {
        AddDogSkill(dog, 0, 0x19);
    }
    SetDogState(dog, DOG_STATE_CATCH_SIT);
}

void UpdateDogCatchSit(struct DogObject *dog) {
    BOOL isAwayFromCamera;
    struct ItemObject *item;
    BOOL isItemLow;
    Vec3 *itemPosPtr;
    BOOL isTowardCamera;
    s32 itemState;
    s32 deltaZ;
    s32 deltaX;
    s32 distance;
    s32 dirX;
    s32 dirZ;
    s32 velocityX;
    s32 velocityZ;
    s32 rootDot;
    s32 closingX;
    s32 closingZ;
    s32 flightFrames;
    s32 drop;
    s32 predictedY;
    BOOL isHolderOrEvent35;
    Vec3 cameraPos;
    Vec3 itemPos;
    Vec3 itemDelta;
    Vec3 cameraDelta;
    Vec3 velocity;
    Vec3 toJoint;

    item = GetDogTargetItem(dog);
    isAwayFromCamera = FALSE;
    isItemLow = FALSE;
    if (item != NULL) {
        cameraPos = gFieldControl->mCamera->mCamera.mPos;
        SetDogMoveTargetToPos(dog);
        itemPosPtr = &itemPos;
        *itemPosPtr = item->mMotion.mPos;
        if (item->mStatus.mState != ITEM_STATE_DRAG) {
            dog->mLookTargetPos = *itemPosPtr;
        } else {
            GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
        }
        VEC_Subtract(&itemPos, &dog->mPos, &itemDelta);
        VEC_Subtract(&cameraPos, &dog->mPos, &cameraDelta);
        isTowardCamera = IsFloorDotPositive(&itemDelta, &cameraDelta);
        isAwayFromCamera = !isTowardCamera;
        itemState = item->mStatus.mState;
        if (itemState == ITEM_STATE_DRAG) {
            dog->mFaceTargetPos = cameraPos;
        } else {
            if (dog->mNextAnimIds[2] != DOG_MOUTH_ANIM_MOUTH_A_STILL) {
                velocity = item->mMotion.mVelocity;
                VEC_Subtract(&dog->mHeadPos, &itemPos, &toJoint);
                deltaZ = toJoint.z;
                deltaX = toJoint.x;
                distance = FX_Sqrt(MUL_FIXED12_ROUNDED(deltaX, deltaX) + MUL_FIXED12_ROUNDED(deltaZ, deltaZ));
                dirX = DivideUnlessZero(toJoint.x, distance);
                dirZ = DivideUnlessZero(toJoint.z, distance);
                velocityX = velocity.x;
                velocityZ = velocity.z;
                rootDot = FX_Sqrt(MUL_FIXED12_ROUNDED(velocityX, dirX) + MUL_FIXED12_ROUNDED(velocityZ, dirZ));
                closingX = MUL_FIXED12_ROUNDED(dirX, rootDot);
                closingZ = MUL_FIXED12_ROUNDED(dirZ, rootDot);
                flightFrames = DivideUnlessZero(distance, FX_Sqrt(MUL_FIXED12_ROUNDED(closingX, closingX) +
                                                                  MUL_FIXED12_ROUNDED(closingZ, closingZ)));
                drop = MulFixedRoundedWide_inline(flightFrames, -0x3e);
                predictedY = itemPos.y + MulFixedRoundedWide_inline(drop, flightFrames) +
                             MulFixedRoundedWide_inline(velocity.y, flightFrames);
                if (predictedY > dog->mHeadPos.y << 1) {
                    SetDogState(dog, DOG_STATE_CATCH_JUMP_I);
                } else if (predictedY < dog->mChestPos.y) {
                    SetDogState(dog, DOG_STATE_CATCH_CRAWL_START);
                }
            }
            dog->mFaceTargetPos = itemPos;
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
            isItemLow = itemPos.y < 0x800;
        }
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_SIT, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, item)) {
        return;
    }
    dog->mStateCounter++;
    if (TryGiveUpDogCircleItem_inline(dog, item)) {
        return;
    }
    isHolderOrEvent35 = dog->mDogIndex == item->mStatus.mHolderIndex || dog->mPendingEventKind == DOG_EVENT_TREAT;
    if (TryEndDogCatchState(dog, isHolderOrEvent35)) {
        return;
    }
    if (item != NULL && GetDogItemReaction(dog, item) == 0) {
        TryPickDogTargetItemState(dog);
        return;
    }
    if (!isAwayFromCamera && !isItemLow) {
        return;
    }
    TryPickDogTargetItemState(dog);
}

void UpdateDogCatchJumpI(struct DogObject *dog) {
    s32 size;

    if (IsDogAnimFrameAtLeast(dog, 0x14)) {
        StopDogMotion(dog);
    }
    if (IsDogAnimFrame(dog, 1)) {
        size = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(size, -0x9a);
        dog->mVelocity.y = dog->mGravity * -0xb;
    }
    FollowDogCatchItem_inline(dog, DOG_WALK_EASE_TURN);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchCrawlStart(struct DogObject *dog) {
    FollowDogCatchItem_inline(dog, 0x100);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}

void UpdateDogCatchCrawlA(struct DogObject *dog) {
    struct ItemObject *item;
    s32 itemRadius;
    s32 frontDistanceSquared;
    s32 farRange;
    s32 farSize;
    s32 nearRange;
    s32 nearSize;

    GetDogTargetItem(dog);
    itemRadius = 0;
    frontDistanceSquared = 0;
    item = GetDogTargetItem(dog);
    if (item != NULL) {
        dog->mMoveTargetPos = item->mMotion.mPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
        frontDistanceSquared = GetDogFrontDistanceSquared(dog, &dog->mMoveTargetPos);
        dog->mLookTargetPos = dog->mMoveTargetPos;
        itemRadius = item->mRadius;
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
    farRange = itemRadius + 0x10000;
    farSize = GetDogBodySize(dog);
    if (frontDistanceSquared > MUL_FIXED12_ROUNDED(farRange, farSize)) {
        TryPickDogTargetItemState(dog);
        return;
    }
    nearRange = itemRadius + 0x2000;
    nearSize = GetDogBodySize(dog);
    if (frontDistanceSquared >= MUL_FIXED12_ROUNDED(nearRange, nearSize)) {
        return;
    }
    SetDogState(dog, DOG_STATE_CATCH_CRAWL_B);
}

void UpdateDogCatchCrawlB(struct DogObject *dog) {
    FollowDogCatchItem_inline(dog, DOG_WALK_EASE_TURN);
    TryEndDogCatchState(dog, IsDogAnimAtEnd(dog));
}
