#include "code_020bafac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "scan_text_random.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "main/code_02112af0.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "registers.h"

#define DOG_CAMERA_IDLE_FRAME_COUNT 0x4b0
#define DOG_CAMERA_VIEW_FRAME_COUNT 0x4b0
static inline void ResetDogCameraIdle_inline(struct DogCamera *camera) {
    struct DogCameraIdle *idle = &camera->mIdle;

    idle->mIsIdle = 0;
    idle->mIdleTimer = DOG_CAMERA_IDLE_FRAME_COUNT;
}

void RequestItemCategory12Camera(struct DogCamera *camera) {
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    RequestDogCameraState(camera, 3, -1, CAMERA_BLEND_DEFAULT);
}

void UpdateItemCategory12Camera(struct DogCamera *camera) {
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    if (camera->mState == 2) {
        RequestDogCameraState(camera, 3, -1, CAMERA_BLEND_DEFAULT);
    }
    if ((u16) (gKeyState.mPressed & 0x200) == 0) {
        return;
    }
    if (camera->mState == 3) {
        RequestDogCameraState(camera, 0x1b, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
    } else if (camera->mState == 0x1b) {
        RequestDogCameraState(camera, 3, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
    }
}

void RequestItemCategory11Camera(struct DogCamera *camera) {
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    RequestDogCameraState(camera, 0x15, -1, CAMERA_BLEND_DEFAULT);
}

void UpdateItemCategory11Camera(struct DogCamera *camera) {
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    if (camera->mState == 2) {
        RequestDogCameraState(camera, 0x15, -1, CAMERA_BLEND_DEFAULT);
    }
    if ((u16) (gKeyState.mPressed & 0x200) == 0) {
        return;
    }
    if (camera->mState == 0x15) {
        RequestDogCameraState(camera, 0x1c, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
    } else if (camera->mState == 0x1c) {
        RequestDogCameraState(camera, 0x15, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
    }
}

void ResetDogCameraIdle(struct DogCamera *camera) {
    ResetDogCameraIdle_inline(camera);
}

static inline s32 GetDefaultCameraState_inline(void) {
    s32 category;

    category = GetItemCategory(gFieldControl->mItemId);
    return ((category == 0 || category == 1) && IsAnyItemInUse() != 0) ? 3 : 2;
}

static inline void SetDogCameraIdle_inline(struct DogCamera *camera) {
    struct DogCameraIdle *idle = &camera->mIdle;

    idle->mIsIdle = 1;
    idle->mShotTimer = 0;
}

void UpdateDogCameraActive(struct DogCamera *camera) {
    struct DogCameraIdle *idle;
    s32 dogIndex;
    s32 state;

    idle = &camera->mIdle;
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_INPUT);
    if ((u16) (gKeyState.mPressed & 0xc03) != 0) {
        switch (camera->mState) {
            case 2:
            case 3:
                dogIndex = FindNextCameraDog(-1);
                if (dogIndex != -1) {
                    PlayCommonSound(0x4f);
                    RequestDogCameraState(camera, 4, dogIndex, CAMERA_BLEND_DEFAULT);
                    StartDogCameraTargetEase(camera);
                }
                break;
            case 4:
                dogIndex = FindNextCameraDog(camera->mDogIndex);
                if (dogIndex == -1) {
                    PlayCommonSound(0x50);
                    state = GetDefaultCameraState_inline();
                    RequestDogCameraState(camera, state, -1, CAMERA_BLEND_DEFAULT);
                    StartDogCameraTargetEase(camera);
                } else {
                    PlayCommonSound(0x4f);
                    RequestDogCameraState(camera, 4, dogIndex, CAMERA_BLEND_DEFAULT);
                    StartDogCameraTargetEase(camera);
                }
                break;
        }
    }
    if ((u16) (gKeyState.mPressed & 0x2fff) != 0 || gFieldControl->mHeardIndex != -1 || camera->mDogIndex != -1) {
        idle->mIdleTimer = DOG_CAMERA_IDLE_FRAME_COUNT;
    }
    idle->mIdleTimer--;
    if (idle->mIdleTimer <= 0) {
        SetDogCameraIdle_inline(camera);
    }
}

void UpdateDogCameraIdle(struct DogCamera *camera) {
    struct DogCameraIdle *idle;
    s32 random;
    s32 minHeight;
    s32 heightSum;
    s32 state;
    s32 nextState;

    idle = &camera->mIdle;
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_FIXED);
    idle->mShotTimer--;
    if (idle->mShotTimer <= 0) {
        random = rand();
        SetCameraOrbitYaw((u16) (GetCameraOrbitYaw() + 0x8000));
        if (random < 0x2aaa) {
            SetCameraOrbitHeight(GetCameraOrbitMinHeight());
        } else if (random < 0x3fff) {
            minHeight = GetCameraOrbitMinHeight();
            heightSum = minHeight + GetCameraOrbitMaxHeight();
            SetCameraOrbitHeight(heightSum / 2);
        } else {
            SetCameraOrbitHeight(GetCameraOrbitMaxHeight());
        }
        state = GetDefaultCameraState_inline();
        RequestDogCameraState(camera, state, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
        idle->mShotTimer = DOG_CAMERA_VIEW_FRAME_COUNT;
    }
    if ((u16) (gKeyState.mPressed & 0x2fff) == 0 && gFieldControl->mHeardIndex == -1) {
        return;
    }
    ResetDogCameraIdle_inline(camera);
    if (idle->mIsIdle != 1) {
        return;
    }
    nextState = GetDefaultCameraState_inline();
    RequestDogCameraState(camera, nextState, -1, CAMERA_BLEND_DEFAULT);
}

void SetupDogCameraMode1(struct DogCamera *camera) {
    s32 state;
    s32 category;

    ResetDogCameraIdle_inline(camera);
    camera->mIdle.mIsIdle = 0;
    if (camera->mFieldViewPending != 0) {
        camera->mFieldViewPending = 0;
        camera->mIsHeld = 1;
        RequestDogCameraState(camera, 0x14, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
        FaceCameraOrbitToMapToolEntry();
        return;
    }
    state = GetDefaultCameraState_inline();
    RequestDogCameraState(camera, state, -1, CAMERA_BLEND_DEFAULT);
    camera->mIsHeld = 0;
    if (IsAnyItemInUse() == 0) {
        return;
    }
    category = GetItemCategory(gFieldControl->mItemId);
    switch (category) {
        default:
            return;
        case 0xb:
            RequestItemCategory11Camera(camera);
            return;
        case 0xc:
            RequestItemCategory12Camera(camera);
            return;
    }
}

static inline s32 IsDogActionCameraState_inline(s32 state) {
    switch (state) {
        case 6:
        case 8:
        case 10:
        case 12:
        case 14:
            return 1;
        default:
            return 0;
    }
}

static inline void *GetDogCameraMode1Item_inline(s32 index) {
    if (index < 0 || gItemManager->mItemCount <= index) {
        return 0;
    }
    return gItemManager->mItems[index];
}

void UpdateDogCameraMode1(struct DogCamera *camera) {
    struct DogCameraIdle *idle;
    void *item;
    s32 state;
    s32 itemIndex;
    s32 targetDog;

    idle = &camera->mIdle;
    GetFieldControl(0);
    if ((reg_GX_POWCNT & 0x8000) >> 15 == 0) {
        RequestDogCameraMode(camera, 3);
        return;
    }
    if (GetItemCategory(gFieldControl->mItemId) == 0x11 || GetItemCategory(gFieldControl->mItemId) == 0x12) {
        camera->mIsHeld = 0;
    }
    if (IsDogActionCameraState_inline(camera->mState)) {
        SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
        return;
    }
    if (camera->mIsHeld == 1) {
        SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
        if ((u16) (gKeyState.mPressed & 0x2fff) == 0) {
            return;
        }
        if (camera->mState != 0x11) {
            return;
        }
        camera->mIsHeld = 0;
        SetCameraOrbitMode(CAMERA_ORBIT_MODE_INPUT);
        state = GetDefaultCameraState_inline();
        RequestDogCameraState(camera, state, -1, CAMERA_BLEND_DEFAULT);
        return;
    }
    itemIndex = gFieldControl->mItemIndex;
    item = GetDogCameraMode1Item_inline(itemIndex);
    if (camera->mPrevItemKind != gFieldControl->mItemId) {
        switch (GetItemCategory(gFieldControl->mItemId)) {
            case 0xb:
                RequestItemCategory11Camera(camera);
                break;
            case 0xc:
                RequestItemCategory12Camera(camera);
                break;
            case 0x11:
            case 0x12:
                RequestDogCameraState(camera, 2, -1, CAMERA_BLEND_DEFAULT);
                break;
        }
    }
    switch (GetItemCategory(gFieldControl->mItemId)) {
        case 0xb:
            if (IsAnyItemInUse() != 0) {
                UpdateItemCategory11Camera(camera);
                return;
            }
            break;
        case 0xc:
            if (IsAnyItemInUse() != 0) {
                UpdateItemCategory12Camera(camera);
                return;
            }
            break;
        case 0x11:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_INPUT);
            if (item == 0) {
                return;
            }
            targetDog = GetPianoCameraDog(item);
            if (targetDog == GetSelectedDogIndex()) {
                return;
            }
            if (targetDog == -1) {
                RequestDogCameraState(camera, 2, -1, CAMERA_BLEND_DEFAULT);
                return;
            }
            RequestDogCameraState(camera, 4, targetDog, CAMERA_BLEND_DEFAULT);
            return;
        case 0x12:
            ResetDogCameraIdle_inline(camera);
            break;
    }
    if (idle->mIsIdle != 0) {
        UpdateDogCameraIdle(camera);
    } else {
        UpdateDogCameraActive(camera);
    }
}

void GetCameraPathKey(struct CameraPathData *path, s32 index, struct CameraPathKey *key) {
    *key = path->mKeys[index];
}

void SetCameraPathKey(struct CameraPathData *path, s32 index, struct CameraPathKey *key) {
    path->mKeys[index] = *key;
}

BOOL AddCameraPathKey(struct CameraPathData *path, struct CameraPathKey *key, s32 limit) {
    s32 count;
    struct CameraPathKey *keys;

    count = path->mKeyCount;
    keys = path->mKeys;
    if (count - 1 >= limit) {
        return 0;
    }
    keys[count] = *key;
    path->mKeyCount++;
    return 1;
}

BOOL InsertCameraPathKey(struct CameraPathData *path, s32 index, struct CameraPathKey *key, s32 limit) {
    s32 count;
    s32 i;
    struct CameraPathKey *keys;
    struct CameraPathKey *source;

    count = path->mKeyCount;
    keys = path->mKeys;
    if (count - 1 < limit) {
        path->mKeyCount = count + 1;
        for (i = path->mKeyCount - 2; i >= index; i--) {
            source = &keys[i];
            source[1] = *source;
        }
        keys[index] = *key;
        return 1;
    }
    return 0;
}
