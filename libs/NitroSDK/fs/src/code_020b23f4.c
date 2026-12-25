#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_02068654.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a9624.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020b7674.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020dbb00.h"
#include "main/code_020b0180.h"

BOOL DoesAnyDogReact(void) {
    s16 dogSlot;
    void *dog;

    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        dog = GetDogObject(dogSlot);
        if (dog != NULL && IsDogReacting(dog) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

s32 FindNextCameraDog(s32 dogIndex) {
    s32 next;
    void *dog;

    next = dogIndex;
    do {
        next = (s16) (next + 1);
        dog = GetDogObject(next);
        if (dog != NULL && GetDogCameraSkipBit(dog) == 0) {
            return next;
        }
    } while (next < 3);
    return -1;
}

BOOL DoesAnyDogSignal1(void) {
    s16 dogSlot;
    void *dog;

    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        dog = GetDogObject(dogSlot);
        if (dog != NULL && GetDogSignal(dog) == 1) {
            return TRUE;
        }
    }
    return FALSE;
}

s32 GetDogIndexWithSignal2(void) {
    s16 dogSlot;
    void *dog;

    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        dog = GetDogObject(dogSlot);
        if (dog != NULL && GetDogSignal(dog) == 2) {
            return dogSlot;
        }
    }
    return -1;
}

s32 GetUpStateDogIndex(void) {
    s16 dogSlot;
    void *dog;

    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        dog = GetDogObject(dogSlot);
        if (dog != NULL && IsDogUpState(dog) != 0) {
            return dogSlot;
        }
    }
    return -1;
}

BOOL DoesAnyDogHaveSetupBit2(void) {
    s16 dogSlot;

    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        if (GetDogObject(dogSlot) != NULL && (gFieldSetup->mDogSlots[dogSlot].mFlags & 4) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

void HoldItemAheadOfCamera(struct ItemObject *item) {
    s32 distance;
    void *control;

    distance = GetItemCameraDistance();
    control = GetFieldControl(0);
    GetPosAheadOfCamera(item, &item->mMotion.mPos, distance);
    GetCameraFacingMtx(item, &item->mMotion.mRotation);
    if (gItemManager->mFreeItemsRequested != 0) {
        RequestItemFree(item);
        return;
    }
    if (IsTouchPressedNear(control, &item->mMotion.mPos, item->mHitRadius) == 0) {
        return;
    }
    RequestItemDrag(item);
    PlayItemSound(&item->mSound, 5);
}

void HoldItemAheadAtDistance(struct ItemObject *item, s32 distance) {
    void *control;

    control = GetFieldControl(0);
    GetPosAheadOfCamera(item, &item->mMotion.mPos, distance);
    GetCameraFacingMtx(item, &item->mMotion.mRotation);
    if (gItemManager->mFreeItemsRequested != 0) {
        RequestItemFree(item);
        return;
    }
    if (IsTouchPressedNear(control, &item->mMotion.mPos, item->mHitRadius) == 0) {
        return;
    }
    RequestItemDrag(item);
    PlayItemSound(&item->mSound, 5);
}

void DragOrThrowItem(void *item, s32 swipeXScale, s32 swipeYScale, s32 aheadScale, s32 viewScale, s32 maxSpeedY,
                     s32 soundIndex) {
    DragOrThrowItemAtDistance(item, swipeXScale, swipeYScale, aheadScale, viewScale, maxSpeedY, soundIndex,
                              GetItemCameraDistance());
}

// Drags the item with the pen and throws it when the pen lifts
void DragOrThrowItemAtDistance(struct ItemObject *item, s32 swipeXScale, s32 swipeYScale, s32 aheadScale, s32 viewScale,
                               s32 maxSpeedY, s32 soundIndex, s32 distance) {
    void *control;
    s32 viewX;
    s32 viewZ;
    s32 minSpeedY;
    s32 sound;
    Vec3 viewAxis;
    Vec3 holdPos;

    control = GetFieldControl(0);
    GetPosAheadOfCamera(item, &holdPos, distance);
    GetTouchPointFacingCamera(control, &item->mMotion.mPos, &holdPos);
    GetCameraFacingMtx(item, &item->mMotion.mRotation);
    if ((gFieldControl->mTouch.mFlags & 1) != 0 && gItemManager->mFreeItemsRequested == 0) {
        return;
    }
    SetDragVelocity(control, &item->mMotion.mPos, swipeXScale, swipeYScale, aheadScale, &item->mMotion);
    viewAxis = gFieldControl->mCamera->mCamera.mForward;
    viewX = viewAxis.x;
    item->mMotion.mVelocity.x += MUL_FIXED12_ROUNDED(viewX, viewScale);
    viewZ = viewAxis.z;
    item->mMotion.mVelocity.z += MUL_FIXED12_ROUNDED(viewZ, viewScale);
    if (item->mMotion.mVelocity.y > maxSpeedY) {
        item->mMotion.mVelocity.y = maxSpeedY;
    }
    minSpeedY = -maxSpeedY;
    if (item->mMotion.mVelocity.y < minSpeedY) {
        item->mMotion.mVelocity.y = minSpeedY;
    }
    RequestItemFree(item);
    sound = soundIndex;
    if (sound >= 0) {
        sound = PlayItemSoundValue(&item->mSound, soundIndex, VEC_Mag(&item->mMotion.mVelocity));
    }
    SetAllDogOnceFlags(sound);
}

// Item being caught by a dog
void UpdateCaughtItem(struct ItemObject *item, void (*step)(struct ItemObject *),
                      struct ItemHeldParams *velocityScales) {
    void *holder;

    holder = GetDogObject(item->mStatus.mHolderIndex);
    UpdateHeldItem(item);
    step(item);
    if ((item->mContactFlags & 7) != 0) {
        SetItemBumpVelocity(item, velocityScales->mKnockShiftXZ, velocityScales->mKnockShiftY,
                            velocityScales->mKnockAddY);
        if (item->mMotion.mVelocity.x > 0x99a) {
            item->mMotion.mVelocity.x = 0x99a;
        }
        if (item->mMotion.mVelocity.y > 0x99a) {
            item->mMotion.mVelocity.y = 0x99a;
        }
        if (item->mMotion.mVelocity.z > 0x99a) {
            item->mMotion.mVelocity.z = 0x99a;
        }
        if (item->mMotion.mVelocity.x < -0x99a) {
            item->mMotion.mVelocity.x = -0x99a;
        }
        if (item->mMotion.mVelocity.y < -0x99a) {
            item->mMotion.mVelocity.y = -0x99a;
        }
        if (item->mMotion.mVelocity.z < -0x99a) {
            item->mMotion.mVelocity.z = -0x99a;
        }
        return;
    }
    if (GetDogKeepsGripBit(holder) != 0) {
        return;
    }
    if (GetDogTakesHoldBit(holder) != 0) {
        RequestItemDogHold(item);
        return;
    }
    SetItemReleaseVelocity(item, velocityScales->mDropShiftXZ, velocityScales->mDropShiftY, velocityScales->mDropAddY);
    if (item->mMotion.mVelocity.x > 0x99a) {
        item->mMotion.mVelocity.x = 0x99a;
    }
    if (item->mMotion.mVelocity.y > 0x99a) {
        item->mMotion.mVelocity.y = 0x99a;
    }
    if (item->mMotion.mVelocity.z > 0x99a) {
        item->mMotion.mVelocity.z = 0x99a;
    }
    if (item->mMotion.mVelocity.x < -0x99a) {
        item->mMotion.mVelocity.x = -0x99a;
    }
    if (item->mMotion.mVelocity.y < -0x99a) {
        item->mMotion.mVelocity.y = -0x99a;
    }
    if (item->mMotion.mVelocity.z < -0x99a) {
        item->mMotion.mVelocity.z = -0x99a;
    }
    RequestItemFree(item);
}
