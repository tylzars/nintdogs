#include "code_020aff08.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020b0180.h"

s32 CollideItem(struct ItemObject *item, s32 radius, void *halfExtents, void *faceWeights, s32 wallRadius,
                void (*onDog)(), void (*onFloor)(), void (*onBoxFloor)(), s32 (*onWall)(), void (*onCatch)()) {
    s16 i;
    Vec3 *pushPtr;
    s32 touched;
    s32 state;
    void *dog;
    s32 holderIndex;
    Vec3 *floorPushPtr;
    s32 newState;
    Vec3 *wallPushPtr;
    s32 hitWall;
    Vec3 dogPush;
    Vec3 floorPush;
    u8 rotation[48];
    Vec3 wallPush;

    touched = 0;
    FillVec3_inline(&dogPush, 0);
    pushPtr = &dogPush;
    state = item->mStatus.mState;
    if (state != 0 && state != 2 && state != 6 && state != 8) {
        for (i = 0; i < 3; i++) {
            dog = GetDogObject(i);
            holderIndex = item->mStatus.mHolderIndex;
            if (dog != NULL && i != holderIndex && IsDogIkakuState(dog) == 0) {
                if (PushOutOfDogBody(dog, &item->mMotion.mPos, radius, pushPtr) != 0) {
                    item->mContactFlags |= 1 << (i + 3);
                    touched = 1;
                }
                if (IsDogInCatchWindow(dog) != 0 && item->mStatus.mContactTimer == 0 &&
                    (item->mContactFlags & 7) == 0 &&
                    PushOutOfDogFront(dog, &item->mMotion.mPos, radius, pushPtr) != 0) {
                    item->mContactFlags |= (1 << i);
                    onCatch(item, i);
                    touched = 1;
                }
                if (item->mStatus.mState == 4 || item->mNextState == 4) {
                    dogPush.x = 0;
                    dogPush.y = 0;
                    dogPush.z = 0;
                }
            }
        }
        if (touched != 0) {
            onDog(item, &dogPush);
        }
    }
    if (item->mStatus.mState == 1 && item->mNextState != 4) {
        floorPushPtr = (Vec3 *) &floorPush.x;
        floorPushPtr->x = 0;
        floorPushPtr->y = 0;
        floorPushPtr->z = 0;
        if (onBoxFloor != NULL) {
            if (ComputeItemFloorContact(item, halfExtents, faceWeights, floorPushPtr, rotation) != 0) {
                onBoxFloor(item, &floorPush, rotation);
            }
        } else if (PushAboveFloor_inline(item, radius, &floorPush) != 0) {
            onFloor(item, &floorPush);
        }
    }
    newState = item->mStatus.mState;
    if (newState != 1) {
        return newState;
    }
    wallPushPtr = &wallPush;
    FillVec3_inline(wallPushPtr, 0);
    hitWall = AddUnblockedWallPush(&item->mMotion.mPos, radius, wallRadius, wallPushPtr, &dogPush);
    if (hitWall == 0) {
        return hitWall;
    }
    return onWall(item, &wallPush);
}
