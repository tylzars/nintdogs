#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct CameraView;
struct CameraEditOrbit;

s32 PrintCameraViewDebug(void *view, s32 line);
void GetCameraEditOrbitView(struct CameraEditOrbit *orbit, struct CameraView *view);
void SetCameraEditOrbitFromView(struct CameraView *view, struct CameraEditOrbit *orbit);
void BlendCameraView(struct CameraView *result, struct CameraView *from, struct CameraView *goal, s32 posRatio,
                     s32 aimRatio, s32 fovRatio);
