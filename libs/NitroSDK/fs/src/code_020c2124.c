#include "code_020c2124.h"
#include "code_020c1b80.h"
#include "code_020c1ce0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020aa218.h"
#include "code_0206f6c4.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bd3bc.h"
#include "code_020bf57c.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "code_020c0ec0.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020e0524.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "scan_text_random.h"

#define DISC_CAMERA_TIMER_UNSET -1
#define DISC_CAMERA_TIMER_OFF -2
#include "main/code_020e8bd4.h"
struct DiscCameraTimers gDiscCameraTimers = {DISC_CAMERA_TIMER_OFF, DISC_CAMERA_TIMER_OFF, DISC_CAMERA_TIMER_OFF,
                                             DISC_CAMERA_TIMER_OFF};

// An item box on the road scrolls until the walking dog gets it or it leaves the screen.
void UpdateItemBoxState(struct ItemObject *item) {
    struct DogObject *dog;
    Vec3 pushedPos;

    switch (item->mStatus.mState) {
        case 1:
            dog = GetDogObject(gWalkRun->mDogIndex);
            item->mMotion.mPos.x -= GetRoadScrollPerFrame();
            if (dog != NULL && IsDogInCatchWindow(dog) != 0 &&
                PushOutOfDogFront(dog, &item->mMotion.mPos, 0x5ec, &pushedPos) != 0) {
                RequestItemDogCatch(item, gWalkRun->mDogIndex);
                MoveMusicVolumeEx(0, 0x96);
            } else if (item->mMotion.mPos.x < -GetRoadEdgeX()) {
                ResetFieldItem(data_02159e94);
                LoseWalkRoadItem();
            }
            break;
        case 2:
            break;
        case 4:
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
        *contents = PickRandomItem(GetDogPoints(dog), 1, 0);
    }
    return *contents;
}

void RequestDogCameraChoice(struct Unk020b89fc *camera, s32 choice) {
    switch (choice) {
        default:
            return;
        case 0:
            RequestDogCameraState(camera, 0x18, -1, CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(camera);
            return;
        case 1:
            RequestDogCameraState(camera, 4, FindNextCameraDog(-1), CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(camera);
            return;
        case 2:
            RequestDogCameraState(camera, 0x10, -1, CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(camera);
            return;
    }
}

void SetupDiscCompeCamera(void *camera) {
    RequestDogCameraState(camera, 0x18, -1, CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(camera);
}

static inline BOOL IsDiscJustThrown_inline(struct ItemObject *item) {
    if (item->mStatus.mPrevUpdateState == 3 && item->mStatus.mState == 1) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDiscJustCaughtOrDropped_inline(struct ItemObject *item) {
    if ((item->mStatus.mPrevUpdateState == 3 || item->mStatus.mPrevUpdateState == 6 ||
         item->mStatus.mPrevUpdateState == 8) &&
        item->mStatus.mState == 4) {
        return TRUE;
    }
    if (item->mStatus.mPrevUpdateState == 5 && item->mStatus.mState == 7) {
        return TRUE;
    }
    if (item->mStatus.mPrevUpdateState == 5 && item->mStatus.mState == 1) {
        return TRUE;
    }
    return FALSE;
}

// Picks the shot of the disc competition from what the disc and the dogs do.
void UpdateDiscCompeCamera(struct Unk020b89fc *camera) {
    s32 upDogIndex;
    s32 signalDogIndex;
    struct ItemObject *item;

    upDogIndex = GetUpStateDogIndex();
    GetFieldControl(0);
    item = GetItemOrNull_inline2(data_02159e94->mItemIndex);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    if (!item) {
        return;
    }
    if (item->mStatus.mState == 2 || item->mStatus.mState == 3 || item->mStatus.mState == 6) {
        RequestDogCameraState(camera, 0x10, -1, CAMERA_BLEND_DEFAULT);
        gDiscCameraTimers.mItemShotTimer = DISC_CAMERA_TIMER_UNSET;
        return;
    }
    if (upDogIndex != -1) {
        if (upDogIndex != item->mStatus.mHolderIndex) {
            return;
        }
        RequestDogCameraState(camera, 0x12, item->mStatus.mHolderIndex, CAMERA_BLEND_DEFAULT);
        return;
    }
    if (camera->mUnk_34 == 0x17) {
        if (gDiscCameraTimers.mSignalShotTimer == DISC_CAMERA_TIMER_UNSET) {
            gDiscCameraTimers.mSignalShotTimer = 0x3c;
            return;
        }
        if (gDiscCameraTimers.mSignalShotTimer != 0) {
            gDiscCameraTimers.mSignalShotTimer--;
            return;
        }
        gDiscCameraTimers.mSignalShotTimer = DISC_CAMERA_TIMER_OFF;
        RequestDogCameraState(camera, 0x15, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
        gDiscCameraTimers.mItemShotTimer = 0x1e;
        return;
    }
    if (camera->mUnk_34 == 0x16) {
        signalDogIndex = GetDogIndexWithSignal2();
        if (signalDogIndex != -1) {
            RequestDogCameraState(camera, 0x17, signalDogIndex, CAMERA_BLEND_DEFAULT);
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
            RequestDogCameraState(camera, 2, signalDogIndex, CAMERA_BLEND_DEFAULT);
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
        if (gDiscCameraTimers.mHighShotTimer == 0 && IsItemStillHigh(item) == 0) {
            RequestDogCameraState(camera, 2, signalDogIndex, CAMERA_BLEND_DEFAULT);
            RequestDogCameraCut(camera);
            return;
        }
        gDiscCameraTimers.mHighShotTimer--;
        return;
    }
    signalDogIndex = GetDogIndexWithSignal2();
    if (signalDogIndex != -1) {
        RequestDogCameraState(camera, 0x17, signalDogIndex, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
        gDiscCameraTimers.mSignalShotTimer = DISC_CAMERA_TIMER_UNSET;
        return;
    }
    if (IsItemStillHigh(item) != 0) {
        RequestDogCameraState(camera, 0x16, FindNextCameraDog(-1), CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
        gDiscCameraTimers.mCatchShotTimer = DISC_CAMERA_TIMER_OFF;
        gDiscCameraTimers.mHighShotTimer = DISC_CAMERA_TIMER_UNSET;
        return;
    }
    if (gDiscCameraTimers.mItemShotTimer == DISC_CAMERA_TIMER_UNSET) {
        if (!IsDiscJustThrown_inline(item) && !IsDiscJustCaughtOrDropped_inline(item)) {
            return;
        }
        RequestDogCameraState(camera, 0x15, -1, CAMERA_BLEND_MEDIUM);
        gDiscCameraTimers.mItemShotTimer = 0xc8;
        return;
    }
    if (gDiscCameraTimers.mItemShotTimer != 0) {
        gDiscCameraTimers.mItemShotTimer--;
        return;
    }
    RequestDogCameraState(camera, 2, -1, CAMERA_BLEND_MEDIUM);
    gDiscCameraTimers.mItemShotTimer = DISC_CAMERA_TIMER_UNSET;
}
