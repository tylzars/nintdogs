#include "code_020b9384.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020bafac.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"

s32 gCameraPullBackTimer = -2;

void GetDogCameraOrbitPos(struct DogCamera *camera, Vec3 *pos) {
    GetCameraOrbitViewPos(pos);
}

BOOL IsDogCameraEyeLow(struct DogCamera *camera) {
    if (camera->mState == 0x11 && camera->mView.mPos.y < 0xa000) {
        return 1;
    }
    return 0;
}

BOOL IsDogCameraInState18(struct DogCamera *camera) {
    return camera->mState == 0x12;
}

void SetDogCameraSelectedDog(struct DogCamera *camera, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (dog == 0) {
        return;
    }
    if (GetDogCameraSkipBit(dog) != 0) {
        return;
    }
    camera->mIsHeld = 0;
    camera->mNextState = 4;
    camera->mNextDogIndex = dogIndex;
    camera->mNextBlendKind = CAMERA_BLEND_DEFAULT;
    camera->mTargetEaseTimer = CAMERA_EASE_FRAME_COUNT;
    camera->mEaseStartTarget = camera->mView.mTarget;
    ResetDogCameraIdle(camera);
}

void ClearDogCameraSelectedDog(struct DogCamera *camera) {
    if (camera->mIsHeld == 1) {
        return;
    }
    camera->mNextState = 2;
    camera->mNextDogIndex = -1;
    camera->mNextBlendKind = CAMERA_BLEND_DEFAULT;
    camera->mTargetEaseTimer = CAMERA_EASE_FRAME_COUNT;
    camera->mEaseStartTarget = camera->mView.mTarget;
    ResetDogCameraIdle(camera);
}

void RequestDogCameraState(struct DogCamera *camera, s32 state, s32 dogIndex, s32 blend) {
    camera->mNextState = state;
    camera->mNextDogIndex = dogIndex;
    camera->mNextBlendKind = blend;
}

struct DogCamera *RequestDogCameraCut(struct DogCamera *camera) {
    camera->mCutRequested = 1;
    return camera;
}

void StartDogCameraTargetEase(struct DogCamera *camera) {
    camera->mTargetEaseTimer = CAMERA_EASE_FRAME_COUNT;
    camera->mEaseStartTarget = camera->mView.mTarget;
}

void RequestDogCameraMode(struct DogCamera *camera, s32 mode) {
    camera->mNextMode = mode;
}

s32 GetDefaultDogCameraBlend(s32 state) {
    switch (state) {
        case 0:
        case 1:
            return CAMERA_BLEND_CUT;
        case 2:
            return CAMERA_BLEND_SLOW;
        case 3:
            return CAMERA_BLEND_SLOW;
        case 4:
            return CAMERA_BLEND_MEDIUM;
        case 5:
            return CAMERA_BLEND_MEDIUM;
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
            return CAMERA_BLEND_MEDIUM;
        case 0x10:
            return CAMERA_BLEND_SLOW;
        case 0x11:
            return CAMERA_BLEND_SLOW;
        case 0x12:
            return CAMERA_BLEND_SLOW;
        case 0x13:
            return CAMERA_BLEND_SLOW;
        case 0x14:
            return CAMERA_BLEND_MEDIUM;
        case 0x15:
            return CAMERA_BLEND_SLOW;
        case 0x16:
            return CAMERA_BLEND_MEDIUM;
        case 0x17:
            return CAMERA_BLEND_MEDIUM;
        case 0x18:
            return CAMERA_BLEND_MEDIUM;
        case 0x19:
            return CAMERA_BLEND_MEDIUM;
        case 0x1a:
            return CAMERA_BLEND_MEDIUM;
        case 0x1b:
            return CAMERA_BLEND_MEDIUM;
        case 0x1c:
            return CAMERA_BLEND_FAST;
        default:
            return CAMERA_BLEND_DEFAULT;
    }
}

void ApplyCameraPullBack(struct CameraView *view, void *result) {
    Vec3 viewDir;
    s32 timer;

    if (DoesAnyDogSignal1() != 0) {
        gCameraPullBackTimer = -1;
    }
    if (gCameraPullBackTimer == -1) {
        gCameraPullBackTimer = 10;
    } else if (gCameraPullBackTimer == 0) {
        gCameraPullBackTimer = -2;
    } else {
        gCameraPullBackTimer--;
    }
    if (gCameraPullBackTimer <= 0) {
        return;
    }
    VEC_Subtract(&view->mTarget, &view->mPos, &viewDir);
    if (GetVecLengthSquared_inline((Vec3 *) &viewDir) >= gMinNormalizeLengthSquared) {
        NormalizeAndGetLength(&viewDir, &viewDir);
    }
    timer = gCameraPullBackTimer;
    AddScaledVec3(timer > 5 ? -((10 - timer) << 11) : -(timer << 11), &viewDir, &view->mPos, result);
}
