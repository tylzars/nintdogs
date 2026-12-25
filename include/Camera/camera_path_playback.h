#pragma once

#include "Camera/camera_view_compositions.h"

struct FieldCamera;

#define CAMERA_PATH_STEP 0
#define CAMERA_PATH_LINEAR 1
#define CAMERA_PATH_HERMITE 2
#define CAMERA_PATH_BSPLINE 3
#define CAMERA_PATH_CATMULL_ROM 4

struct CameraPath {
    /* 00 */ struct CameraPathData *mData;
    /* 04 */ s32 mKeyFrames;
    /* 08 */ s32 mKeyIndex;
    /* 0c */ s32 mInterpolation;
    /* 10 */ struct CameraView mView;
    /* 38 */ struct CameraPathData *mFirstData;
};

struct CameraPathKey {
    /* 00 */ struct CameraView mView;
    /* 28 */ s32 mFrameCount;
};

struct CameraPathData {
    /* 00 */ s32 mKeyCount;
    /* 04 */ u8 pad_04[0x1c];
    /* 20 */ struct CameraPathKey mKeys[1];
};

BOOL InsertCameraPathKeyAfter(struct CameraPathData *path, s32 index, struct CameraPathKey *key, s32 limit);
BOOL RemoveCameraPathKey(struct CameraPathData *path, s32 index);
struct CameraPath *InitCameraPath(struct CameraPath *path);
void SetCameraPathData(struct CameraPath *path, struct CameraPathData *data);
void RewindCameraPath(struct CameraPath *path);
void SeekCameraPathEnd(struct CameraPath *path);
void SetCameraPathMode(struct CameraPath *path, s32 interpolation);
s32 GetCameraPathMode(struct CameraPath *path);
BOOL IncrementCameraPathFrame(struct CameraPath *path);
BOOL DecrementCameraPathFrame(struct CameraPath *path);
BOOL IncrementCameraPathKey(struct CameraPath *path);
BOOL DecrementCameraPathKey(struct CameraPath *path);
BOOL IsCameraPathAtEnd(struct CameraPath *path);
void ComputeLinearPathView(struct CameraPath *path);
void ComputeHermitePathView(struct CameraPath *path);
void ComputeBSplinePathView(struct CameraPath *path);
void ComputeCatmullRomPathView(struct CameraPath *path);
void ComputeCameraPathView(struct CameraPath *path);
void GetCameraPathView(struct CameraPath *path, struct CameraView *view);
s32 PrintCameraPathDebug(void *path, s32 line);
void ApplyCameraView(struct CameraView *view, struct FieldCamera *fieldCamera);
