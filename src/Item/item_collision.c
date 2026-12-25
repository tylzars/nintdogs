#include "Item/held_item_swing.h"
#include "Item/item_collision.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Item/item_body_push.h"
#include "Item/item_floor_contact.h"
#include "Item/item_object_init.h"

s32 CollideItem(struct ItemObject *item, s32 radius, void *halfExtents, void *faceWeights, s32 wallRadius,
                void (*onDog)(), void (*onFloor)(), void (*onBoxFloor)(), s32 (*onWall)(), void (*onCatch)()) {
    s16 i;
    Vec3 *pushPtr;
    BOOL touched;
    s32 state;
    void *dog;
    s32 holderIndex;
    Vec3 *floorPushPtr;
    s32 newState;
    Vec3 *wallPushPtr;
    s32 hitWall;
    Vec3 dogPush;
    Vec3 floorPush;
    struct RestRotation rotation;
    Vec3 wallPush;

    touched = FALSE;
    FillVec3_inline(&dogPush, 0);
    pushPtr = &dogPush;
    state = item->mStatus.mState;
    if (state != ITEM_STATE_HIDDEN && state != ITEM_STATE_AWAIT_TOUCH && state != ITEM_STATE_DRAG_GRAB &&
        state != ITEM_STATE_PEN_GRAB) {
        for (i = 0; i < 3; i++) {
            dog = GetDogObject(i);
            holderIndex = item->mStatus.mHolderIndex;
            if (dog != NULL && i != holderIndex && !IsDogThreatenState(dog)) {
                if (PushOutOfDogBody(dog, &item->mMotion.mPos, radius, pushPtr)) {
                    item->mContactFlags |= 1 << (i + 3);
                    touched = TRUE;
                }
                if (IsDogInCatchWindow(dog) && item->mStatus.mContactTimer == 0 && (item->mContactFlags & 7) == 0 &&
                    PushOutOfDogFront(dog, &item->mMotion.mPos, radius, pushPtr)) {
                    item->mContactFlags |= (1 << i);
                    onCatch(item, i);
                    touched = TRUE;
                }
                if (item->mStatus.mState == ITEM_STATE_DOG_CATCH || item->mNextState == ITEM_STATE_DOG_CATCH) {
                    dogPush.x = 0;
                    dogPush.y = 0;
                    dogPush.z = 0;
                }
            }
        }
        if (touched) {
            onDog(item, &dogPush);
        }
    }
    if (item->mStatus.mState == ITEM_STATE_FREE && item->mNextState != ITEM_STATE_DOG_CATCH) {
        floorPushPtr = (Vec3 *) &floorPush.x;
        floorPushPtr->x = 0;
        floorPushPtr->y = 0;
        floorPushPtr->z = 0;
        if (onBoxFloor != NULL) {
            if (ComputeItemFloorContact(item, halfExtents, faceWeights, floorPushPtr, &rotation)) {
                onBoxFloor(item, &floorPush, &rotation);
            }
        } else if (PushAboveFloor_inline(item, radius, &floorPush)) {
            onFloor(item, &floorPush);
        }
    }
    newState = item->mStatus.mState;
    if (newState != ITEM_STATE_FREE) {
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
