#pragma once

#include "types.h"

struct Unk020b8774B;
struct CameraOrbitAngles;

void ComputeLevelCameraAxes(Vec3 *side, Vec3 *upAxis, Vec3 *forward, Vec3 *eye, Vec3 *target);
void ComputeOrbitAngles(Vec3 *point, Vec3 *target, s32 *distance, struct CameraOrbitAngles *angles, u16 *yaw);
void ComputeOrbitPos(Vec3 *view, Vec3 *target, s32 distance, s32 pitch, u16 yaw);
void InterpolateCatmullRomVec3(Vec3 *point0, Vec3 *point1, Vec3 *point2, Vec3 *point3, s32 ratio, Vec3 *result);
s32 InterpolateCatmullRom(s32 point0, s32 point1, s32 point2, s32 point3, s32 ratio);
void InterpolateBSplineVec3(Vec3 *point0, Vec3 *point1, Vec3 *point2, Vec3 *point3, s32 ratio, Vec3 *result);
s32 InterpolateBSpline(s32 point0, s32 point1, s32 point2, s32 point3, s32 ratio);
void InterpolateHermiteVec3(Vec3 *point0, Vec3 *point1, Vec3 *point2, Vec3 *point3, s32 time0, s32 time1, s32 time2,
                            s32 time3, s32 time, Vec3 *result);
