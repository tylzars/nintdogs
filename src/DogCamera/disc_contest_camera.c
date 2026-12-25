#include "DogCamera/disc_contest_camera.h"
#include "Item/flying_disc_items.h"
#include "DogCamera/camera_orbit.h"
#include "DogCamera/camera_dog_search.h"
#include "DogCamera/dog_camera_requests.h"
#include "Camera/camera_editor.h"
#include "Field/field_state_control.h"
#include "Item/item_object_manager.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

#define DISC_CAMERA_TIMER_UNSET -1
#define DISC_CAMERA_TIMER_OFF -2
struct DiscCameraTimers gDiscCameraTimers = {DISC_CAMERA_TIMER_OFF, DISC_CAMERA_TIMER_OFF, DISC_CAMERA_TIMER_OFF,
                                             DISC_CAMERA_TIMER_OFF};

void RequestDogCameraChoice(struct DogCamera *camera, s32 choice) {
    switch (choice) {
        default:
            return;
        case DOG_CAMERA_CHOICE_CIRCLE:
            RequestDogCameraState(camera, DOG_CAMERA_STATE_CIRCLE, -1, CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(camera);
            return;
        case DOG_CAMERA_CHOICE_DOG:
            RequestDogCameraState(camera, DOG_CAMERA_STATE_SELECTED_DOG, FindNextCameraDog(-1), CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(camera);
            return;
        case DOG_CAMERA_CHOICE_FIELD:
            RequestDogCameraState(camera, DOG_CAMERA_STATE_FIELD, -1, CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(camera);
            return;
    }
}

void SetupDiscCompeCamera(void *camera) {
    RequestDogCameraState(camera, DOG_CAMERA_STATE_CIRCLE, -1, CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(camera);
}

static inline BOOL IsDiscJustThrown_inline(struct ItemObject *item) {
    if (item->mStatus.mPrevUpdateState == ITEM_STATE_DRAG && item->mStatus.mState == ITEM_STATE_FREE) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDiscJustCaughtOrDropped_inline(struct ItemObject *item) {
    if ((item->mStatus.mPrevUpdateState == ITEM_STATE_DRAG || item->mStatus.mPrevUpdateState == ITEM_STATE_DRAG_GRAB ||
         item->mStatus.mPrevUpdateState == ITEM_STATE_PEN_GRAB) &&
        item->mStatus.mState == ITEM_STATE_DOG_CATCH) {
        return TRUE;
    }
    if (item->mStatus.mPrevUpdateState == ITEM_STATE_DOG_HOLD && item->mStatus.mState == ITEM_STATE_DOGS_GRAB) {
        return TRUE;
    }
    if (item->mStatus.mPrevUpdateState == ITEM_STATE_DOG_HOLD && item->mStatus.mState == ITEM_STATE_FREE) {
        return TRUE;
    }
    return FALSE;
}

// Picks the shot of the disc competition from what the disc and the dogs do.
void UpdateDiscCompeCamera(struct DogCamera *camera) {
    s32 upDogIndex;
    s32 signalDogIndex;
    struct ItemObject *item;

    upDogIndex = GetUpStateDogIndex();
    GetFieldControl(0);
    item = GetItemOrNull_inline2(gFieldControl->mItemIndex);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    if (item == NULL) {
        return;
    }
    if (item->mStatus.mState == ITEM_STATE_AWAIT_TOUCH || item->mStatus.mState == ITEM_STATE_DRAG ||
        item->mStatus.mState == ITEM_STATE_DRAG_GRAB) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_FIELD, -1, CAMERA_BLEND_DEFAULT);
        gDiscCameraTimers.mItemShotTimer = DISC_CAMERA_TIMER_UNSET;
        return;
    }
    if (upDogIndex != -1) {
        if (upDogIndex != item->mStatus.mHolderIndex) {
            return;
        }
        RequestDogCameraState(camera, DOG_CAMERA_STATE_DOG_SIZED, item->mStatus.mHolderIndex, CAMERA_BLEND_DEFAULT);
        return;
    }
    if (camera->mState == DOG_CAMERA_STATE_RANDOM_DOG) {
        if (gDiscCameraTimers.mSignalShotTimer == DISC_CAMERA_TIMER_UNSET) {
            gDiscCameraTimers.mSignalShotTimer = 0x3c;
            return;
        }
        if (gDiscCameraTimers.mSignalShotTimer != 0) {
            gDiscCameraTimers.mSignalShotTimer--;
            return;
        }
        gDiscCameraTimers.mSignalShotTimer = DISC_CAMERA_TIMER_OFF;
        RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
        gDiscCameraTimers.mItemShotTimer = 0x1e;
        return;
    }
    if (camera->mState == DOG_CAMERA_STATE_RANDOM_ITEM) {
        signalDogIndex = GetDogIndexWithSignal2();
        if (signalDogIndex != -1) {
            RequestDogCameraState(camera, DOG_CAMERA_STATE_RANDOM_DOG, signalDogIndex, CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(camera);
            gDiscCameraTimers.mSignalShotTimer = DISC_CAMERA_TIMER_UNSET;
            return;
        }
        if (gDiscCameraTimers.mCatchShotTimer != DISC_CAMERA_TIMER_OFF) {
            if (gDiscCameraTimers.mCatchShotTimer == DISC_CAMERA_TIMER_UNSET) {
                gDiscCameraTimers.mCatchShotTimer = 0xc8;
                return;
            }
            if (gDiscCameraTimers.mCatchShotTimer != 0) {
                gDiscCameraTimers.mCatchShotTimer--;
                return;
            }
            RequestDogCameraState(camera, DOG_CAMERA_STATE_ALL_DOGS, signalDogIndex, CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(camera);
            return;
        }
        if ((u16) (s16) (item->mStatus.mState - 4) <= 1) {
            gDiscCameraTimers.mCatchShotTimer = DISC_CAMERA_TIMER_UNSET;
        }
        if (gDiscCameraTimers.mHighShotTimer == DISC_CAMERA_TIMER_UNSET) {
            gDiscCameraTimers.mHighShotTimer = 0xc8;
            return;
        }
        if (gDiscCameraTimers.mHighShotTimer == 0 && !IsItemStillHigh(item)) {
            RequestDogCameraState(camera, DOG_CAMERA_STATE_ALL_DOGS, signalDogIndex, CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(camera);
            return;
        }
        gDiscCameraTimers.mHighShotTimer--;
        return;
    }
    signalDogIndex = GetDogIndexWithSignal2();
    if (signalDogIndex != -1) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_RANDOM_DOG, signalDogIndex, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
        gDiscCameraTimers.mSignalShotTimer = DISC_CAMERA_TIMER_UNSET;
        return;
    }
    if (IsItemStillHigh(item)) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_RANDOM_ITEM, FindNextCameraDog(-1), CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
        gDiscCameraTimers.mCatchShotTimer = DISC_CAMERA_TIMER_OFF;
        gDiscCameraTimers.mHighShotTimer = DISC_CAMERA_TIMER_UNSET;
        return;
    }
    if (gDiscCameraTimers.mItemShotTimer == DISC_CAMERA_TIMER_UNSET) {
        if (!IsDiscJustThrown_inline(item) && !IsDiscJustCaughtOrDropped_inline(item)) {
            return;
        }
        RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM, -1, CAMERA_BLEND_MEDIUM);
        gDiscCameraTimers.mItemShotTimer = 0xc8;
        return;
    }
    if (gDiscCameraTimers.mItemShotTimer != 0) {
        gDiscCameraTimers.mItemShotTimer--;
        return;
    }
    RequestDogCameraState(camera, DOG_CAMERA_STATE_ALL_DOGS, -1, CAMERA_BLEND_MEDIUM);
    gDiscCameraTimers.mItemShotTimer = DISC_CAMERA_TIMER_UNSET;
}
