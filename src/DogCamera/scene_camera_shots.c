#include "Camera/field_camera_creation.h"
#include "DogCamera/camera_dog_search.h"
#include "DogCamera/dog_camera_idle_modes.h"
#include "Camera/camera_editor_view.h"
#include "Wireless/pictochat_scan.h"

void SetupAllDogsCamera(void *camera) {
    RequestDogCameraState(camera, DOG_CAMERA_STATE_ALL_DOGS, -1, CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(camera);
}

struct DogCamera *NopUpdateAllDogsCamera(struct DogCamera *camera) {
    return camera;
}

void SetupHotelCamera(void *camera) {
    RequestDogCameraState(camera, DOG_CAMERA_STATE_ALL_DOGS, -1, CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(camera);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_INPUT);
}

// Follows the first camera dog, or shows all dogs when there is none.
void UpdateHotelCamera(struct DogCamera *camera) {
    s32 dogIndex;
    Vec3 offset;

    dogIndex = FindNextCameraDog(-1);
    if (dogIndex == -1) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_ALL_DOGS, -1, CAMERA_BLEND_DEFAULT);
        return;
    }
    if (camera->mState == DOG_CAMERA_STATE_SELECTED_DOG) {
        return;
    }
    offset.x = 0x1000;
    offset.y = 0x5000;
    offset.z = 0x1000;
    SetCameraOrbitFromPos(&offset);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_INPUT);
    RequestDogCameraCut(camera);
    RequestDogCameraState(camera, DOG_CAMERA_STATE_SELECTED_DOG, dogIndex, CAMERA_BLEND_DEFAULT);
}

void SetupEventDogCamera(struct DogCamera *camera) {
    RequestDogCameraState(camera, DOG_CAMERA_STATE_SELECTED_DOG, FindNextCameraDog(-1), CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(camera);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    camera->mIsHeld = TRUE;
}

struct DogCamera *NopUpdateEventDogCamera(struct DogCamera *camera) {
    return camera;
}

void SetupRandomOrbitCamera(struct DogCamera *camera) {
    RequestDogCameraState(camera, DOG_CAMERA_STATE_ALL_DOGS, -1, CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(camera);
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    camera->mIsHeld = FALSE;
    camera->mIdle.mShotTimer = 0;
}

// Every so often turns the orbit half round at a random height.
void UpdateRandomOrbitShot(struct DogCamera *camera) {
    struct DogCameraIdle *shot;
    s32 roll;

    shot = &camera->mIdle;
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_FIXED);
    shot->mShotTimer--;
    if (shot->mShotTimer > 0) {
        return;
    }
    roll = rand();
    SetCameraOrbitYaw((u16) (GetCameraOrbitYaw() + 0x8000));
    if (roll < 0x2aaa) {
        SetCameraOrbitHeight(GetCameraOrbitMinHeight());
    } else if (roll < 0x3fff) {
        SetCameraOrbitHeight((GetCameraOrbitMinHeight() + GetCameraOrbitMaxHeight()) / 2);
    } else {
        SetCameraOrbitHeight(GetCameraOrbitMaxHeight());
    }
    RequestDogCameraState(camera, DOG_CAMERA_STATE_ALL_DOGS, -1, CAMERA_BLEND_DEFAULT);
    RequestDogCameraCut(camera);
    shot->mShotTimer = DOG_CAMERA_VIEW_FRAME_COUNT;
}

void UpdateRandomOrbitCamera(struct DogCamera *camera) {
    if (camera->mIsHeld == TRUE) {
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
    camera->mViewKind = WALK_CAMERA_VIEW_HOLD;
    camera->mView.mPos.x = 0;
    camera->mView.mPos.y = 0x5000;
    camera->mView.mPos.z = 0xa000;
    camera->mView.mTarget.x = 0;
    camera->mView.mTarget.y = 0x5000;
    camera->mView.mTarget.z = 0;
    camera->mView.mUp.x = 0;
    camera->mView.mUp.y = 0x1000;
    camera->mView.mUp.z = 0;
    camera->mView.mFov = 0x14000;
}

// Blends the walk camera to the view picked for it.
void UpdateWalkCamera(struct WalkCamera *camera, struct FieldCamera *fieldCamera) {
    s32 dogIndex;
    s32 distance;
    struct CameraView goalView;
    Vec3 offset;

    dogIndex = FindNextCameraDog(-1);
    GetDogObject(dogIndex);
    switch (camera->mViewKind) {
        case WALK_CAMERA_VIEW_DOG:
            ComputeWalkDogView(&goalView, dogIndex);
            BlendCameraView(&camera->mView, &camera->mView, &goalView, 0x100, 0x100, 0x80);
            break;
        case WALK_CAMERA_VIEW_HOLD:
            break;
        case WALK_CAMERA_VIEW_DOG_SIZED:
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
