#include "Item/string_toy_item.h"
#include "Item/flying_disc_items.h"
#include "Item/held_item_motion.h"
#include "Item/item_grip_position.h"
#include "Item/item_state_requests.h"
#include "Item/point_chain_physics.h"
#include "Item/item_update_and_draw.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Field/field_state_control.h"
#include "Item/item_object_manager.h"
#include "Field/field_items_and_touch.h"

void UpdateCaughtStringToy(struct ItemObject *item) {
    struct PointChain *chain;
    void *dog;
    Vec3 gripPos;

    chain = item->mWork;
    dog = GetDogObject(item->mStatus.mHolderIndex);
    GetHolderGripPos(item, &gripPos);
    if (!chain->mEndsSwapped) {
        UpdateStringToyPoints(item, NULL, &gripPos);
    } else {
        UpdateStringToyPoints(item, &gripPos, NULL);
    }
    CollideStringToyWithDogs(item);
    ComputeStringToyRotations(item);
    if (GetDogKeepsGripBit(dog) != DOG_GRIP_NONE) {
        return;
    }
    if (GetDogTakesHoldBit(dog) != DOG_GRIP_NONE) {
        RequestItemDogHold(item);
        return;
    }
    RequestItemFree(item);
}

void UpdateStringToyDogHeld(struct ItemObject *item) {
    struct PointChain *chain;
    void *dog;
    struct PointChain *testChain;
    void *control;
    BOOL isTouched;
    Vec3 gripPos;
    Vec3 point1;
    Vec3 point2;

    chain = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    dog = GetDogObject(item->mStatus.mHolderIndex);
    if (dog != NULL) {
        GetItemGripPos(item, dog, &gripPos);
    }
    if (!chain->mEndsSwapped) {
        UpdateStringToyPoints(item, NULL, &gripPos);
    } else {
        UpdateStringToyPoints(item, &gripPos, NULL);
    }
    CollideStringToyWithDogs(item);
    ComputeStringToyRotations(item);
    testChain = item->mWork;
    control = GetFieldControl(item->mStatus.mControlIndex);
    GetChainPointPos(testChain, 1, &point1);
    GetChainPointPos(testChain, 2, &point2);
    isTouched = IsTouchPressedNear(control, &point1, 0xe66) ? TRUE : IsTouchPressedNear(control, &point2, 0xe66) != 0;
    if (isTouched) {
        RequestStringToyPenGrab(item, 0x2ccc);
        return;
    }
    if (GetDogTakesHoldBit(dog) != DOG_GRIP_NONE) {
        return;
    }
    RequestItemFree(item);
}

s32 UpdateStringToyPulled(struct ItemObject *item) {
    struct PointChain *chain;
    void *control;
    void *dog;
    Vec3 touchPos;
    Vec3 gripPos;
    Vec3 aheadPos;

    chain = item->mWork;
    control = GetFieldControl(item->mStatus.mControlIndex);
    dog = GetDogObject(item->mStatus.mHolderIndex);
    GetPosAheadOfCamera(item, &aheadPos, 0x8000);
    GetTouchPointFacingCamera(control, &touchPos, &aheadPos);
    GetItemGripPos(item, dog, &gripPos);
    if (!chain->mEndsSwapped) {
        UpdateStringToyPoints(item, &touchPos, &gripPos);
    } else {
        UpdateStringToyPoints(item, &gripPos, &touchPos);
    }
    ComputeStringToyRotations(item);
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0 || gItemManager->mFreeItemsRequested) {
        return STRING_PULL_RELEASED;
    }
    if (GetDogTugsToyBit(dog) == DOG_GRIP_NONE && GetDogBlocksItemDragBit(dog) == DOG_GRIP_NONE) {
        return STRING_PULL_SLIPPED;
    }
    return STRING_PULL_HELD;
}

void UpdateStringToyShared(struct ItemObject *item) {
    struct PointChain *chain;
    void *dog;
    void *otherDog;
    Vec3 otherGripPos;
    Vec3 gripPos;

    chain = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    dog = GetDogObject(item->mStatus.mHolderIndex);
    if (dog == NULL) {
        return;
    }
    otherDog = GetDogObject(item->mStatus.mSecondHolderIndex);
    if (otherDog == NULL) {
        return;
    }
    GetItemGripPos(item, otherDog, &otherGripPos);
    GetItemGripPos(item, dog, &gripPos);
    if (!chain->mEndsSwapped) {
        UpdateStringToyPoints(item, &otherGripPos, &gripPos);
    } else {
        UpdateStringToyPoints(item, &gripPos, &otherGripPos);
    }
    ComputeStringToyRotations(item);
    if (GetDogKeepsSharedGripBit(dog) != DOG_GRIP_NONE) {
        return;
    }
    if (GetDogKeepsGripBit(dog) != DOG_GRIP_NONE) {
        if (!RequestItemDogCatch(item, item->mStatus.mHolderIndex)) {
            return;
        }
        RequestDogEvent(dog, DOG_EVENT_TUG_WON);
        RequestDogEvent(otherDog, DOG_EVENT_TUG_LOST);
        return;
    }
    if (GetDogKeepsGripBit(otherDog) != DOG_GRIP_NONE) {
        if (!RequestItemDogCatch(item, item->mStatus.mSecondHolderIndex)) {
            return;
        }
        RequestDogEvent(dog, DOG_EVENT_TUG_LOST);
        RequestDogEvent(otherDog, DOG_EVENT_TUG_WON);
        if (!chain->mEndsSwapped) {
            chain->mEndsSwapped = TRUE;
        } else {
            chain->mEndsSwapped = FALSE;
        }
        return;
    }
    RequestItemFree(item);
}

// Per frame update of the string item, by item state.
void UpdateStringToyItem(struct ItemObject *item) {
    s32 state;
    struct PointChain *chain;
    struct PointChain *testChain;
    void *control;
    BOOL isTouched;
    s32 dragGrabResult;
    s32 holdGrabResult;
    Vec3 aheadPos;
    Vec3 point1;
    Vec3 point2;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_FREE:
            UpdateStringToyPoints(item, NULL, NULL);
            CollideStringToyWithDogs(item);
            ComputeStringToyRotations(item);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            GetFieldControl(item->mStatus.mControlIndex);
            chain = item->mWork;
            GetPosAheadOfCamera(item, &aheadPos, 0x8000);
            if (!chain->mEndsSwapped) {
                UpdateStringToyPoints(item, &aheadPos, NULL);
            } else {
                UpdateStringToyPoints(item, NULL, &aheadPos);
            }
            ComputeStringToyRotations(item);
            if (gItemManager->mFreeItemsRequested) {
                RequestItemFree(item);
                return;
            }
            testChain = item->mWork;
            control = GetFieldControl(item->mStatus.mControlIndex);
            GetChainPointPos(testChain, 1, &point1);
            GetChainPointPos(testChain, 2, &point2);
            isTouched =
                IsTouchPressedNear(control, &point1, 0xe66) ? TRUE : IsTouchPressedNear(control, &point2, 0xe66) != 0;
            if (!isTouched) {
                return;
            }
            RequestItemDrag(item);
            PlayItemSound(&item->mSound, 5);
            return;
        case ITEM_STATE_DRAG:
            UpdateStringToyDrag(item);
            return;
        case ITEM_STATE_DOG_CATCH:
            UpdateCaughtStringToy(item);
            return;
        case ITEM_STATE_DOG_HOLD:
            UpdateStringToyDogHeld(item);
            return;
        case ITEM_STATE_DRAG_GRAB:
            GetFieldControl(item->mStatus.mControlIndex);
            GetDogObject(item->mStatus.mHolderIndex);
            dragGrabResult = UpdateStringToyPulled(item);
            if (dragGrabResult == STRING_PULL_HELD) {
                return;
            }
            switch (dragGrabResult) {
                default:
                    return;
                case STRING_PULL_RELEASED:
                    RequestItemDogCatch(item, item->mStatus.mHolderIndex);
                    return;
                case STRING_PULL_SLIPPED:
                    RequestItemDrag(item);
                    PlayItemSound(&item->mSound, 6);
                    return;
            }
            break;
        case ITEM_STATE_DOGS_GRAB:
            UpdateStringToyShared(item);
            return;
        case ITEM_STATE_PEN_GRAB:
            GetFieldControl(item->mStatus.mControlIndex);
            GetDogObject(item->mStatus.mHolderIndex);
            holdGrabResult = UpdateStringToyPulled(item);
            if (holdGrabResult == STRING_PULL_HELD) {
                return;
            }
            switch (holdGrabResult) {
                default:
                    return;
                case STRING_PULL_RELEASED:
                    RequestItemDogHold(item);
                    return;
                case STRING_PULL_SLIPPED:
                    RequestItemDrag(item);
                    PlayItemSound(&item->mSound, 6);
                    return;
            }
            break;
        case ITEM_STATE_HIDDEN:
        default:
            return;
    }
}

void PlaceStringToyItem(struct ItemObject *item) {
    struct ItemObject *shadow;
    struct ItemObject *hiddenShadow;

    if (item != NULL) {
        item->mModelObject.mPos.x = 0;
        item->mModelObject.mPos.y = 0;
        item->mModelObject.mPos.z = 0;
        MTX_Identity43_(&item->mModelObject.mModelMtx);
    }
    shadow = item->mShadow;
    if (shadow == NULL) {
        return;
    }
    shadow->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    hiddenShadow = item->mShadow;
    hiddenShadow->mModelObject.mNode.mListFlags |= 1;
}
