#include "main/code_02114198.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b1bec.h"
#include "main/code_0211194c.h"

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

    pos = &item->mMotion.mPos;
    item->mMotion.mVelocity.y -= 0x52;
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    RollItem(item, 0x2802);
    OrthonormalizeRotation_inline(&item->mMotion.mRotation);
    CollideItem(item, item->mRadius, NULL, NULL, ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius),
                BounceBallOffDog, BounceBallOnFloor, NULL, (s32(*)()) BounceBallOffWall, CatchOrFreeBallOnDogTouch);
}

void CollideBall(struct ItemObject *item) {
    CollideItem(item, item->mRadius, NULL, NULL, ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius),
                BounceBallOffDog, BounceBallOnFloor, NULL, (s32(*)()) BounceBallOffWall, CatchOrFreeBallOnDogTouch);
}
