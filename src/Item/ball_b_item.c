#include "Item/ball_b_item.h"
#include "System/game_heap_helpers.h"
#include "vector_add_subtract_dot.h"
#include "Item/held_item_motion.h"
#include "Item/item_collision.h"
#include "Item/item_bounce_response.h"
#include "Item/item_body_push.h"
#include "Item/ball_item_setup.h"
#include "Item/item_object_manager.h"
#include "Item/item_update_and_draw.h"
#include "Item/jerky_treat_item.h"

struct BallBHeldParams gBallBHeldParams = {{0, 0, 0, 1, 1, 0x4ce}};

void InitBallBItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_MUSHROOM_BALL);
    item->mEnterStateCallback = EnterBallState;
    item->mUpdateStateCallback = UpdateBallBState;
    item->mRemoveCallback = RemoveBallItem;
    item->mWork = HeapAlloc(heap, 2);
    item->mRadius = 0x802;
    item->mHitRadius = 0x802;
    item->mGripLength = 0x802;
    item->mGripThickness = 0x333;
    item->mGripOffsetKind = 1;
    item->mStatus.mShadowScale = 0x2bc;
    item->mModelObject.mModelFlags |= MODEL_FLAG_SINGLE_SHAPE;
    item->mModelObject.mMatId = 0;
    item->mModelObject.mShpId = 0;
}

void BounceBallBOffDog(struct ItemObject *item, Vec3 *push) {
    BounceItemOffDog(item, push, 0xd9d);
}

void BounceBallBOnFloor(struct ItemObject *item, Vec3 *hit) {
    s32 speedY;
    struct ItemManager *random;
    s32 seed;
    s32 kickSpeed;
    s32 kickX;
    struct ItemManager *randomZ;
    s32 seedZ;
    s32 kickSpeedZ;
    s32 kickZ;

    speedY = item->mMotion.mVelocity.y;
    if (speedY <= 0) {
        speedY = -speedY;
    }
    if (speedY < 0xa4) {
        BounceItemOnFloor(item, hit, 0xd9d, 0xfb2, 0);
        return;
    }
    BounceItemOnFloor(item, hit, 0xd9d, 0xe6a, 0);
    random = gItemManager;
    seed = random->mRandomSeed[0] * 0x10dcd + 1;
    random->mRandomSeed[0] = seed;
    kickSpeed = item->mMotion.mVelocity.y;
    kickX = ((s16) (u16) (seed & 0xfff) << 1) - 0x1000;
    item->mMotion.mVelocity.x += MUL_FIXED12_ROUNDED(kickSpeed, kickX);
    randomZ = gItemManager;
    seedZ = randomZ->mRandomSeed[0] * 0x10dcd + 1;
    randomZ->mRandomSeed[0] = seedZ;
    kickSpeedZ = item->mMotion.mVelocity.y;
    kickZ = ((s16) (u16) (seedZ & 0xfff) << 1) - 0x1000;
    item->mMotion.mVelocity.z += MUL_FIXED12_ROUNDED(kickSpeedZ, kickZ);
    if (item->mMotion.mVelocity.x > 0x99c) {
        item->mMotion.mVelocity.x = 0x99c;
    }
    if (item->mMotion.mVelocity.y > 0x99c) {
        item->mMotion.mVelocity.y = 0x99c;
    }
    if (item->mMotion.mVelocity.z > 0x99c) {
        item->mMotion.mVelocity.z = 0x99c;
    }
    if (item->mMotion.mVelocity.x < -0x99c) {
        item->mMotion.mVelocity.x = -0x99c;
    }
    if (item->mMotion.mVelocity.y < -0x99c) {
        item->mMotion.mVelocity.y = -0x99c;
    }
    if (item->mMotion.mVelocity.z < -0x99c) {
        item->mMotion.mVelocity.z = -0x99c;
    }
}

void BounceBallBOffWall(struct ItemObject *item, Vec3 *push) {
    BounceItemOffWall(item, push, 0xd9d, 0);
}

void GrabBallB(struct ItemObject *item, s32 dogIndex) {
    CatchOrFreeItemOnDogTouch(item, dogIndex);
}

void UpdateBallBFlight(struct ItemObject *item) {
    Vec3 *position;

    position = &item->mMotion.mPos;
    item->mMotion.mVelocity.y -= 0x52;
    VEC_Add(position, &item->mMotion.mVelocity, position);
    RollItem(item, 0x1ff8);
    OrthonormalizeRotation_inline(&item->mMotion.mRotation);
    CollideItem(item, item->mRadius, NULL, NULL, ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius),
                BounceBallBOffDog, BounceBallBOnFloor, NULL, (s32(*)()) BounceBallBOffWall, GrabBallB);
}

// Runs only the collision step of a ball.
void CollideBallB(struct ItemObject *item) {
    CollideItem(item, item->mRadius, NULL, NULL, ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius),
                BounceBallBOffDog, BounceBallBOnFloor, NULL, (s32(*)()) BounceBallBOffWall, GrabBallB);
}

void UpdateBallBState(struct ItemObject *item) {
    struct ItemHeldParams paramsCopy;

    switch (item->mStatus.mState) {
        case ITEM_STATE_AWAIT_TOUCH:
            HoldItemAheadOfCamera(item);
            return;
        case ITEM_STATE_DRAG:
            DragOrThrowItem(item, 0x50, 0x50, 0x70, 0x1ec, 0x800, 4);
            CollideItem(item, item->mRadius, NULL, NULL,
                        ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceBallBOffDog,
                        BounceBallBOnFloor, NULL, (s32(*)()) BounceBallBOffWall, GrabBallB);
            return;
        case ITEM_STATE_FREE:
            UpdateBallBFlight(item);
            return;
        case ITEM_STATE_DOG_CATCH:
            paramsCopy = gBallBHeldParams.mParams;
            UpdateCaughtItem(item, CollideBallB, &paramsCopy);
            return;
        case ITEM_STATE_DOG_HOLD:
            UpdateDogHeldItem(item, 0x1000);
            return;
        case ITEM_STATE_PEN_GRAB:
            UpdatePenGrabbedItem(item);
            return;
        case ITEM_STATE_HIDDEN:
        case ITEM_STATE_DRAG_GRAB:
        case ITEM_STATE_DOGS_GRAB:
        default:
            return;
    }
}
