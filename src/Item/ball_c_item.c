#include "Item/ball_c_item.h"
#include "System/game_heap_helpers.h"
#include "vector_add_subtract_dot.h"
#include "Item/item_update_and_draw.h"
#include "Item/item_object_init.h"
#include "Item/held_item_motion.h"
#include "Item/item_collision.h"
#include "Item/item_bounce_response.h"
#include "Item/item_dog_hit.h"
#include "Item/item_body_push.h"
#include "Item/ball_item_setup.h"
#include "Item/piano_item.h"
#include "Item/jerky_treat_item.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "DogCamera/camera_dog_search.h"

void UpdatePianoItemSound(struct ItemObject *item) {
    UpdateItemSound(&item->mSound, NULL);
}

s32 GetPianoCameraDog(struct ItemObject *item) {
    struct PianoWork *work;

    work = item->mWork;
    return work->mCameraDogIndex;
}

void InitBallCItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_SOCCER_BALL);
    item->mEnterStateCallback = EnterBallState;
    item->mUpdateStateCallback = UpdateBallCState;
    item->mRemoveCallback = RemoveBallItem;
    item->mWork = HeapAlloc(heap, 2);
    item->mStatus.mShadowScale = 0x6a4;
    ShowItem(item);
    MTX_Identity43_(&item->mMotion.mRotation);
    item->mRadius = 0xe6a;
    item->mHitRadius = 0xe6a;
    item->mGripLength = 0xe6a;
    item->mModelObject.mModelFlags |= MODEL_FLAG_SINGLE_SHAPE;
    item->mModelObject.mMatId = 0;
    item->mModelObject.mShpId = 0;
}

void PushBallCOffDog(struct ItemObject *item, Vec3 *push) {
    s32 lift;
    s32 speedX;
    s32 speedZ;

    PushItemOffDog(item, push, 0);
    speedZ = item->mMotion.mVelocity.z;
    speedX = item->mMotion.mVelocity.x;
    if (speedZ <= 0) {
        speedZ = -speedZ;
    }
    if (speedX <= 0) {
        speedX = -speedX;
    }
    lift = (speedX + speedZ << 3) + 0x666;
    item->mMotion.mVelocity.y += MUL_FIXED12_ROUNDED(lift, 0xcd);
    if (item->mMotion.mVelocity.y > 0x666) {
        item->mMotion.mVelocity.y = 0x666;
    }
}

void BounceBallCOnFloor(struct ItemObject *item, Vec3 *push) {
    s32 velY;

    velY = item->mMotion.mVelocity.y;
    if (velY < 0xa4 && velY > -0xa4) {
        BounceItemOnFloor(item, push, 0xa40, 0xfb2, 0);
        return;
    }
    BounceItemOnFloor(item, push, 0xa40, 0xe6a, 0);
}

void BounceBallCOffWall(struct ItemObject *item, Vec3 *push) {
    BounceItemOffWall(item, push, 0xa40, 0);
    item->mMotion.mVelocity.y += 0x19a;
    if (item->mMotion.mVelocity.y > 0x666) {
        item->mMotion.mVelocity.y = 0x666;
    }
}

void NopCatchBallC(void) {}

void UpdateBallCFlight(struct ItemObject *item) {
    Vec3 *pos;

    pos = &item->mMotion.mPos;
    item->mMotion.mVelocity.y -= 0x52;
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    RollItem(item, 0x11c2);
    OrthonormalizeRotation_inline(&item->mMotion.mRotation);
    CollideItem(item, item->mRadius, NULL, NULL, ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius),
                PushBallCOffDog, BounceBallCOnFloor, NULL, (s32(*)()) BounceBallCOffWall, NopCatchBallC);
}

void UpdateBallCState(struct ItemObject *item) {
    switch (item->mStatus.mState) {
        case ITEM_STATE_FREE:
            UpdateBallCFlight(item);
            break;
        case ITEM_STATE_AWAIT_TOUCH:
            HoldItemAheadOfCamera(item);
            break;
        case ITEM_STATE_DRAG:
            DragOrThrowItem(item, 0x40, 0x40, 0x60, 0x1ec, 0x802, 4);
            CollideItem(item, item->mRadius, NULL, NULL,
                        ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), PushBallCOffDog,
                        BounceBallCOnFloor, NULL, (s32(*)()) BounceBallCOffWall, NopCatchBallC);
            break;
        case ITEM_STATE_HIDDEN:
        case ITEM_STATE_DOG_CATCH:
        case ITEM_STATE_DOG_HOLD:
        case ITEM_STATE_DRAG_GRAB:
        case ITEM_STATE_DOGS_GRAB:
        default:
            break;
    }
}
