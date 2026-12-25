#pragma once

#include "types.h"

struct Unk020b89fc;
struct Unk02155638;
struct Unk021555f4;
void UpdateItemStateCamera(struct Unk020b89fc *camera, s32 holdFrames, s32 blend, s32 restState);
void UpdateItemCategory6Camera(struct Unk020b89fc *camera, s32 holdFrames, s32 blend);
void InitOpeningCamera();
void UpdateOpeningCamera(struct Unk02155638 *path, struct Unk021555f4 *fieldCamera);
void PrintOpeningCameraDebug(struct Unk02155638 *path, s32 line);
void SetupDogCameraMode3(struct Unk020b89fc *camera);
void UpdateDogCameraMode3(struct Unk020b89fc *camera);
