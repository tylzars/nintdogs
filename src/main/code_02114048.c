#include "main/code_02114048.h"
#include "main/code_02113760.h"
#include "main/code_02114198.h"
#include "code_020aff08.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"

struct BallHeldParams gBallHeldParams = {{0, 0, 0, 1, 1, 0x4cd}};

void UpdateBallState(struct ItemObject *item) {
    s32 state;
    struct ItemHeldParams *heldParamsPtr;
    struct ItemHeldParams heldParams;

    state = item->mStatus.mState;
    switch (state) {
        case 2:
            HoldItemAheadOfCamera(item);
            return;
        case 3:
            DragOrThrowItem(item, 0x50, 0x50, 0x70, 0x1ec, 0x800, 4);
            CollideItem(item, item->mRadius, NULL, NULL,
                        ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceBallOffDog,
                        BounceBallOnFloor, NULL, (s32(*)()) BounceBallOffWall, CatchOrFreeBallOnDogTouch);
            return;
        case 1:
            UpdateBallFlight(item);
            return;
        case 4:
            heldParamsPtr = &heldParams;
            *heldParamsPtr = gBallHeldParams.mParams;
            UpdateCaughtItem(item, CollideBall, heldParamsPtr);
            return;
        case 5:
            UpdateDogHeldItem(item, 0x1000);
            return;
        case 8:
            UpdatePenGrabbedItem(item);
            return;
        case 0:
        case 6:
        case 7:
        default:
            return;
    }
}
