#pragma once

#include "types.h"

struct FieldCamera;
struct Unk020b8774B;
struct CameraPathData;
struct CameraPathKey;
struct CameraPath;

#define CAMERA_PATH_STEP 0
#define CAMERA_PATH_LINEAR 1
#define CAMERA_PATH_HERMITE 2
#define CAMERA_PATH_BSPLINE 3
#define CAMERA_PATH_CATMULL_ROM 4
void ApplyCameraView(struct Unk020b8774B *view, struct FieldCamera *fieldCamera);
s32 PrintCameraPathDebug(void *path, s32 line);
void GetCameraPathView(struct CameraPath *path, struct Unk020b8774B *view);
void ComputeCameraPathView(struct CameraPath *path);
void ComputeCatmullRomPathView(struct CameraPath *path);
void ComputeBSplinePathView(struct CameraPath *path);
void ComputeHermitePathView(struct CameraPath *path);
void ComputeLinearPathView(struct CameraPath *path);
BOOL IsCameraPathAtEnd(struct CameraPath *path);
BOOL DecrementCameraPathKey(struct CameraPath *path);
BOOL IncrementCameraPathKey(struct CameraPath *path);
BOOL DecrementCameraPathFrame(struct CameraPath *path);
BOOL IncrementCameraPathFrame(struct CameraPath *path);
s32 GetCameraPathMode(struct CameraPath *path);
void SetCameraPathMode(struct CameraPath *path, s32 interpolation);
void SeekCameraPathEnd(struct CameraPath *path);
void RewindCameraPath(struct CameraPath *path);
void SetCameraPathData(struct CameraPath *path, struct CameraPathData *data);
struct CameraPath *InitCameraPath(struct CameraPath *path);
BOOL RemoveCameraPathKey(struct CameraPathData *path, s32 index);
BOOL InsertCameraPathKeyAfter(struct CameraPathData *path, s32 index, struct CameraPathKey *key, s32 limit);
