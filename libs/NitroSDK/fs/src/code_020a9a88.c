#include "code_020a9a88.h"
#include "code_020aa218.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020682a4.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020a9624.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020bc788.h"
#include "code_020bd278.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020dbb00.h"

void UpdateCaughtStringToy(struct ItemObject *item) {
    struct PointChain *chain;
    void *dog;
    u8 gripPos[16];

    chain = item->mWork;
    dog = GetDogObject(item->mStatus.mHolderIndex);
    GetHolderGripPos(item, gripPos);
    if (chain->mEndsSwapped == 0) {
        UpdateStringToyPoints(item, NULL, gripPos);
    } else {
        UpdateStringToyPoints(item, gripPos, NULL);
    }
    CollideStringToyWithDogs(item);
    ComputeStringToyRotations(item);
    if (GetDogKeepsGripBit(dog) != 0) {
        return;
    }
    if (GetDogTakesHoldBit(dog) != 0) {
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
    s32 isTouched;
    u8 gripPos[12];
    Vec3 point1;
    Vec3 point2;

    chain = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    dog = GetDogObject(item->mStatus.mHolderIndex);
    if (dog != NULL) {
        GetItemGripPos(item, dog, gripPos);
    }
    if (chain->mEndsSwapped == 0) {
        UpdateStringToyPoints(item, NULL, gripPos);
    } else {
        UpdateStringToyPoints(item, gripPos, NULL);
    }
    CollideStringToyWithDogs(item);
    ComputeStringToyRotations(item);
    testChain = item->mWork;
    control = GetFieldControl(item->mStatus.mControlIndex);
    GetChainPointPos(testChain, 1, &point1);
    GetChainPointPos(testChain, 2, &point2);
    isTouched = IsTouchPressedNear(control, &point1, 0xe66) != 0 ? 1 : IsTouchPressedNear(control, &point2, 0xe66) != 0;
    if (isTouched != 0) {
        RequestStringToyPenGrab(item, 0x2ccc);
        return;
    }
    if (GetDogTakesHoldBit(dog) != 0) {
        return;
    }
    RequestItemFree(item);
}

s32 UpdateStringToyPulled(struct ItemObject *item) {
    struct PointChain *chain;
    void *control;
    void *dog;
    u8 touchPos[12];
    u8 gripPos[12];
    Vec3 aheadPos;

    chain = item->mWork;
    control = GetFieldControl(item->mStatus.mControlIndex);
    dog = GetDogObject(item->mStatus.mHolderIndex);
    GetPosAheadOfCamera(item, &aheadPos, 0x8000);
    GetTouchPointFacingCamera(control, touchPos, &aheadPos);
    GetItemGripPos(item, dog, gripPos);
    if (chain->mEndsSwapped == 0) {
        UpdateStringToyPoints(item, touchPos, gripPos);
    } else {
        UpdateStringToyPoints(item, gripPos, touchPos);
    }
    ComputeStringToyRotations(item);
    if ((gFieldControl->mTouch.mFlags & 1) == 0 || gItemManager->mFreeItemsRequested != 0) {
        return 1;
    }
    if (GetDogTugsToyBit(dog) == 0 && GetDogBlocksItemDragBit(dog) == 0) {
        return 2;
    }
    return 0;
}

void UpdateStringToyShared(struct ItemObject *item) {
    struct PointChain *chain;
    void *dog;
    void *otherDog;
    u8 otherGripPos[12];
    u8 gripPos[16];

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
    GetItemGripPos(item, otherDog, otherGripPos);
    GetItemGripPos(item, dog, gripPos);
    if (chain->mEndsSwapped == 0) {
        UpdateStringToyPoints(item, otherGripPos, gripPos);
    } else {
        UpdateStringToyPoints(item, gripPos, otherGripPos);
    }
    ComputeStringToyRotations(item);
    if (GetDogKeepsSharedGripBit(dog) != 0) {
        return;
    }
    if (GetDogKeepsGripBit(dog) != 0) {
        if (RequestItemDogCatch(item, item->mStatus.mHolderIndex) == 0) {
            return;
        }
        RequestDogEvent(dog, 0x27);
        RequestDogEvent(otherDog, 0x28);
        return;
    }
    if (GetDogKeepsGripBit(otherDog) != 0) {
        if (RequestItemDogCatch(item, item->mStatus.mSecondHolderIndex) == 0) {
            return;
        }
        RequestDogEvent(dog, 0x28);
        RequestDogEvent(otherDog, 0x27);
        if (chain->mEndsSwapped == 0) {
            chain->mEndsSwapped = 1;
        } else {
            chain->mEndsSwapped = 0;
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
    s32 isTouched;
    s32 dragGrabResult;
    s32 holdGrabResult;
    u8 aheadPos[12];
    Vec3 point1;
    u8 point2[16];

    state = item->mStatus.mState;
    switch (state) {
        case 1:
            UpdateStringToyPoints(item, NULL, NULL);
            CollideStringToyWithDogs(item);
            ComputeStringToyRotations(item);
            return;
        case 2:
            GetFieldControl(item->mStatus.mControlIndex);
            chain = item->mWork;
            GetPosAheadOfCamera(item, aheadPos, 0x8000);
            if (chain->mEndsSwapped == 0) {
                UpdateStringToyPoints(item, aheadPos, NULL);
            } else {
                UpdateStringToyPoints(item, NULL, aheadPos);
            }
            ComputeStringToyRotations(item);
            if (gItemManager->mFreeItemsRequested != 0) {
                RequestItemFree(item);
                return;
            }
            testChain = item->mWork;
            control = GetFieldControl(item->mStatus.mControlIndex);
            GetChainPointPos(testChain, 1, &point1);
            GetChainPointPos(testChain, 2, point2);
            isTouched =
                IsTouchPressedNear(control, &point1, 0xe66) != 0 ? 1 : IsTouchPressedNear(control, point2, 0xe66) != 0;
            if (isTouched == 0) {
                return;
            }
            RequestItemDrag(item);
            PlayItemSound(&item->mSound, 5);
            return;
        case 3:
            UpdateStringToyDrag(item);
            return;
        case 4:
            UpdateCaughtStringToy(item);
            return;
        case 5:
            UpdateStringToyDogHeld(item);
            return;
        case 6:
            GetFieldControl(item->mStatus.mControlIndex);
            GetDogObject(item->mStatus.mHolderIndex);
            dragGrabResult = UpdateStringToyPulled(item);
            if (dragGrabResult == 0) {
                return;
            }
            switch (dragGrabResult) {
                default:
                    return;
                case 1:
                    RequestItemDogCatch(item, item->mStatus.mHolderIndex);
                    return;
                case 2:
                    RequestItemDrag(item);
                    PlayItemSound(&item->mSound, 6);
                    return;
            }
            break;
        case 7:
            UpdateStringToyShared(item);
            return;
        case 8:
            GetFieldControl(item->mStatus.mControlIndex);
            GetDogObject(item->mStatus.mHolderIndex);
            holdGrabResult = UpdateStringToyPulled(item);
            if (holdGrabResult == 0) {
                return;
            }
            switch (holdGrabResult) {
                default:
                    return;
                case 1:
                    RequestItemDogHold(item);
                    return;
                case 2:
                    RequestItemDrag(item);
                    PlayItemSound(&item->mSound, 6);
                    return;
            }
            break;
        case 0:
        default:
            return;
    }
}

void PlaceStringToyItem(struct ItemObject *item) {
    struct ItemObject *shadow;
    struct ItemObject *hiddenShadow;

    if (item) {
        item->mModelObject.mPos.x = 0;
        item->mModelObject.mPos.y = 0;
        item->mModelObject.mPos.z = 0;
        MTX_Identity43_(&item->mModelObject.mModelMtx);
    }
    shadow = item->mShadow;
    if (!shadow) {
        return;
    }
    shadow->mModelObject.mModelFlags |= 1;
    hiddenShadow = item->mShadow;
    hiddenShadow->mModelObject.mNode.mListFlags |= 1;
}
