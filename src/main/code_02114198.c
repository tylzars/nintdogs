#include "main/code_02114198.h"
#include "main/code_02113760.h"
#include "main/code_02114048.h"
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

void BounceBallOffDog(struct ItemObject *item, Vec3 *push) {
    BounceItemOffDog(item, push, 0xc00);
}

void BounceBallOnFloor(struct ItemObject *item, Vec3 *push) {
    s32 speedY;

    speedY = item->mMotion.mVelocity.y;
    if (speedY <= 0) {
        speedY = -speedY;
    }
    if (speedY < 0xa4) {
        BounceItemOnFloor(item, push, 0xc00, 0xfae, 0);
        return;
    }
    BounceItemOnFloor(item, push, 0xc00, 0xe66, 0);
}

void BounceBallOffWall(struct ItemObject *item, Vec3 *push) {
    BounceItemOffWall(item, push, 0xc00, 0);
}

void CatchOrFreeBallOnDogTouch(struct ItemObject *item, s32 dogIndex) {
    CatchOrFreeItemOnDogTouch(item, dogIndex);
}

void UpdateBallFlight(struct ItemObject *item) {
    Vec3 *pos;
    s32 xAxisZ;
    s32 xAxisY;
    s32 yAxisZ;
    s32 yAxisY;
    Vec3 *xAxisPtr;
    Vec3 *zAxisPtr;
    Vec3 xAxis;
    Vec3 yAxis;
    Vec3 zAxis;

    pos = &item->mMotion.mPos;
    item->mMotion.mVelocity.y -= 0x52;
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    RollItem(item, 0x2802);
    xAxisZ = item->mMotion.mRotation.mRows[0].z;
    xAxisY = item->mMotion.mRotation.mRows[0].y;
    xAxis.x = item->mMotion.mRotation.mRows[0].x;
    xAxis.y = xAxisY;
    xAxis.z = xAxisZ;
    yAxisZ = item->mMotion.mRotation.mRows[1].z;
    yAxisY = item->mMotion.mRotation.mRows[1].y;
    yAxis.x = item->mMotion.mRotation.mRows[1].x;
    yAxis.y = yAxisY;
    yAxis.z = yAxisZ;
    VEC_CrossProduct(&xAxis, &yAxis, &zAxis);
    xAxisPtr = &xAxis;
    NormalizeAndGetLength(xAxisPtr, xAxisPtr);
    zAxisPtr = &zAxis;
    NormalizeAndGetLength(zAxisPtr, zAxisPtr);
    VEC_CrossProduct(&zAxis, &xAxis, &yAxis);
    item->mMotion.mRotation.mRows[0].x = xAxis.x;
    item->mMotion.mRotation.mRows[0].y = xAxis.y;
    item->mMotion.mRotation.mRows[0].z = xAxis.z;
    item->mMotion.mRotation.mRows[1].x = yAxis.x;
    item->mMotion.mRotation.mRows[1].y = yAxis.y;
    item->mMotion.mRotation.mRows[1].z = yAxis.z;
    item->mMotion.mRotation.mRows[2].x = zAxis.x;
    item->mMotion.mRotation.mRows[2].y = zAxis.y;
    item->mMotion.mRotation.mRows[2].z = zAxis.z;
    CollideItem(item, item->mRadius, NULL, NULL, ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius),
                BounceBallOffDog, BounceBallOnFloor, NULL, (s32(*)()) BounceBallOffWall, CatchOrFreeBallOnDogTouch);
}

void CollideBall(struct ItemObject *item) {
    CollideItem(item, item->mRadius, NULL, NULL, ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius),
                BounceBallOffDog, BounceBallOnFloor, NULL, (s32(*)()) BounceBallOffWall, CatchOrFreeBallOnDogTouch);
}
