#pragma once

#include "types.h"

struct Unk020b89fc;
struct CameraPath;
struct FieldCamera;
void UpdateItemStateCamera(struct Unk020b89fc *camera, s32 holdFrames, s32 blend, s32 restState);
void UpdateItemCategory6Camera(struct Unk020b89fc *camera, s32 holdFrames, s32 blend);
void InitOpeningCamera();
void UpdateOpeningCamera(struct CameraPath *path, struct FieldCamera *fieldCamera);
void PrintOpeningCameraDebug(struct CameraPath *path, s32 line);
void SetupDogCameraMode3(struct Unk020b89fc *camera);
void UpdateDogCameraMode3(struct Unk020b89fc *camera);
