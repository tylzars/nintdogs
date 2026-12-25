#pragma once

#include "types.h"

struct CameraPath;
struct FieldCamera;
struct DogCamera;

#define CATEGORY6_CAMERA_TIMER 0
#define CATEGORY6_CAMERA_PULLED 1

extern s32 gItemStateCameraHoldTimer;

extern s32 gItemCategory6CameraHold[];
extern char gFrisbeeOpening1DgcName[];
extern char gAgilityOpening1DgcName[];
extern char gDogShowOpening1DgcName[];
extern char gDogShowOpening2DgcName[];

void InitOpeningCamera();
void UpdateOpeningCamera(struct CameraPath *path, struct FieldCamera *fieldCamera);
void PrintOpeningCameraDebug(struct CameraPath *path, s32 line);
void SetupDogCameraMode3(struct DogCamera *camera);
void UpdateDogCameraMode3(struct DogCamera *camera);
void UpdateItemStateCamera(struct DogCamera *camera, s32 holdFrames, s32 blend, s32 restState);
void UpdateItemCategory6Camera(struct DogCamera *camera, s32 holdFrames, s32 blend);
