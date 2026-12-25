#include "code_020bbd7c.h"
#include "code_020bbab0.h"
#include "code_020bc448.h"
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
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bc788.h"
#include "code_020bd278.h"
#include "main/code_020b89fc.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "registers.h"

s32 gItemStateCameraHoldTimer = -2;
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
    struct Unk020b8774B view;

    IncrementCameraPathFrame(path);
    ComputeCameraPathView(path);
    GetCameraPathView(path, &view);
    ApplyCameraView(&view, fieldCamera);
}

void PrintOpeningCameraDebug(struct CameraPath *path, s32 line) {
    PrintCameraPathDebug(path, PrintCameraViewDebug(&path->mView, line));
    if (!path->mData) {
        return;
    }
    IsCameraPathAtEnd(path);
}

void SetupDogCameraMode3(struct Unk020b89fc *camera) {
    struct DogCameraMode3State *modeState;

    modeState = &camera->mUnk_60B;
    GetFieldControl(0);
    RequestDogCameraCut(camera);
    modeState->mNextState = DOG_CAMERA_MODE3_DOGS;
    modeState->mState = DOG_CAMERA_MODE3_DOGS;
    modeState->mPrevState = DOG_CAMERA_MODE3_DOGS;
}

void UpdateDogCameraMode3(struct Unk020b89fc *camera) {
    struct DogCameraMode3State *modeState;
    s32 state;

    modeState = &camera->mUnk_60B;
    GetFieldControl(0);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    if (IsAnyItemAwaitOrDrag() != 0) {
        modeState->mNextState = DOG_CAMERA_MODE3_ITEM;
        camera->mUnk_6c = 0;
    } else if (camera->mUnk_6c == 1) {
        modeState->mNextState = DOG_CAMERA_MODE3_HOLD;
    } else if (IsAnyItemInUse() != 0) {
        modeState->mNextState = DOG_CAMERA_MODE3_ITEM;
    } else {
        modeState->mNextState = DOG_CAMERA_MODE3_DOGS;
    }
    if (modeState->mNextState != modeState->mState) {
        modeState->mPrevState = modeState->mState;
        modeState->mState = modeState->mNextState;
        state = modeState->mState;
        switch (state) {
            case DOG_CAMERA_MODE3_HOLD:
                break;
            case DOG_CAMERA_MODE3_ITEM:
                RequestItemCategoryCamera(camera);
                break;
            case DOG_CAMERA_MODE3_DOGS:
                RequestDogCameraState(camera, 2, -1, CAMERA_BLEND_DEFAULT);
                break;
        }
    }
    state = modeState->mState;
    switch (state) {
        case DOG_CAMERA_MODE3_HOLD:
            break;
        case DOG_CAMERA_MODE3_ITEM:
            UpdateItemCategoryCamera(camera);
            break;
        case DOG_CAMERA_MODE3_DOGS:
            break;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        RequestDogCameraMode(camera, 1);
    }
}

static inline s32 IsItemState3To1_inline(const struct ItemObject *item) {
    if (item->mStatus.mPrevUpdateState == 3 && item->mStatus.mState == 1) {
        return 1;
    }
    return 0;
}

static inline s32 IsOtherItemViewChange_inline(const struct ItemObject *item) {
    if ((item->mStatus.mPrevUpdateState == 3 || item->mStatus.mPrevUpdateState == 6 ||
         item->mStatus.mPrevUpdateState == 8) &&
        item->mStatus.mState == 4) {
        return 1;
    }
    if (item->mStatus.mPrevUpdateState == 5 && item->mStatus.mState == 7) {
        return 1;
    }
    if (item->mStatus.mPrevUpdateState == 5 && item->mStatus.mState == 1) {
        return 1;
    }
    return 0;
}

void UpdateItemStateCamera(struct Unk020b89fc *camera, s32 holdFrames, s32 blend, s32 restState) {
    struct ItemObject *item;
    s32 upDogIndex;

    item = GetItemOrNull_inline2(data_02159e94->mItemIndex);
    upDogIndex = GetUpStateDogIndex();
    if (item->mStatus.mState == 2 || item->mStatus.mState == 3 || item->mStatus.mState == 6) {
        RequestDogCameraState(camera, 0x10, -1, CAMERA_BLEND_DEFAULT);
        return;
    }
    if (upDogIndex != -1) {
        if (upDogIndex != item->mStatus.mHolderIndex) {
            return;
        }
        RequestDogCameraState(camera, 0x12, item->mStatus.mHolderIndex, CAMERA_BLEND_DEFAULT);
        return;
    }
    if (IsItemState3To1_inline(item) || IsOtherItemViewChange_inline(item)) {
        RequestDogCameraState(camera, 0x15, -1, blend);
        gItemStateCameraHoldTimer = (s16) holdFrames;
        return;
    }
    if (--gItemStateCameraHoldTimer > 0) {
        return;
    }
    RequestDogCameraState(camera, restState, -1, CAMERA_BLEND_DEFAULT);
    gItemStateCameraHoldTimer = -1;
}

void UpdateItemCategory6Camera(struct Unk020b89fc *camera, s32 holdFrames, s32 blend) {
    struct ItemObject *item;
    s32 upDogIndex;
    s32 holderIndex;

    item = GetItemOrNull_inline2(data_02159e94->mItemIndex);
    upDogIndex = GetUpStateDogIndex();
    if ((u16) (s16) (item->mStatus.mState - 2) <= 1) {
        gItemCategory6CameraHold[1] = 0;
        RequestDogCameraState(camera, 0x10, -1, CAMERA_BLEND_DEFAULT);
        return;
    }
    if (item->mStatus.mState == 6) {
        holderIndex = item->mStatus.mHolderIndex;
        if (gItemCategory6CameraHold[1] != 0) {
            RequestDogCameraState(camera, 0x1a, holderIndex, CAMERA_BLEND_DEFAULT);
            return;
        }
        GetFieldControl(0);
        if (holderIndex != -1) {
            RequestDogCameraState(camera, 0x19, holderIndex, CAMERA_BLEND_DEFAULT);
        }
        if (data_02159e94->mTouchMoveY <= 8) {
            return;
        }
        if (data_02159e94->mTouchOffsetY > 0x50) {
            gItemCategory6CameraHold[1] = 1;
        }
        return;
    }
    if (upDogIndex != -1) {
        if (upDogIndex != item->mStatus.mHolderIndex) {
            return;
        }
        RequestDogCameraState(camera, 0x12, item->mStatus.mHolderIndex, CAMERA_BLEND_DEFAULT);
        return;
    }
    if (IsItemState3To1_inline(item) || IsOtherItemViewChange_inline(item)) {
        RequestDogCameraState(camera, 0x15, -1, blend);
        gItemCategory6CameraHold[0] = (s16) holdFrames;
        return;
    }
    if (--gItemCategory6CameraHold[0] > 0) {
        return;
    }
    RequestDogCameraState(camera, 2, -1, CAMERA_BLEND_DEFAULT);
    gItemCategory6CameraHold[0] = -1;
}
