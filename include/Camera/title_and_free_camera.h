#pragma once

#include "Camera/camera_path_playback.h"

struct DogCamera;
struct FieldCamera;

struct TitleCamera {
    /* 00 */ u16 mState;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct CameraView mView;
    /* 2c */ struct CameraPath mPath;
    /* 68 */ struct CameraPathData *mSecondData;
    /* 6c */ s32 mBlendTimer;
};

struct CameraOrbitAngles {
    /* 0 */ u16 mPitch;
    /* 2 */ u16 mYaw;
    /* 4 */ s32 mDistance;
};

extern s32 gTitleCameraBlendFrameCount;
extern char gTitle1DgcName[];
extern char gTitle2DgcName[];

void PrintDogCameraDebug(struct DogCamera *camera, s32 line);
void GetTitleCameraPos(struct TitleCamera *titleCamera, Vec3 *pos);
BOOL IsFirstTitlePathAtEnd(struct TitleCamera *titleCamera);
void SeekTitlePathEnd(struct TitleCamera *titleCamera);
void StartSecondTitlePath(struct TitleCamera *titleCamera);
void InitTitleCamera(struct TitleCamera *titleCamera, struct FieldCamera *fieldCamera);
void UpdateTitleCamera(struct TitleCamera *titleCamera, struct FieldCamera *fieldCamera);
s32 PrintTitleCameraDebug(struct TitleCamera *titleCamera, s32 line);
void InitFreeCamera(struct CameraOrbitAngles *angles, struct FieldCamera *fieldCamera);
void UpdateFreeCamera(struct CameraOrbitAngles *angles, struct FieldCamera *fieldCamera);
void NopPrintFreeCameraDebug();
s32 EaseValueWithMinStep(s32 value, s32 goal, s32 ratio, s32 minStep);
s32 InterpolateHermite(s32 value0, s32 value1, s32 value2, s32 value3, s32 time0, s32 time1, s32 time2, s32 time3,
                       s32 time);
