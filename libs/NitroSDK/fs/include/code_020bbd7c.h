#pragma once

#include "types.h"

struct DogCamera;
struct CameraPath;
struct FieldCamera;
void UpdateItemStateCamera(struct DogCamera *camera, s32 holdFrames, s32 blend, s32 restState);
void UpdateItemCategory6Camera(struct DogCamera *camera, s32 holdFrames, s32 blend);
void InitOpeningCamera();
void UpdateOpeningCamera(struct CameraPath *path, struct FieldCamera *fieldCamera);
void PrintOpeningCameraDebug(struct CameraPath *path, s32 line);
void SetupDogCameraMode3(struct DogCamera *camera);
void UpdateDogCameraMode3(struct DogCamera *camera);
