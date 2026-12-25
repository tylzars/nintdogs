#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk020b8774B;
struct CameraEditOrbit;

s32 PrintCameraViewDebug(void *view, s32 line);
void GetCameraEditOrbitView(struct CameraEditOrbit *orbit, struct Unk020b8774B *view);
void SetCameraEditOrbitFromView(struct Unk020b8774B *view, struct CameraEditOrbit *orbit);
void BlendCameraView(struct Unk020b8774B *result, struct Unk020b8774B *from, struct Unk020b8774B *goal, s32 posRatio,
                     s32 aimRatio, s32 fovRatio);
