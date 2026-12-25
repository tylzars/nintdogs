#include "code_020bbab0.h"
#include "code_020bbd7c.h"
#include "code_020a60fc.h"
#include "code_020a7af4.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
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
            RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM, -1, CAMERA_BLEND_DEFAULT);
            return;
        case 0xc:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
            RequestDogCameraState(camera, DOG_CAMERA_STATE_DOGS_AND_ITEM, -1, CAMERA_BLEND_DEFAULT);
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
            RequestDogCameraState(camera, DOG_CAMERA_STATE_DOGS_AND_ITEM, -1, CAMERA_BLEND_DEFAULT);
            return;
        case 0xb:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
            if (camera->mState == DOG_CAMERA_STATE_ALL_DOGS) {
                RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM, -1, CAMERA_BLEND_DEFAULT);
            }
            if ((u16) (gKeyState.mPressed & KEY_L) == 0) {
                return;
            }
            state = camera->mState;
            if (state == DOG_CAMERA_STATE_ITEM) {
                RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM_FOLLOW, -1, CAMERA_BLEND_DEFAULT);
                RequestDogCameraCut(camera);
            } else if (state == DOG_CAMERA_STATE_ITEM_FOLLOW) {
                RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM, -1, CAMERA_BLEND_DEFAULT);
                RequestDogCameraCut(camera);
            }
            return;
        case 0xc:
            SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
            if (camera->mState == DOG_CAMERA_STATE_ALL_DOGS) {
                RequestDogCameraState(camera, DOG_CAMERA_STATE_DOGS_AND_ITEM, -1, CAMERA_BLEND_DEFAULT);
            }
            if ((u16) (gKeyState.mPressed & KEY_L) == 0) {
                return;
            }
            otherState = camera->mState;
            if (otherState == DOG_CAMERA_STATE_DOGS_AND_ITEM) {
                RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM_HEADING, -1, CAMERA_BLEND_DEFAULT);
                RequestDogCameraCut(camera);
            } else if (otherState == DOG_CAMERA_STATE_ITEM_HEADING) {
                RequestDogCameraState(camera, DOG_CAMERA_STATE_DOGS_AND_ITEM, -1, CAMERA_BLEND_DEFAULT);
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
