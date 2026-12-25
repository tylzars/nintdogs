#pragma once

#include "code_02006fd8.h"

struct CameraPath;
struct FieldCamera;

struct CameraOrbitAngles {
    /* 0 */ u16 mPitch;
    /* 2 */ u16 mYaw;
    /* 4 */ s32 mDistance;
};

struct CameraPathKey {
    /* 00 */ struct CameraView mView;
    /* 28 */ s32 mFrameCount;
};

struct CameraEditOrbit {
    /* 00 */ Vec3 mTarget;
    /* 0c */ Vec3 mUp;
    /* 18 */ struct CameraOrbitAngles mPitch;
    /* 20 */ s32 mFov;
};

extern s32 gCameraEditCommand;
extern s32 gCameraEditFastMove;
extern struct CameraPathKey gCameraEditKey;
extern s32 gCameraEditPlaying;
extern struct CameraPath *gCameraEditPath;
extern struct CameraEditOrbit gCameraEditOrbit;

void InitCameraEditor();
void UpdateCameraEditOrbit(struct CameraPath *path, struct FieldCamera *fieldCamera);
void UpdateCameraPathEditor(struct CameraPath *path, struct FieldCamera *fieldCamera);
void UpdateCameraEditor(u8 *unused, struct FieldCamera *fieldCamera);
void PrintCameraEditorDebug(u8 *unused, s32 line);
void InitDogCamera();
