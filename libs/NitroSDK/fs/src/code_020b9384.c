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

void GetDogCameraOrbitPos(struct Unk020b89fc *camera, Vec3 *pos) {
    GetCameraOrbitViewPos(pos);
}

BOOL IsDogCameraEyeLow(struct Unk020b89fc *camera) {
    if (camera->mUnk_34 == 0x11 && camera->mUnk_00.mUnk_00.y < 0xa000) {
        return 1;
    }
    return 0;
}

BOOL IsDogCameraInState18(struct Unk020b89fc *camera) {
    return camera->mUnk_34 == 0x12;
}

void SetDogCameraSelectedDog(struct Unk020b89fc *camera, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (dog == 0) {
        return;
    }
    if (GetDogCameraSkipBit(dog) != 0) {
        return;
    }
    camera->mUnk_6c = 0;
    camera->mUnk_30 = 4;
    camera->mUnk_3c = dogIndex;
    camera->mUnk_44 = CAMERA_BLEND_DEFAULT;
    camera->mUnk_50 = CAMERA_EASE_FRAME_COUNT;
    camera->mUnk_54 = camera->mUnk_00.mUnk_0c;
    ResetDogCameraIdle(camera);
}

void ClearDogCameraSelectedDog(struct Unk020b89fc *camera) {
    if (camera->mUnk_6c == 1) {
        return;
    }
    camera->mUnk_30 = 2;
    camera->mUnk_3c = -1;
    camera->mUnk_44 = CAMERA_BLEND_DEFAULT;
    camera->mUnk_50 = CAMERA_EASE_FRAME_COUNT;
    camera->mUnk_54 = camera->mUnk_00.mUnk_0c;
    ResetDogCameraIdle(camera);
}

void RequestDogCameraState(struct Unk020b89fc *camera, s32 state, s32 dogIndex, s32 blend) {
    camera->mUnk_30 = state;
    camera->mUnk_3c = dogIndex;
    camera->mUnk_44 = blend;
}

struct Unk020b89fc *RequestDogCameraCut(struct Unk020b89fc *camera) {
    camera->mUnk_4c = 1;
    return camera;
}

void StartDogCameraTargetEase(struct Unk020b89fc *camera) {
    camera->mUnk_50 = CAMERA_EASE_FRAME_COUNT;
    camera->mUnk_54 = camera->mUnk_00.mUnk_0c;
}

void RequestDogCameraMode(struct Unk020b89fc *camera, s32 mode) {
    camera->mUnk_2c = mode;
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

void ApplyCameraPullBack(struct Unk020b8774B *view, void *result) {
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
    VEC_Subtract(&view->mUnk_0c, &view->mUnk_00, &viewDir);
    if (GetVecLengthSquared_inline((Vec3 *) &viewDir) >= gMinNormalizeLengthSquared) {
        NormalizeAndGetLength(&viewDir, &viewDir);
    }
    timer = gCameraPullBackTimer;
    AddScaledVec3(timer > 5 ? -((10 - timer) << 11) : -(timer << 11), &viewDir, &view->mUnk_00, result);
}
