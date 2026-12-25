#include "DogCamera/item_state_camera.h"
#include "DogCamera/item_category_camera.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Camera/field_camera_control.h"
#include "Item/item_object_manager.h"
#include "DogCamera/camera_orbit.h"
#include "DogCamera/camera_dog_search.h"
#include "DogCamera/dog_camera_requests.h"
#include "Camera/camera_editor_view.h"
#include "System/game_file_loading.h"
#include "registers.h"
#include "Field/field_state_control.h"
#include "System/clock_and_touch.h"

s32 gItemStateCameraHoldTimer = -2;
// [CATEGORY6_CAMERA_PULLED] is set by a long downward drag while the item is held.
s32 gItemCategory6CameraHold[2] = {-2, 0};
char gAgilityOpening1DgcName[] = "/AgilityOpening1.dgc";
char gFrisbeeOpening1DgcName[] = "/FrisbeeOpening1.dgc";
char gDogShowOpening1DgcName[] = "/DogShowOpening1.dgc";
char gDogShowOpening2DgcName[] = "/DogShowOpening2.dgc";

void InitOpeningCamera(struct CameraPath *path) {
    InitCameraPath(path);
    if (GetFieldCameraMode() == 6) {
        path->mFirstData = FindSceneDirFile(gFrisbeeOpening1DgcName);
    } else if (GetFieldCameraMode() == 9) {
        path->mFirstData = FindSceneDirFile(gAgilityOpening1DgcName);
    } else if (GetFieldCameraMode() == 0xc) {
        path->mFirstData = FindSceneDirFile(gDogShowOpening1DgcName);
    } else if (GetFieldCameraMode() == 0xd) {
        path->mFirstData = FindSceneDirFile(gDogShowOpening2DgcName);
    }
    SetCameraPathData(path, path->mFirstData);
    RewindCameraPath(path);
}

void UpdateOpeningCamera(struct CameraPath *path, struct FieldCamera *fieldCamera) {
    struct CameraView view;

    IncrementCameraPathFrame(path);
    ComputeCameraPathView(path);
    GetCameraPathView(path, &view);
    ApplyCameraView(&view, fieldCamera);
}

void PrintOpeningCameraDebug(struct CameraPath *path, s32 line) {
    PrintCameraPathDebug(path, PrintCameraViewDebug(&path->mView, line));
    if (path->mData == NULL) {
        return;
    }
    IsCameraPathAtEnd(path);
}

void SetupDogCameraMode3(struct DogCamera *camera) {
    struct DogCameraMode3State *modeState;

    modeState = &camera->mMode3;
    GetFieldControl(0);
    RequestDogCameraCut(camera);
    modeState->mNextState = DOG_CAMERA_MODE3_DOGS;
    modeState->mState = DOG_CAMERA_MODE3_DOGS;
    modeState->mPrevState = DOG_CAMERA_MODE3_DOGS;
}

void UpdateDogCameraMode3(struct DogCamera *camera) {
    struct DogCameraMode3State *modeState;

    modeState = &camera->mMode3;
    GetFieldControl(0);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    if (IsAnyItemAwaitOrDrag()) {
        modeState->mNextState = DOG_CAMERA_MODE3_ITEM;
        camera->mIsHeld = FALSE;
    } else if (camera->mIsHeld == TRUE) {
        modeState->mNextState = DOG_CAMERA_MODE3_HOLD;
    } else if (IsAnyItemInUse()) {
        modeState->mNextState = DOG_CAMERA_MODE3_ITEM;
    } else {
        modeState->mNextState = DOG_CAMERA_MODE3_DOGS;
    }
    if (modeState->mNextState != modeState->mState) {
        modeState->mPrevState = modeState->mState;
        modeState->mState = modeState->mNextState;
        switch (modeState->mState) {
            case DOG_CAMERA_MODE3_HOLD:
                break;
            case DOG_CAMERA_MODE3_ITEM:
                RequestItemCategoryCamera(camera);
                break;
            case DOG_CAMERA_MODE3_DOGS:
                RequestDogCameraState(camera, DOG_CAMERA_STATE_ALL_DOGS, -1, CAMERA_BLEND_DEFAULT);
                break;
        }
    }
    switch (modeState->mState) {
        case DOG_CAMERA_MODE3_HOLD:
            break;
        case DOG_CAMERA_MODE3_ITEM:
            UpdateItemCategoryCamera(camera);
            break;
        case DOG_CAMERA_MODE3_DOGS:
            break;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        RequestDogCameraMode(camera, DOG_CAMERA_MODE_DEFAULT);
    }
}

static inline BOOL IsItemJustLetGo_inline(const struct ItemObject *item) {
    if (item->mStatus.mPrevUpdateState == ITEM_STATE_DRAG && item->mStatus.mState == ITEM_STATE_FREE) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsOtherItemViewChange_inline(const struct ItemObject *item) {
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

void UpdateItemStateCamera(struct DogCamera *camera, s32 holdFrames, s32 blend, s32 restState) {
    struct ItemObject *item;
    s32 upDogIndex;

    item = GetItemOrNull_inline2(gFieldControl->mItemIndex);
    upDogIndex = GetUpStateDogIndex();
    if (item->mStatus.mState == ITEM_STATE_AWAIT_TOUCH || item->mStatus.mState == ITEM_STATE_DRAG ||
        item->mStatus.mState == ITEM_STATE_DRAG_GRAB) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_FIELD, -1, CAMERA_BLEND_DEFAULT);
        return;
    }
    if (upDogIndex != -1) {
        if (upDogIndex != item->mStatus.mHolderIndex) {
            return;
        }
        RequestDogCameraState(camera, DOG_CAMERA_STATE_DOG_SIZED, item->mStatus.mHolderIndex, CAMERA_BLEND_DEFAULT);
        return;
    }
    if (IsItemJustLetGo_inline(item) || IsOtherItemViewChange_inline(item)) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM, -1, blend);
        gItemStateCameraHoldTimer = (s16) holdFrames;
        return;
    }
    if (--gItemStateCameraHoldTimer > 0) {
        return;
    }
    RequestDogCameraState(camera, restState, -1, CAMERA_BLEND_DEFAULT);
    gItemStateCameraHoldTimer = -1;
}

void UpdateItemCategory6Camera(struct DogCamera *camera, s32 holdFrames, s32 blend) {
    struct ItemObject *item;
    s32 upDogIndex;
    s32 holderIndex;

    item = GetItemOrNull_inline2(gFieldControl->mItemIndex);
    upDogIndex = GetUpStateDogIndex();
    if ((u16) (s16) (item->mStatus.mState - 2) <= 1) {
        gItemCategory6CameraHold[CATEGORY6_CAMERA_PULLED] = 0;
        RequestDogCameraState(camera, DOG_CAMERA_STATE_FIELD, -1, CAMERA_BLEND_DEFAULT);
        return;
    }
    if (item->mStatus.mState == ITEM_STATE_DRAG_GRAB) {
        holderIndex = item->mStatus.mHolderIndex;
        if (gItemCategory6CameraHold[CATEGORY6_CAMERA_PULLED] != 0) {
            RequestDogCameraState(camera, DOG_CAMERA_STATE_DOG_SIZED_NEAR, holderIndex, CAMERA_BLEND_DEFAULT);
            return;
        }
        GetFieldControl(0);
        if (holderIndex != -1) {
            RequestDogCameraState(camera, DOG_CAMERA_STATE_DOG_SIZED_WIDE, holderIndex, CAMERA_BLEND_DEFAULT);
        }
        if (gFieldControl->mTouchMoveY <= 8) {
            return;
        }
        if (gFieldControl->mTouchOffsetY > 0x50) {
            gItemCategory6CameraHold[CATEGORY6_CAMERA_PULLED] = 1;
        }
        return;
    }
    if (upDogIndex != -1) {
        if (upDogIndex != item->mStatus.mHolderIndex) {
            return;
        }
        RequestDogCameraState(camera, DOG_CAMERA_STATE_DOG_SIZED, item->mStatus.mHolderIndex, CAMERA_BLEND_DEFAULT);
        return;
    }
    if (IsItemJustLetGo_inline(item) || IsOtherItemViewChange_inline(item)) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM, -1, blend);
        gItemCategory6CameraHold[CATEGORY6_CAMERA_TIMER] = (s16) holdFrames;
        return;
    }
    if (--gItemCategory6CameraHold[CATEGORY6_CAMERA_TIMER] > 0) {
        return;
    }
    RequestDogCameraState(camera, DOG_CAMERA_STATE_ALL_DOGS, -1, CAMERA_BLEND_DEFAULT);
    gItemCategory6CameraHold[CATEGORY6_CAMERA_TIMER] = -1;
}
