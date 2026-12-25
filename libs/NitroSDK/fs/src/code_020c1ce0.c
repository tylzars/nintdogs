#include "code_020c1ce0.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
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

void SetupAllDogsCamera(void *camera) {
    RequestDogCameraState(camera, 2, -1, CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(camera);
}

struct Unk020b89fc *NopUpdateAllDogsCamera(struct Unk020b89fc *camera) {
    return camera;
}

void SetupHotelCamera(void *camera) {
    RequestDogCameraState(camera, 2, -1, CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(camera);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_INPUT);
}

// Follows the first camera dog, or shows all dogs when there is none.
void UpdateHotelCamera(struct Unk020b89fc *camera) {
    s32 dogIndex;
    Vec3 offset;

    dogIndex = FindNextCameraDog(-1);
    if (dogIndex == -1) {
        RequestDogCameraState(camera, 2, -1, CAMERA_BLEND_DEFAULT);
        return;
    }
    if (camera->mUnk_34 == 4) {
        return;
    }
    offset.x = 0x1000;
    offset.y = 0x5000;
    offset.z = 0x1000;
    SetCameraOrbitFromPos(&offset);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_INPUT);
    RequestDogCameraCut(camera);
    RequestDogCameraState(camera, 4, dogIndex, CAMERA_BLEND_DEFAULT);
}

void SetupEventDogCamera(struct Unk020b89fc *camera) {
    RequestDogCameraState(camera, 4, FindNextCameraDog(-1), CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(camera);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    camera->mUnk_6c = 1;
}

struct Unk020b89fc *NopUpdateEventDogCamera(struct Unk020b89fc *camera) {
    return camera;
}

void SetupRandomOrbitCamera(struct Unk020b89fc *camera) {
    RequestDogCameraState(camera, 2, -1, CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(camera);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    camera->mUnk_6c = 0;
    camera->mUnk_60.mUnk_04 = 0;
}

// Every so often turns the orbit half round at a random height.
void UpdateRandomOrbitShot(struct Unk020b89fc *camera) {
    struct Unk020bb12c *shot;
    s32 roll;
    s32 minHeight;

    shot = &camera->mUnk_60;
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_FIXED);
    shot->mUnk_04--;
    if (shot->mUnk_04 > 0) {
        return;
    }
    roll = rand();
    SetCameraOrbitYaw((u16) (GetCameraOrbitYaw() + 0x8000));
    if (roll < 0x2aaa) {
        SetCameraOrbitHeight(GetCameraOrbitMinHeight());
    } else if (roll < 0x3fff) {
        minHeight = GetCameraOrbitMinHeight();
        SetCameraOrbitHeight((minHeight + GetCameraOrbitMaxHeight()) / 2);
    } else {
        SetCameraOrbitHeight(GetCameraOrbitMaxHeight());
    }
    RequestDogCameraState(camera, 2, -1, CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(camera);
    shot->mUnk_04 = 0x4b0;
}

void UpdateRandomOrbitCamera(struct Unk020b89fc *camera) {
    if (camera->mUnk_6c == 1) {
        SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
        return;
    }
    UpdateRandomOrbitShot(camera);
}

void NopInitBathBrushCamera(void) {}

void UpdateBathBrushCamera(void *view, struct FieldCamera *fieldCamera) {
    s32 dogIndex;

    dogIndex = FindNextCameraDog(-1);
    if (GetFieldCameraMode() == 0x11) {
        ComputeDogFrontView(view, dogIndex);
    } else if (GetFieldCameraMode() == 0x12) {
        ComputeFixedEyeDogView(view, dogIndex);
    }
    ApplyCameraView(view, fieldCamera);
}

void PrintBathBrushCameraDebug(void *camera, s32 line) {
    PrintCameraViewDebug(camera, (line + 1) & 0xff);
}

void InitWalkCamera(struct WalkCamera *camera) {
    camera->mViewKind = 1;
    camera->mView.mUnk_00.x = 0;
    camera->mView.mUnk_00.y = 0x5000;
    camera->mView.mUnk_00.z = 0xa000;
    camera->mView.mUnk_0c.x = 0;
    camera->mView.mUnk_0c.y = 0x5000;
    camera->mView.mUnk_0c.z = 0;
    camera->mView.mUnk_18.x = 0;
    camera->mView.mUnk_18.y = 0x1000;
    camera->mView.mUnk_18.z = 0;
    camera->mView.mUnk_24 = 0x14000;
}

// Blends the walk camera to the view picked for it.
void UpdateWalkCamera(struct WalkCamera *camera, struct FieldCamera *fieldCamera) {
    s32 dogIndex;
    s32 distance;
    struct Unk020b8774B goalView;
    Vec3 offset;

    dogIndex = FindNextCameraDog(-1);
    GetDogObject(dogIndex);
    switch (camera->mViewKind) {
        case 0:
            ComputeWalkDogView(&goalView, dogIndex);
            BlendCameraView(&camera->mView, &camera->mView, &goalView, 0x100, 0x100, 0x80);
            break;
        case 1:
            break;
        case 2:
            distance = GetCameraViewDistance() + 0x2000;
            offset.x = 0;
            offset.y = 0x3000;
            offset.z = distance;
            ComputeDogSizedView(&goalView, &offset, GetFieldCamera()->mCamera.mAspect, dogIndex);
            BlendCameraView(&camera->mView, &camera->mView, &goalView, 0x80, 0x80, 0x40);
            break;
    }
    ApplyCameraView(&camera->mView, fieldCamera);
}

void PrintWalkCameraDebug(void *camera, s32 line) {
    PrintCameraViewDebug(camera, (line + 1) & 0xff);
}

void PrintBlockP2pDebug(void) {
    PrintBlockP2pStatus(3);
}
