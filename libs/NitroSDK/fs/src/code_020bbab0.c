#include "code_020bbab0.h"
#include "code_020bc448.h"
#include "code_020bbd7c.h"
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

void RequestItemCategoryCamera(struct Unk020b89fc *camera) {
    s32 category;

    category = GetItemCategory(data_02159e94->mUnk_7c);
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

void UpdateItemCategoryCamera(struct Unk020b89fc *camera) {
    s32 category;
    s32 state;
    s32 otherState;

    category = GetItemCategory(data_02159e94->mUnk_7c);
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
            if (camera->mUnk_34 == 2) {
                RequestDogCameraState(camera, 0x15, -1, CAMERA_BLEND_DEFAULT);
            }
            if ((u16) (gKeyState.mPressed & 0x200) == 0) {
                return;
            }
            state = camera->mUnk_34;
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
            if (camera->mUnk_34 == 2) {
                RequestDogCameraState(camera, 3, -1, CAMERA_BLEND_DEFAULT);
            }
            if ((u16) (gKeyState.mPressed & 0x200) == 0) {
                return;
            }
            otherState = camera->mUnk_34;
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
