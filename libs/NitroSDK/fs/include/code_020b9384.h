#pragma once

#include "types.h"

struct Motion;
struct Unk020b8774B;
struct Unk020b89fc;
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
void ApplyCameraPullBack(struct Unk020b8774B *view, void *result);
s32 GetDefaultDogCameraBlend(s32 state);
void RequestDogCameraMode(struct Unk020b89fc *camera, s32 mode);
void StartDogCameraTargetEase(struct Unk020b89fc *camera);
struct Unk020b89fc *RequestDogCameraCut(struct Unk020b89fc *camera);
void RequestDogCameraState(struct Unk020b89fc *camera, s32 state, s32 dogIndex, s32 blend);
void ClearDogCameraSelectedDog(struct Unk020b89fc *camera);
void SetDogCameraSelectedDog(struct Unk020b89fc *camera, s32 dogIndex);
BOOL IsDogCameraInState18(struct Unk020b89fc *camera);
BOOL IsDogCameraEyeLow(struct Unk020b89fc *camera);
void GetDogCameraOrbitPos(struct Unk020b89fc *camera, Vec3 *pos);
