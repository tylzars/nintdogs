#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk020b8774B;
struct Motion;
struct ItemObject;

extern s32 gCameraOneDogFov;
extern s32 gDogsAndItemViewMaxFov;

void ComputeDogsAndItemView(struct Unk020b8774B *view, Vec3 *orbit, s32 aspect, struct ItemObject *item);
void FindViewEdgePoints(Vec3 *minPoint, Vec3 *maxPoint, Vec3 *eye, Vec3 *forward, Vec3 *side, struct ItemObject *item);
void ComputeAllDogsView(struct Unk020b8774B *view, Vec3 *orbit, s32 aspect);
void ComputeCameraAxes(Vec3 *side, Vec3 *upAxis, Vec3 *forward, Vec3 *eye, Vec3 *target, Vec3 *viewUp);
