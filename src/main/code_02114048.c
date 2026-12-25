#include "main/code_02114048.h"
#include "main/code_02114198.h"
#include "code_020a7924.h"
#include "code_020aff08.h"
#include "code_020b1bec.h"

struct BallHeldParams gBallHeldParams = {{0, 0, 0, 1, 1, 0x4cd}};

void UpdateBallState(struct ItemObject *item) {
    s32 state;
    struct ItemHeldParams *heldParamsPtr;
    struct ItemHeldParams heldParams;

    state = item->mStatus.mState;
    switch (state) {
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
            heldParamsPtr = &heldParams;
            *heldParamsPtr = gBallHeldParams.mParams;
            UpdateCaughtItem(item, CollideBall, heldParamsPtr);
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
