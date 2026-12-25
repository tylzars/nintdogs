#pragma once

#include "types.h"
#include "code_0200615c.h"
#include "code_020a7af4.h"
#include "code_020b9384.h"
#include "code_020b970c.h"

struct DogCamera;
struct CameraPathData;
struct CameraPathKey;

#define DOG_CAMERA_VIEW_FRAME_COUNT 0x4b0

void RequestItemCategory12Camera(struct DogCamera *camera);
void UpdateItemCategory12Camera(struct DogCamera *camera);
void RequestItemCategory11Camera(struct DogCamera *camera);
void UpdateItemCategory11Camera(struct DogCamera *camera);
void ResetDogCameraIdle(struct DogCamera *camera);
void UpdateDogCameraActive(struct DogCamera *camera);
void UpdateDogCameraIdle(struct DogCamera *camera);
void SetupDogCameraMode1(struct DogCamera *camera);
void UpdateDogCameraMode1(struct DogCamera *camera);
void GetCameraPathKey(struct CameraPathData *path, s32 index, struct CameraPathKey *key);
void SetCameraPathKey(struct CameraPathData *path, s32 index, struct CameraPathKey *key);
BOOL AddCameraPathKey(struct CameraPathData *path, struct CameraPathKey *key, s32 limit);
BOOL InsertCameraPathKey(struct CameraPathData *path, s32 index, struct CameraPathKey *key, s32 limit);

// Follows the item of this category; the L button switches between its two views.
static inline void UpdateItemCategory11Camera_inline(struct DogCamera *camera) {
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    if (camera->mState == DOG_CAMERA_STATE_ALL_DOGS) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM, -1, CAMERA_BLEND_DEFAULT);
    }
    if ((u16) (gKeyState.mPressed & KEY_L) == 0) {
        return;
    }
    if (camera->mState == DOG_CAMERA_STATE_ITEM) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM_FOLLOW, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
    } else if (camera->mState == DOG_CAMERA_STATE_ITEM_FOLLOW) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
    }
}

static inline void UpdateItemCategory12Camera_inline(struct DogCamera *camera) {
    SetCameraOrbitMode(CAMERA_ORBIT_MODE_DEFAULT_HEIGHT);
    if (camera->mState == DOG_CAMERA_STATE_ALL_DOGS) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_DOGS_AND_ITEM, -1, CAMERA_BLEND_DEFAULT);
    }
    if ((u16) (gKeyState.mPressed & KEY_L) == 0) {
        return;
    }
    if (camera->mState == DOG_CAMERA_STATE_DOGS_AND_ITEM) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_ITEM_HEADING, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
    } else if (camera->mState == DOG_CAMERA_STATE_ITEM_HEADING) {
        RequestDogCameraState(camera, DOG_CAMERA_STATE_DOGS_AND_ITEM, -1, CAMERA_BLEND_DEFAULT);
        RequestDogCameraCut(camera);
    }
}
