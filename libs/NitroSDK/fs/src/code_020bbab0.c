#include "code_020bbab0.h"
#include "code_020bbd7c.h"
#include "code_02006fd8.h"
#include "code_020a60fc.h"
#include "code_020a7af4.h"
#include "code_020b9384.h"
#include "main/code_020dc7dc.h"
#include "code_0200615c.h"

void RequestItemCategoryCamera(struct DogCamera *camera) {
    s32 category;

    category = GetItemCategory(gFieldControl->mItemId);
    switch (category) {
        default:
            return;
        case 0xb:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
            RequestDogCameraState(camera, 0x15, -1, CAMERA_BLEND_DEFAULT);
            return;
        case 0xc:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
            RequestDogCameraState(camera, 3, -1, CAMERA_BLEND_DEFAULT);
            return;
    }
}

void UpdateItemCategoryCamera(struct DogCamera *camera) {
    s32 category;
    s32 state;
    s32 otherState;

    category = GetItemCategory(gFieldControl->mItemId);
    switch (category) {
        case 4:
            UpdateItemStateCamera(camera, 0xc8, CAMERA_BLEND_MEDIUM, 2);
            return;
        case 5:
            UpdateItemStateCamera(camera, 0xc8, CAMERA_BLEND_MEDIUM, 3);
            return;
        case 6:
            UpdateItemCategory6Camera(camera, 0x5a, CAMERA_BLEND_DEFAULT);
            return;
        case 0:
        case 1:
            RequestDogCameraState(camera, 3, -1, CAMERA_BLEND_DEFAULT);
            return;
        case 0xb:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
            if (camera->mState == 2) {
                RequestDogCameraState(camera, 0x15, -1, CAMERA_BLEND_DEFAULT);
            }
            if ((u16) (gKeyState.mPressed & 0x200) == 0) {
                return;
            }
            state = camera->mState;
            if (state == 0x15) {
                RequestDogCameraState(camera, 0x1c, -1, CAMERA_BLEND_DEFAULT);
                RequestDogCameraCut(camera);
            } else if (state == 0x1c) {
                RequestDogCameraState(camera, 0x15, -1, CAMERA_BLEND_DEFAULT);
                RequestDogCameraCut(camera);
            }
            return;
        case 0xc:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
            if (camera->mState == 2) {
                RequestDogCameraState(camera, 3, -1, CAMERA_BLEND_DEFAULT);
            }
            if ((u16) (gKeyState.mPressed & 0x200) == 0) {
                return;
            }
            otherState = camera->mState;
            if (otherState == 3) {
                RequestDogCameraState(camera, 0x1b, -1, CAMERA_BLEND_DEFAULT);
                RequestDogCameraCut(camera);
            } else if (otherState == 0x1b) {
                RequestDogCameraState(camera, 3, -1, CAMERA_BLEND_DEFAULT);
                RequestDogCameraCut(camera);
            }
            return;
        case 0xd:
            UpdateItemStateCamera(camera, 0x5a, CAMERA_BLEND_DEFAULT, 3);
            return;
        case 2:
        case 3:
        case 7:
        case 8:
        case 9:
        case 0xa:
        default:
            UpdateItemStateCamera(camera, 0x5a, CAMERA_BLEND_DEFAULT, 3);
            return;
    }
}
