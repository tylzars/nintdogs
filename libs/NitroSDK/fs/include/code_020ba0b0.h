#pragma once

#include "types.h"

struct CameraView;
struct CameraEditOrbit;

void BlendCameraView(struct CameraView *result, struct CameraView *from, struct CameraView *goal, s32 posRatio,
                     s32 aimRatio, s32 fovRatio);
s32 PrintCameraViewDebug(void *view, s32 line);
void GetCameraEditOrbitView(struct CameraEditOrbit *orbit, struct CameraView *view);
void SetCameraEditOrbitFromView(struct CameraView *view, struct CameraEditOrbit *orbit);
