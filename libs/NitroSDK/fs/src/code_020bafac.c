#include "code_020bafac.h"
#include "code_020a54c0.h"
#include "code_020a60fc.h"
#include "code_020a7af4.h"
#include "code_020b9384.h"
#include "code_0208e824.h"
#include "main/code_02112af0.h"
#include "main/code_020208f4.h"
#include "registers.h"
#include "main/code_020dc7dc.h"
#include "code_0200615c.h"

#define DOG_CAMERA_IDLE_FRAME_COUNT 0x4b0
#define DOG_CAMERA_VIEW_FRAME_COUNT 0x4b0
static inline void ResetDogCameraIdle_inline(struct DogCamera *camera) {
    struct DogCameraIdle *idle = &camera->mIdle;

    idle->mIsIdle = FALSE;
    idle->mIdleTimer = DOG_CAMERA_IDLE_FRAME_COUNT;
}

void RequestItemCategory12Camera(struct DogCamera *camera) {
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    RequestDogCameraState(camera, DOG_CAMERA_STATE_DOGS_AND_ITEM, -1, CAMERA_BLEND_DEFAULT);
}

void UpdateItemCategory12Camera(struct DogCamera *camera) {
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    if (camera->mState == DOG_CAMERA_STATE_ALL_DOGS) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_DOGS_AND_ITEM, -1, CAMERA_BLEND_DEFAULT);
    }
    if ((u16) (gKeyState.mPressed & KEY_L) == 0) {
        return;
    }
    if (camera->mState == DOG_CAMERA_STATE_DOGS_AND_ITEM) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM_HEADING, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
    } else if (camera->mState == DOG_CAMERA_STATE_ITEM_HEADING) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_DOGS_AND_ITEM, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
    }
}

void RequestItemCategory11Camera(struct DogCamera *camera) {
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM, -1, CAMERA_BLEND_DEFAULT);
}

void UpdateItemCategory11Camera(struct DogCamera *camera) {
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    if (camera->mState == DOG_CAMERA_STATE_ALL_DOGS) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM, -1, CAMERA_BLEND_DEFAULT);
    }
    if ((u16) (gKeyState.mPressed & KEY_L) == 0) {
        return;
    }
    if (camera->mState == DOG_CAMERA_STATE_ITEM) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM_FOLLOW, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
    } else if (camera->mState == DOG_CAMERA_STATE_ITEM_FOLLOW) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
    }
}

void ResetDogCameraIdle(struct DogCamera *camera) {
    ResetDogCameraIdle_inline(camera);
}

static inline s32 GetDefaultCameraState_inline(void) {
    s32 category;

    category = GetItemCategory(gFieldControl->mItemId);
    return ((category == 0 || category == 1) && IsAnyItemInUse()) ? DOG_CAMERA_STATE_DOGS_AND_ITEM
                                                                  : DOG_CAMERA_STATE_ALL_DOGS;
}

static inline void SetDogCameraIdle_inline(struct DogCamera *camera) {
    struct DogCameraIdle *idle = &camera->mIdle;

    idle->mIsIdle = TRUE;
    idle->mShotTimer = 0;
}

void UpdateDogCameraActive(struct DogCamera *camera) {
    struct DogCameraIdle *idle;
    s32 dogIndex;
    s32 state;

    idle = &camera->mIdle;
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_INPUT);
    if ((u16) (gKeyState.mPressed & KEY_MASK_ABXY) != 0) {
        switch (camera->mState) {
            case DOG_CAMERA_STATE_ALL_DOGS:
            case DOG_CAMERA_STATE_DOGS_AND_ITEM:
                dogIndex = FindNextCameraDog(-1);
                if (dogIndex != -1) {
                    PlayCommonSound(COMMON_SOUND_CAMERA_FOLLOW);
                    RequestDogCameraState(camera, DOG_CAMERA_STATE_SELECTED_DOG, dogIndex, CAMERA_BLEND_DEFAULT);
                    StartDogCameraTargetEase(camera);
                }
                break;
            case DOG_CAMERA_STATE_SELECTED_DOG:
                dogIndex = FindNextCameraDog(camera->mDogIndex);
                if (dogIndex == -1) {
                    PlayCommonSound(COMMON_SOUND_CAMERA_CLEAR);
                    state = GetDefaultCameraState_inline();
                    RequestDogCameraState(camera, state, -1, CAMERA_BLEND_DEFAULT);
                    StartDogCameraTargetEase(camera);
                } else {
                    PlayCommonSound(COMMON_SOUND_CAMERA_FOLLOW);
                    RequestDogCameraState(camera, DOG_CAMERA_STATE_SELECTED_DOG, dogIndex, CAMERA_BLEND_DEFAULT);
                    StartDogCameraTargetEase(camera);
                }
                break;
        }
    }
    if ((u16) (gKeyState.mPressed & KEY_MASK_ALL) != 0 || gFieldControl->mHeardIndex != FIELD_HEARD_NONE ||
        camera->mDogIndex != -1) {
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
    if ((u16) (gKeyState.mPressed & KEY_MASK_ALL) == 0 && gFieldControl->mHeardIndex == FIELD_HEARD_NONE) {
        return;
    }
    ResetDogCameraIdle_inline(camera);
    if (idle->mIsIdle != TRUE) {
        return;
    }
    nextState = GetDefaultCameraState_inline();
    RequestDogCameraState(camera, nextState, -1, CAMERA_BLEND_DEFAULT);
}

void SetupDogCameraMode1(struct DogCamera *camera) {
    s32 state;
    s32 category;

    ResetDogCameraIdle_inline(camera);
    camera->mIdle.mIsIdle = FALSE;
    if (camera->mFieldViewPending) {
        camera->mFieldViewPending = FALSE;
        camera->mIsHeld = TRUE;
        RequestDogCameraState(camera, DOG_CAMERA_STATE_FIELD_AT_ENTRY, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
        FaceCameraOrbitToMapToolEntry();
        return;
    }
    state = GetDefaultCameraState_inline();
    RequestDogCameraState(camera, state, -1, CAMERA_BLEND_DEFAULT);
    camera->mIsHeld = FALSE;
    if (!IsAnyItemInUse()) {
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

static inline BOOL IsDogActionCameraState_inline(s32 state) {
    switch (state) {
        case DOG_CAMERA_STATE_ACTION_MID:
        case DOG_CAMERA_STATE_ACTION_HIGH:
        case DOG_CAMERA_STATE_ACTION_TOP:
        case DOG_CAMERA_STATE_ACTION_LOW_EYE:
        case DOG_CAMERA_STATE_ACTION_LOW:
            return TRUE;
        default:
            return FALSE;
    }
}

static inline void *GetDogCameraMode1Item_inline(s32 index) {
    if (index < 0 || gItemManager->mItemCount <= index) {
        return NULL;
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
        RequestDogCameraMode(camera, DOG_CAMERA_MODE_TOUCH_SCREEN);
        return;
    }
    if (GetItemCategory(gFieldControl->mItemId) == 0x11 || GetItemCategory(gFieldControl->mItemId) == 0x12) {
        camera->mIsHeld = FALSE;
    }
    if (IsDogActionCameraState_inline(camera->mState)) {
        SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
        return;
    }
    if (camera->mIsHeld == TRUE) {
        SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
        if ((u16) (gKeyState.mPressed & KEY_MASK_ALL) == 0) {
            return;
        }
        if (camera->mState != DOG_CAMERA_STATE_ALL_DOGS_SIZED) {
            return;
        }
        camera->mIsHeld = FALSE;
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
                RequestDogCameraState(camera, DOG_CAMERA_STATE_ALL_DOGS, -1, CAMERA_BLEND_DEFAULT);
                break;
        }
    }
    switch (GetItemCategory(gFieldControl->mItemId)) {
        case 0xb:
            if (IsAnyItemInUse()) {
                UpdateItemCategory11Camera(camera);
                return;
            }
            break;
        case 0xc:
            if (IsAnyItemInUse()) {
                UpdateItemCategory12Camera(camera);
                return;
            }
            break;
        case 0x11:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_INPUT);
            if (item == NULL) {
                return;
            }
            targetDog = GetPianoCameraDog(item);
            if (targetDog == GetSelectedDogIndex()) {
                return;
            }
            if (targetDog == -1) {
                RequestDogCameraState(camera, DOG_CAMERA_STATE_ALL_DOGS, -1, CAMERA_BLEND_DEFAULT);
                return;
            }
            RequestDogCameraState(camera, DOG_CAMERA_STATE_SELECTED_DOG, targetDog, CAMERA_BLEND_DEFAULT);
            return;
        case 0x12:
            ResetDogCameraIdle_inline(camera);
            break;
    }
    if (idle->mIsIdle) {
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
        return FALSE;
    }
    keys[count] = *key;
    path->mKeyCount++;
    return TRUE;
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
        return TRUE;
    }
    return FALSE;
}
