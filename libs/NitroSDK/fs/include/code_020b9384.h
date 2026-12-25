#pragma once

#include "types.h"

struct DogCamera;
struct CameraView;

#define CAMERA_BLEND_DEFAULT 0
#define CAMERA_BLEND_CUT 1
#define CAMERA_BLEND_FAST 2
#define CAMERA_BLEND_MEDIUM 3
#define CAMERA_BLEND_SLOW 4
#define CAMERA_BLEND_SLOWEST 5
#define CAMERA_EASE_FRAME_COUNT 0x3c

extern s32 gCameraPullBackTimer;

void GetDogCameraOrbitPos(struct DogCamera *camera, Vec3 *pos);
BOOL IsDogCameraEyeLow(struct DogCamera *camera);
BOOL IsDogCameraInState18(struct DogCamera *camera);
void SetDogCameraSelectedDog(struct DogCamera *camera, s32 dogIndex);
void ClearDogCameraSelectedDog(struct DogCamera *camera);
void RequestDogCameraState(struct DogCamera *camera, s32 state, s32 dogIndex, s32 blend);
struct DogCamera *RequestDogCameraCut(struct DogCamera *camera);
void StartDogCameraTargetEase(struct DogCamera *camera);
void RequestDogCameraMode(struct DogCamera *camera, s32 mode);
s32 GetDefaultDogCameraBlend(s32 state);
void ApplyCameraPullBack(struct CameraView *view, void *result);
