#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "main/code_021143e8.h"
#include "main/code_02114674.h"
#include "ov004/code_0215a0a0_ov004.h"

struct BallBHeldParams gBallBHeldParams = {{0, 0, 0, 1, 1, 0x4ce}};

void InitBallBItem(struct ItemObject *item, struct Unk0207d42cB **heap) {
    func_020a7924(item, 3);
    item->mEnterStateCallback = func_021143e8;
    item->mUpdateStateCallback = UpdateBallBState;
    item->mRemoveCallback = func_02114528;
    item->mWork = func_020038a8(heap, 2);
    item->mRadius = 0x802;
    item->mHitRadius = 0x802;
    item->mGripLength = 0x802;
    item->mGripThickness = 0x333;
    item->mGripOffsetKind = 1;
    item->mStatus.mShadowScale = 0x2bc;
    item->mModelObject.mModelFlags = item->mModelObject.mModelFlags | 8;
    item->mModelObject.mMatId = 0;
    item->mModelObject.mShpId = 0;
}

void BounceBallBOffDog(struct ItemObject *item, Vec3 *push) {
    func_020b15c0(item, push, 0xd9d);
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
        func_020b1428(item, hit, 0xd9d, 0xfb2, 0);
        return;
    }
    func_020b1428(item, hit, 0xd9d, 0xe6a, 0);
    random = gItemManager;
    seed = random->mUnk_00[0] * 0x10dcd + 1;
    random->mUnk_00[0] = seed;
    kickSpeed = item->mMotion.mVelocity.y;
    kickX = ((s16) (u16) (seed & 0xfff) << 1) - 0x1000;
    item->mMotion.mVelocity.x = item->mMotion.mVelocity.x + MUL_FIXED12_ROUNDED(kickSpeed, kickX);
    randomZ = gItemManager;
    seedZ = randomZ->mUnk_00[0] * 0x10dcd + 1;
    randomZ->mUnk_00[0] = seedZ;
    kickSpeedZ = item->mMotion.mVelocity.y;
    kickZ = ((s16) (u16) (seedZ & 0xfff) << 1) - 0x1000;
    item->mMotion.mVelocity.z = item->mMotion.mVelocity.z + MUL_FIXED12_ROUNDED(kickSpeedZ, kickZ);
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
    func_020b103c(item, push, 0xd9d, 0);
}

void GrabBallB(struct ItemObject *item, s32 dogIndex) {
    func_020b0e44(item, dogIndex);
}

void UpdateBallBFlight(struct ItemObject *item) {
    Vec3 *position;
    s32 rowXz;
    s32 rowXy;
    s32 rowYz;
    s32 rowYy;
    Vec3 *rowXPtr;
    Vec3 *rowZPtr;
    Vec3 rowX;
    Vec3 rowY;
    Vec3 rowZ;

    position = &item->mMotion.mPos;
    item->mMotion.mVelocity.y = item->mMotion.mVelocity.y - 0x52;
    VEC_Add(position, &item->mMotion.mVelocity, position);
    func_020a7ea0(item, 0x1ff8);
    rowXz = item->mMotion.mRotation.mRows[0].z;
    rowXy = item->mMotion.mRotation.mRows[0].y;
    rowX.x = item->mMotion.mRotation.mRows[0].x;
    rowX.y = rowXy;
    rowX.z = rowXz;
    rowYz = item->mMotion.mRotation.mRows[1].z;
    rowYy = item->mMotion.mRotation.mRows[1].y;
    rowY.x = item->mMotion.mRotation.mRows[1].x;
    rowY.y = rowYy;
    rowY.z = rowYz;
    VEC_CrossProduct(&rowX, &rowY, &rowZ);
    rowXPtr = &rowX;
    func_02006a20(rowXPtr, rowXPtr);
    rowZPtr = &rowZ;
    func_02006a20(rowZPtr, rowZPtr);
    VEC_CrossProduct(&rowZ, &rowX, &rowY);
    item->mMotion.mRotation.mRows[0].x = rowX.x;
    item->mMotion.mRotation.mRows[0].y = rowX.y;
    item->mMotion.mRotation.mRows[0].z = rowX.z;
    item->mMotion.mRotation.mRows[1].x = rowY.x;
    item->mMotion.mRotation.mRows[1].y = rowY.y;
    item->mMotion.mRotation.mRows[1].z = rowY.z;
    item->mMotion.mRotation.mRows[2].x = rowZ.x;
    item->mMotion.mRotation.mRows[2].y = rowZ.y;
    item->mMotion.mRotation.mRows[2].z = rowZ.z;
    func_020aff08(item, item->mRadius, NULL, NULL, func_020b1d6c(item->mStatus.mActiveFrames, item->mRadius),
                  BounceBallBOffDog, BounceBallBOnFloor, NULL, (s32(*)()) BounceBallBOffWall, GrabBallB);
}

// Runs only the collision step of a ball.
void CollideBallB(struct ItemObject *item) {
    func_020aff08(item, item->mRadius, NULL, NULL, func_020b1d6c(item->mStatus.mActiveFrames, item->mRadius),
                  BounceBallBOffDog, BounceBallBOnFloor, NULL, (s32(*)()) BounceBallBOffWall, GrabBallB);
}

void UpdateBallBState(struct ItemObject *item) {
    s32 state;
    struct Unk0213eaa8B *params;
    struct Unk0213eaa8B paramsCopy;

    state = item->mStatus.mState;
    switch (state) {
        case 2:
            func_020b27dc(item);
            return;
        case 3:
            func_020b26f0(item, 0x50, 0x50, 0x70, 0x1ec, 0x800, 4);
            func_020aff08(item, item->mRadius, NULL, NULL, func_020b1d6c(item->mStatus.mActiveFrames, item->mRadius),
                          BounceBallBOffDog, BounceBallBOnFloor, NULL, (s32(*)()) BounceBallBOffWall, GrabBallB);
            return;
        case 1:
            UpdateBallBFlight(item);
            return;
        case 4:
            params = &paramsCopy;
            *params = gBallBHeldParams.mParams;
            func_020b23f4(item, CollideBallB, params);
            return;
        case 5:
            func_020b2360(item, 0x1000);
            return;
        case 8:
            func_020b2274(item);
            return;
        case 0:
        case 6:
        case 7:
        default:
            return;
    }
}
