#pragma once

#include "types.h"

struct CameraView;
struct Motion;

extern s32 gDogView8FovScaleKind1;
extern s32 gDogView8TargetHeightScaleKind1;
extern s32 gDogView8EyeHeightKind1;
extern s32 gDogView8FovScaleKind0;
extern s32 gDogView8TargetHeightScaleKind0;
extern s32 gDogView8EyeHeightKind0;
extern s32 gDogView7FovScaleKind1;
extern s32 gDogView7TargetHeightScaleKind1;
extern s32 gDogView7EyeHeightKind1;
extern s32 gDogView7FovScaleKind0;
extern s32 gDogView7TargetHeightScaleKind0;
extern s32 gDogView7EyeHeightKind0;
extern s32 gDogView6FovScaleKind1;
extern s32 gDogView6TargetHeightScaleKind1;
extern s32 gDogView6EyeHeightKind1;
extern s32 gDogView6FovScaleKind0;
extern s32 gDogView6TargetHeightScaleKind0;
extern s32 gDogView6EyeHeightKind0;
extern s32 gDogView5FovScaleKind1;
extern s32 gDogView5TargetHeightScaleKind1;
extern s32 gDogView5EyeHeightKind1;
extern s32 gDogView5FovScaleKind0;
extern s32 gDogView5TargetHeightScaleKind0;
extern s32 gDogView5EyeHeightKind0;
extern s32 gDogView4FovScale;

void ComputeDogView8(struct CameraView *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogView7(struct CameraView *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogView6(struct CameraView *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogView5(struct CameraView *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogView4(struct CameraView *view, Vec3 *eyePos, s32 dogIndex);
