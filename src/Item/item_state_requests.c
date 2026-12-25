#include "Item/item_state_requests.h"
#include "Item/held_item_swing.h"
#include "Item/item_update_and_draw.h"
#include "Item/item_body_push.h"
#include "Item/item_floor_contact.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Item/item_object_init.h"

s32 CollideItemLongReach(struct ItemObject *item, s32 radius, void *halfExtents, void *faceWeights, s32 wallRadius,
                         void (*onDog)(), void (*onFloor)(), void (*onBoxFloor)(), s32 (*onWall)(), void (*onCatch)()) {
    s16 i;
    BOOL touched;
    void *dog;
    s32 catchRadius;
    Vec3 *pushPtr;
    s32 state;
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
        catchRadius = radius * 3;
        for (i = 0; i < 3; i++) {
            dog = GetDogObject(i);
            holderIndex = item->mStatus.mHolderIndex;
            if (dog != NULL && i != holderIndex && !IsDogThreatenState(dog)) {
                if (PushOutOfDogBody(dog, &item->mMotion.mPos, radius, pushPtr)) {
                    item->mContactFlags |= 1 << (i + 3);
                    touched = TRUE;
                }
                if (IsDogInCatchWindow(dog) && item->mStatus.mContactTimer == 0 && (item->mContactFlags & 7) == 0 &&
                    PushOutOfDogFront(dog, &item->mMotion.mPos, catchRadius, pushPtr)) {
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

BOOL RequestItemHide(struct ItemObject *item) {
    return RequestItemState(item, ITEM_STATE_HIDDEN, -1, -1) != 0;
}

BOOL RequestItemAwaitTouch(struct ItemObject *item) {
    return RequestItemState(item, ITEM_STATE_AWAIT_TOUCH, -1, -1) != 0;
}

BOOL RequestItemDrag(struct ItemObject *item) {
    return RequestItemState(item, ITEM_STATE_DRAG, -1, -1) != 0;
}

BOOL RequestItemFree(struct ItemObject *item) {
    return RequestItemState(item, ITEM_STATE_FREE, -1, -1) != 0;
}

BOOL RequestItemDogCatch(struct ItemObject *item, s32 dogIndex) {
    void *dog;

    if (RequestItemState(item, ITEM_STATE_DOG_CATCH, dogIndex, -1)) {
        dog = GetDogObject(dogIndex);
        switch (item->mStatus.mState) {
            case ITEM_STATE_DRAG_GRAB:
                RequestDogEvent(dog, DOG_EVENT_ITEM_DRAG_CATCH);
                break;
            default:
                RequestDogEvent(dog, DOG_EVENT_ITEM_CATCH);
                break;
        }
        return TRUE;
    }
    return FALSE;
}

BOOL RequestItemDogHold(struct ItemObject *item) {
    if (RequestItemState(item, ITEM_STATE_DOG_HOLD, item->mStatus.mHolderIndex, -1)) {
        if (item->mStatus.mState == ITEM_STATE_PEN_GRAB) {
            RequestDogEvent(GetDogObject(item->mStatus.mHolderIndex), DOG_EVENT_PEN_LET_GO);
        }
        return TRUE;
    }
    return FALSE;
}

BOOL RequestItemPenGrab(struct ItemObject *item, s32 eventValue) {
    void *dog;

    if (!RequestItemState(item, ITEM_STATE_PEN_GRAB, item->mStatus.mHolderIndex, -1)) {
        return FALSE;
    }
    dog = GetDogObject(item->mStatus.mHolderIndex);
    RequestDogEvent(dog, DOG_EVENT_ITEM_PEN_GRAB);
    SetDogEventValue2(dog, eventValue);
    return TRUE;
}

BOOL RequestStringToyPenGrab(struct ItemObject *item, s32 eventValue) {
    void *dog;

    if (!RequestItemState(item, ITEM_STATE_PEN_GRAB, item->mStatus.mHolderIndex, -1)) {
        return FALSE;
    }
    dog = GetDogObject(item->mStatus.mHolderIndex);
    RequestDogEvent(dog, DOG_EVENT_STRING_PEN_GRAB);
    SetDogEventValue2(dog, eventValue);
    return TRUE;
}

BOOL RequestItemDragGrab(struct ItemObject *item, s32 eventValue, s32 dogIndex) {
    void *dog;

    if (!RequestItemState(item, ITEM_STATE_DRAG_GRAB, dogIndex, -1)) {
        return FALSE;
    }
    dog = GetDogObject(dogIndex);
    RequestDogEvent(dog, DOG_EVENT_ITEM_DRAG_GRAB);
    SetDogEventValue2(dog, eventValue);
    return TRUE;
}

BOOL RequestItemDogsGrab(struct ItemObject *item, s32 eventValue, s32 otherDogIndex) {
    void *dog;
    void *otherDog;

    if (RequestItemState(item, ITEM_STATE_DOGS_GRAB, item->mStatus.mHolderIndex, otherDogIndex)) {
        dog = GetDogObject(item->mStatus.mHolderIndex);
        otherDog = GetDogObject(otherDogIndex);
        RequestDogEvent(dog, DOG_EVENT_ITEM_SHARED_GRAB);
        RequestDogEvent(otherDog, DOG_EVENT_ITEM_SHARED_GRAB);
        SetDogEventValue2(dog, eventValue);
        SetDogEventValue2(otherDog, eventValue);
        SetDogPartnerIndex(dog, (s8) otherDogIndex);
        SetDogPartnerIndex(otherDog, (s8) item->mStatus.mHolderIndex);
        return TRUE;
    }
    return FALSE;
}
