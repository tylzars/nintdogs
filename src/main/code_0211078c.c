#include "main/code_0211078c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020aa218.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "main/code_02110104.h"
#include "main/code_02110960.h"

void InitHeliAItem(struct ItemObject *item, struct Unk0207d42cB **heap) {
    InitHeliItem(item, heap, 0x43);
}

void InitHeliBItem(struct ItemObject *item, struct Unk0207d42cB **heap) {
    InitHeliItem(item, heap, 0x44);
}

void EnterHeliState(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    switch (state) {
        case 0:
            func_020a7460(item);
            return;
        case 1:
            break;
        case 2:
            item->mMotion.mPos.x = 0;
            item->mMotion.mPos.y = 0;
            item->mMotion.mPos.z = 0;
            MTX_Identity43_(&item->mMotion.mRotation);
            func_020a7470(item);
            break;
    }
}

// a dog pushes the heli away and lifts it a little
void BounceHeliOffDog(struct ItemObject *item, Vec3 *pushVec) {
    func_020b182c(item, pushVec, 3);
    item->mMotion.mVelocity.y += 0x52;
}

// moves the heli out of the floor, and if it was falling bounces it and slows it
void BounceHeliOnFloor(struct ItemObject *item, Vec3 *pushVec, MtxFx43 *rotation) {
    Vec3 *position;
    s32 fallSpeed;
    s32 speedY;
    s32 speedX;
    s32 speedZ;

    position = &item->mMotion.mPos;
    VEC_Add(position, pushVec, position);
    fallSpeed = item->mMotion.mVelocity.y;
    if (fallSpeed < 0) {
        if (fallSpeed <= 0) {
            fallSpeed = -fallSpeed;
        }
        PlayItemSoundValue(&item->mSound, 0, fallSpeed);
        speedY = item->mMotion.mVelocity.y;
        item->mMotion.mVelocity.y = -MUL_FIXED12_ROUNDED(speedY, 0x668);
        speedX = item->mMotion.mVelocity.x;
        item->mMotion.mVelocity.x = MUL_FIXED12_ROUNDED(speedX, 0xf37);
        speedZ = item->mMotion.mVelocity.z;
        item->mMotion.mVelocity.z = MUL_FIXED12_ROUNDED(speedZ, 0xf37);
    }
    item->mMotion.mRotation = *rotation;
}

void BounceHeliOffWall(struct ItemObject *item, Vec3 *pushVec) {
    func_020b103c(item, pushVec, 0, 0);
}

// clears all dog contact bits and lifts the heli, so the dog does not take it
void DodgeHeliCatch(struct ItemObject *item, s32 dogIndex) {
    s32 mask;
    s32 flags;

    mask = 1;
    flags = item->mContactFlags;
    if (mask << dogIndex != 0) {
        mask = 0;
    }
    item->mContactFlags = flags & mask;
    item->mMotion.mVelocity.y += 0x52;
}
