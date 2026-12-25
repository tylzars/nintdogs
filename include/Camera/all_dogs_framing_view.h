#pragma once

#include "types.h"

struct CameraView;
struct ItemObject;

extern s32 gCameraOneDogFov;
extern s32 gDogsAndItemViewMaxFov;
extern s32 gCameraGroundTargetDistance;

void ComputeCameraAxes(Vec3 *side, Vec3 *upAxis, Vec3 *forward, Vec3 *eye, Vec3 *target, Vec3 *viewUp);
void ComputeAllDogsView(struct CameraView *view, Vec3 *orbit, s32 aspect);
void FindViewEdgePoints(Vec3 *minPoint, Vec3 *maxPoint, Vec3 *eye, Vec3 *forward, Vec3 *side, struct ItemObject *item);
void ComputeDogsAndItemView(struct CameraView *view, Vec3 *orbit, s32 aspect, struct ItemObject *item);
