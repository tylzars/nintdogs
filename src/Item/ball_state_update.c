#include "Item/ball_state_update.h"
#include "Item/ball_item_motion.h"
#include "Item/item_object_init.h"
#include "Item/item_collision.h"
#include "Item/item_body_push.h"

struct BallHeldParams gBallHeldParams = {{0, 0, 0, 1, 1, 0x4cd}};

void UpdateBallState(struct ItemObject *item) {
    struct ItemHeldParams heldParams;

    switch (item->mStatus.mState) {
        case ITEM_STATE_AWAIT_TOUCH:
            HoldItemAheadOfCamera(item);
            return;
        case ITEM_STATE_DRAG:
            DragOrThrowItem(item, 0x50, 0x50, 0x70, 0x1ec, 0x800, 4);
            CollideItem(item, item->mRadius, NULL, NULL,
                        ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceBallOffDog,
                        BounceBallOnFloor, NULL, (s32(*)()) BounceBallOffWall, CatchOrFreeBallOnDogTouch);
            return;
        case ITEM_STATE_FREE:
            UpdateBallFlight(item);
            return;
        case ITEM_STATE_DOG_CATCH:
            heldParams = gBallHeldParams.mParams;
            UpdateCaughtItem(item, CollideBall, &heldParams);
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
