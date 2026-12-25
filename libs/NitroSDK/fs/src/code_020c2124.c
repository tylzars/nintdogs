#include "code_020c2124.h"
#include "code_020aa218.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "main/code_020e0524.h"
#include "main/code_0211a140.h"
#include "main/code_0211c830.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "main/code_02111ea4.h"
#include "main/code_020dc7dc.h"
#include "code_020a60fc.h"

#define DISC_CAMERA_TIMER_UNSET -1
#define DISC_CAMERA_TIMER_OFF -2
struct DiscCameraTimers gDiscCameraTimers = {DISC_CAMERA_TIMER_OFF, DISC_CAMERA_TIMER_OFF, DISC_CAMERA_TIMER_OFF,
                                             DISC_CAMERA_TIMER_OFF};

// An item box on the road scrolls until the walking dog gets it or it leaves the screen.
void UpdateItemBoxState(struct ItemObject *item) {
    struct DogObject *dog;
    Vec3 pushedPos;

    switch (item->mStatus.mState) {
        case ITEM_STATE_FREE:
            dog = GetDogObject(gWalkRun->mDogIndex);
            item->mMotion.mPos.x -= GetRoadScrollPerFrame();
            if (dog != NULL && IsDogInCatchWindow(dog) &&
                PushOutOfDogFront(dog, &item->mMotion.mPos, 0x5ec, &pushedPos)) {
                RequestItemDogCatch(item, gWalkRun->mDogIndex);
                MoveMusicVolumeEx(0, 0x96);
            } else if (item->mMotion.mPos.x < -GetRoadEdgeX()) {
                ResetFieldItem(gFieldControl);
                LoseWalkRoadItem();
            }
            break;
        case ITEM_STATE_AWAIT_TOUCH:
            break;
        case ITEM_STATE_DOG_CATCH:
            UpdateHeldItem(item);
            break;
    }
}

void EmitItemBoxOpenEffects(struct ItemObject *item) {
    CreateEffectEmitter_inline(0x3a, &item->mMotion.mPos);
    CreateEffectEmitter_inline(0x3b, &item->mMotion.mPos);
    CreateEffectEmitter_inline(0x3c, &item->mMotion.mPos);
}

// Rolls the item in the box the first time it is asked for.
const struct ItemPickEntry *GetItemBoxContents(struct ItemObject *item) {
    const struct ItemPickEntry **contents;
    struct DogObject *dog;

    contents = item->mWork;
    dog = GetDogObject(item->mStatus.mHolderIndex);
    if (*contents == NULL) {
        *contents = PickRandomItem(GetDogPoints(dog), TRUE, 0);
    }
    return *contents;
}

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
