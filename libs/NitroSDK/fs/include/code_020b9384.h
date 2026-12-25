#pragma once

#include "types.h"

struct Motion;
struct CameraView;
struct DogCamera;
struct Unk020b95e0Y;
struct Unk020b95e0Z;
struct Unk020b9644Y;
struct Unk020b9644Z;

extern s32 gCameraPullBackTimer;

#define CAMERA_BLEND_DEFAULT 0
#define CAMERA_BLEND_CUT 1
#define CAMERA_BLEND_FAST 2
#define CAMERA_BLEND_MEDIUM 3
#define CAMERA_BLEND_SLOW 4
#define CAMERA_BLEND_SLOWEST 5
#define CAMERA_EASE_FRAME_COUNT 0x3c
void ApplyCameraPullBack(struct CameraView *view, void *result);
s32 GetDefaultDogCameraBlend(s32 state);
void RequestDogCameraMode(struct DogCamera *camera, s32 mode);
void StartDogCameraTargetEase(struct DogCamera *camera);
struct DogCamera *RequestDogCameraCut(struct DogCamera *camera);
void RequestDogCameraState(struct DogCamera *camera, s32 state, s32 dogIndex, s32 blend);
void ClearDogCameraSelectedDog(struct DogCamera *camera);
void SetDogCameraSelectedDog(struct DogCamera *camera, s32 dogIndex);
BOOL IsDogCameraInState18(struct DogCamera *camera);
BOOL IsDogCameraEyeLow(struct DogCamera *camera);
void GetDogCameraOrbitPos(struct DogCamera *camera, Vec3 *pos);
