#pragma once

#include "matrix_4x3_axis_inverse.h"

struct DogShowCamera;
struct FieldCamera;
struct DogObject;

extern s32 gDogShowTheaterPullAngleMax;
extern s32 gDogShowTheaterPullAngleMin;
extern s32 gDogShowTheaterPullMaxRadius;
extern s32 gDogShowTheaterPullRadius;
extern s32 gDogShowTheaterSweepHeight;
extern s32 gDogShowTheaterSweepAngleMax;
extern s32 gDogShowTheaterSweepAngleMin;
extern s32 gDogShowTheaterSweepRadius;
extern s32 gDogShowPullHeight;
extern s32 gDogShowPullAngleMax;
extern s32 gDogShowPullAngleMin;
extern s32 gDogShowPullMaxRadius;
extern s32 gDogShowPullRadius;
extern s32 gDogShowSweepHeight;
extern s32 gDogShowSweepAngleMax;
extern s32 gDogShowSweepAngleMin;
extern s32 gDogShowSweepRadius;
extern s32 gDogShowTheaterPullHeight;

void StartDogShowCameraSweep(struct DogShowCamera *camera, s32 sweepKind);
void UpdateDogShowCameraSweep(struct DogShowCamera *camera, struct FieldCamera *fieldCamera);
void UpdateDogShowCamera(struct DogShowCamera *camera, struct FieldCamera *fieldCamera);
void PrintDogShowCameraDebug(struct DogShowCamera *camera, s32 line);
void NopInitWalkMeetCamera();
void UpdateWalkMeetCamera(void *view, struct FieldCamera *fieldCamera);
void PrintWalkMeetCameraDebug(void *camera, s32 line);
void ClampVecLength(Vec3 *vec, s32 maxLength);
void RotateMtxAboutAxis(MtxFx43 *mtx, const void *axis, s32 angle);
s32 GetNextDogIndex(s16 dogIndex);
BOOL IsDogFacingLeft(struct DogObject *dog);
