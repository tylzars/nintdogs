#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct FieldCamera;
struct Unk020b8774B;
struct CameraOrbitAngles;
struct CameraPathKey;
struct WalkCamera;
struct CameraPath;
struct CameraEditOrbit;

struct CameraOrbitAngles {
    /* 0 */ u16 mPitch;
    /* 2 */ u16 mYaw;
    /* 4 */ s32 mDistance;
};

struct CameraPathKey {
    /* 00 */ struct Unk020b8774B mView;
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

void InitDogCamera();
void PrintCameraEditorDebug(u8 *unused, s32 line);
void UpdateCameraEditor(u8 *unused, struct FieldCamera *fieldCamera);
void UpdateCameraPathEditor(struct CameraPath *path, struct FieldCamera *fieldCamera);
void UpdateCameraEditOrbit(struct CameraPath *path, struct FieldCamera *fieldCamera);
void InitCameraEditor();
