#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Motion;
struct FieldCamera;
struct CameraOrbitAngles;
struct TitleCamera;
struct Unk020b89fc;
struct Unk020b8774B;
struct CameraPath;

extern s32 gTitleCameraBlendFrameCount;
extern char gTitle1DgcName[];
extern char gTitle2DgcName[];

s32 InterpolateHermite(s32 value0, s32 value1, s32 value2, s32 value3, s32 time0, s32 time1, s32 time2, s32 time3,
                       s32 time);
s32 EaseValueWithMinStep(s32 value, s32 goal, s32 ratio, s32 minStep);
void NopPrintFreeCameraDebug();
void UpdateFreeCamera(struct CameraOrbitAngles *angles, struct FieldCamera *fieldCamera);
void InitFreeCamera(struct CameraOrbitAngles *angles, struct FieldCamera *fieldCamera);
s32 PrintTitleCameraDebug(struct TitleCamera *titleCamera, s32 line);
void UpdateTitleCamera(struct TitleCamera *titleCamera, struct FieldCamera *fieldCamera);
void InitTitleCamera(struct TitleCamera *titleCamera, struct FieldCamera *fieldCamera);
void StartSecondTitlePath(struct TitleCamera *titleCamera);
void SeekTitlePathEnd(struct TitleCamera *titleCamera);
BOOL IsFirstTitlePathAtEnd(struct TitleCamera *titleCamera);
void GetTitleCameraPos(struct TitleCamera *titleCamera, Vec3 *pos);
void PrintDogCameraDebug(struct Unk020b89fc *camera, s32 line);
