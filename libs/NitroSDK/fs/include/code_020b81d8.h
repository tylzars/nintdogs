#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Motion;
struct Unk021555f4;
struct CameraOrbitAngles;
struct Unk020b8774;
struct Unk020b89fc;
struct Unk020b8774B;
struct Unk02155638;

extern s32 gTitleCameraBlendFrameCount;
extern char gTitle1DgcName[];
extern char gTitle2DgcName[];

s32 InterpolateHermite(s32 value0, s32 value1, s32 value2, s32 value3, s32 time0, s32 time1, s32 time2, s32 time3,
                       s32 time);
s32 EaseValueWithMinStep(s32 value, s32 goal, s32 ratio, s32 minStep);
void NopPrintFreeCameraDebug();
void UpdateFreeCamera(struct CameraOrbitAngles *angles, struct Unk021555f4 *fieldCamera);
void InitFreeCamera(struct CameraOrbitAngles *angles, struct Unk021555f4 *fieldCamera);
s32 PrintTitleCameraDebug(struct Unk020b8774 *titleCamera, s32 line);
void UpdateTitleCamera(struct Unk020b8774 *titleCamera, struct Unk021555f4 *fieldCamera);
void InitTitleCamera(struct Unk020b8774 *titleCamera, struct Unk021555f4 *fieldCamera);
void StartSecondTitlePath(struct Unk020b8774 *titleCamera);
void SeekTitlePathEnd(struct Unk020b8774 *titleCamera);
BOOL IsFirstTitlePathAtEnd(struct Unk020b8774 *titleCamera);
void GetTitleCameraPos(struct Unk020b8774 *titleCamera, Vec3 *pos);
void PrintDogCameraDebug(struct Unk020b89fc *camera, s32 line);
