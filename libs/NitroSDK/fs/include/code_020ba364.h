#pragma once

#include "types.h"

struct Unk021555f4;
struct Unk020b8774B;
struct Unk020bad7c;
struct CameraPathKey;
struct Unk02155638;

#define CAMERA_PATH_STEP 0
#define CAMERA_PATH_LINEAR 1
#define CAMERA_PATH_HERMITE 2
#define CAMERA_PATH_BSPLINE 3
#define CAMERA_PATH_CATMULL_ROM 4
void ApplyCameraView(struct Unk020b8774B *view, struct Unk021555f4 *fieldCamera);
s32 PrintCameraPathDebug(void *path, s32 line);
void GetCameraPathView(struct Unk02155638 *path, struct Unk020b8774B *view);
void ComputeCameraPathView(struct Unk02155638 *path);
void ComputeCatmullRomPathView(struct Unk02155638 *path);
void ComputeBSplinePathView(struct Unk02155638 *path);
void ComputeHermitePathView(struct Unk02155638 *path);
void ComputeLinearPathView(struct Unk02155638 *path);
BOOL IsCameraPathAtEnd(struct Unk02155638 *path);
BOOL DecrementCameraPathKey(struct Unk02155638 *path);
BOOL IncrementCameraPathKey(struct Unk02155638 *path);
BOOL DecrementCameraPathFrame(struct Unk02155638 *path);
BOOL IncrementCameraPathFrame(struct Unk02155638 *path);
s32 GetCameraPathMode(struct Unk02155638 *path);
void SetCameraPathMode(struct Unk02155638 *path, s32 interpolation);
void SeekCameraPathEnd(struct Unk02155638 *path);
void RewindCameraPath(struct Unk02155638 *path);
void SetCameraPathData(struct Unk02155638 *path, struct Unk020bad7c *data);
struct Unk02155638 *InitCameraPath(struct Unk02155638 *path);
BOOL RemoveCameraPathKey(struct Unk020bad7c *path, s32 index);
BOOL InsertCameraPathKeyAfter(struct Unk020bad7c *path, s32 index, struct CameraPathKey *key, s32 limit);
