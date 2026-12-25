#include "main/code_02114048.h"
#include "main/code_02113760.h"
#include "main/code_02114198.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02068744.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_02085d14.h"
#include "code_02085d7c.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_02112af0.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"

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
            func_020aff08(item, item->mRadius, NULL, NULL,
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
