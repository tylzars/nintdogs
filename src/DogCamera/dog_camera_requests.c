#include "Graphics/vram_upload_queue.h"
#include "Graphics/oam_cell_loading.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_add_subtract_dot.h"
#include "DogCamera/camera_dog_search.h"
#include "DogCamera/dog_camera_idle_modes.h"
#include "System/vector_matrix_math.h"

#define CAMERA_PULL_BACK_REQUESTED (-1)
#define CAMERA_PULL_BACK_OFF (-2)

s32 gCameraPullBackTimer = -2;

void GetDogCameraOrbitPos(struct DogCamera *camera, Vec3 *pos) {
    GetCameraOrbitViewPos(pos);
}

BOOL IsDogCameraEyeLow(struct DogCamera *camera) {
    if (camera->mState == DOG_CAMERA_STATE_ALL_DOGS_SIZED && camera->mView.mPos.y < 0xa000) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsDogCameraDogSized(struct DogCamera *camera) {
    return camera->mState == DOG_CAMERA_STATE_DOG_SIZED;
}

void SetDogCameraSelectedDog(struct DogCamera *camera, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    if (GetDogCameraSkipBit(dog) != DOG_FLAG_NONE) {
        return;
    }
    camera->mIsHeld = FALSE;
    camera->mNextState = 4;
    camera->mNextDogIndex = dogIndex;
    camera->mNextBlendKind = CAMERA_BLEND_DEFAULT;
    camera->mTargetEaseTimer = CAMERA_EASE_FRAME_COUNT;
    camera->mEaseStartTarget = camera->mView.mTarget;
    ResetDogCameraIdle(camera);
}

void ClearDogCameraSelectedDog(struct DogCamera *camera) {
    if (camera->mIsHeld == TRUE) {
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
    camera->mCutRequested = TRUE;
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
        case DOG_CAMERA_STATE_NONE:
        case DOG_CAMERA_STATE_HOLD:
            return CAMERA_BLEND_CUT;
        case DOG_CAMERA_STATE_ALL_DOGS:
            return CAMERA_BLEND_SLOW;
        case DOG_CAMERA_STATE_DOGS_AND_ITEM:
            return CAMERA_BLEND_SLOW;
        case DOG_CAMERA_STATE_SELECTED_DOG:
            return CAMERA_BLEND_MEDIUM;
        case DOG_CAMERA_STATE_POSE_MID:
            return CAMERA_BLEND_MEDIUM;
        case DOG_CAMERA_STATE_ACTION_MID:
        case DOG_CAMERA_STATE_POSE_HIGH:
        case DOG_CAMERA_STATE_ACTION_HIGH:
        case DOG_CAMERA_STATE_POSE_TOP:
        case DOG_CAMERA_STATE_ACTION_TOP:
        case DOG_CAMERA_STATE_LOW_EYE:
        case DOG_CAMERA_STATE_ACTION_LOW_EYE:
        case DOG_CAMERA_STATE_POSE_LOW:
        case DOG_CAMERA_STATE_ACTION_LOW:
        case DOG_CAMERA_STATE_HIGHEST_TARGET:
            return CAMERA_BLEND_MEDIUM;
        case DOG_CAMERA_STATE_FIELD:
            return CAMERA_BLEND_SLOW;
        case DOG_CAMERA_STATE_ALL_DOGS_SIZED:
            return CAMERA_BLEND_SLOW;
        case DOG_CAMERA_STATE_DOG_SIZED:
            return CAMERA_BLEND_SLOW;
        case DOG_CAMERA_STATE_MAP_TOOL_DOG:
            return CAMERA_BLEND_SLOW;
        case DOG_CAMERA_STATE_FIELD_AT_ENTRY:
            return CAMERA_BLEND_MEDIUM;
        case DOG_CAMERA_STATE_ITEM:
            return CAMERA_BLEND_SLOW;
        case DOG_CAMERA_STATE_RANDOM_ITEM:
            return CAMERA_BLEND_MEDIUM;
        case DOG_CAMERA_STATE_RANDOM_DOG:
            return CAMERA_BLEND_MEDIUM;
        case DOG_CAMERA_STATE_CIRCLE:
            return CAMERA_BLEND_MEDIUM;
        case DOG_CAMERA_STATE_DOG_SIZED_WIDE:
            return CAMERA_BLEND_MEDIUM;
        case DOG_CAMERA_STATE_DOG_SIZED_NEAR:
            return CAMERA_BLEND_MEDIUM;
        case DOG_CAMERA_STATE_ITEM_HEADING:
            return CAMERA_BLEND_MEDIUM;
        case DOG_CAMERA_STATE_ITEM_FOLLOW:
            return CAMERA_BLEND_FAST;
        default:
            return CAMERA_BLEND_DEFAULT;
    }
}

void ApplyCameraPullBack(struct CameraView *view, void *result) {
    Vec3 viewDir;
    s32 timer;

    if (DoesAnyDogSignal1()) {
        gCameraPullBackTimer = CAMERA_PULL_BACK_REQUESTED;
    }
    if (gCameraPullBackTimer == CAMERA_PULL_BACK_REQUESTED) {
        gCameraPullBackTimer = 10;
    } else if (gCameraPullBackTimer == 0) {
        gCameraPullBackTimer = CAMERA_PULL_BACK_OFF;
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
