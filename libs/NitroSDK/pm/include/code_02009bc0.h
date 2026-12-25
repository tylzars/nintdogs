#pragma once

#include "matrix_4x3_axis_inverse.h"

struct WanderPoint;

void SetMapToolData(void *data);
void *GetMapToolEntry(s32 group, s32 index);
struct WanderPoint *CreateWanderPoint();
void AdvanceWanderPoint(struct WanderPoint *point);
BOOL IsWanderPointActive(struct WanderPoint *point);
void GetWanderPointPos(struct WanderPoint *point, Vec3 *pos);
void ComputeMiddleJointPos(Vec3 *out, s32 startX, s32 startY, s32 startZ, s32 endX, s32 endY, s32 endZ, s32 startLength,
                           s32 endLength, s32 bendX, s32 bendY, s32 bendZ);
s32 MeasureSquaredDistanceToLine(void *point, void *lineStart, void *lineEnd);
void ComputeLinePlanePoint(void *out, const void *lineStart, const void *lineEnd, const void *planePoint,
                           const void *normal);
BOOL DoesFloorSegmentCross(const void *firstStart, const void *firstEnd, const void *secondStart,
                           const void *secondEnd);
BOOL IsPointInTurnedRect(const void *point, const void *center, s32 sine, s32 cosine, s32 width, s32 depth);
BOOL IsPointBetweenCorners(const void *point, s32 firstAxisX, s32 firstAxisZ, s32 secondAxisX, s32 secondAxisZ,
                           s32 highX, s32 highZ, s32 lowX, s32 lowZ);
BOOL CollideWithTurnedBox(const Vec3 *pos, const Vec3 *prevPos, s32 radius, Vec3 *pushOffset, const Vec3 *center,
                          u16 angle, s32 height, s32 width, s32 depth);
BOOL ClampIntoTurnedBox(const Vec3 *pos, const Vec3 *prevPos, s32 radius, Vec3 *pushOffset, const Vec3 *center,
                        u16 angle, s32 height, s32 width, s32 depth);
s32 CollideWithOrientedBox(Vec3 *pos, Vec3 *prevPos, s32 radius, Vec3 *pushOffset, MtxFx43 *boxMtx, s32 boxHeight,
                           s32 width, s32 depth, BOOL canStep);
BOOL IsFloorDotPositive(Vec3 *first, Vec3 *second);
BOOL IsDotPositive(Vec3 *first, Vec3 *second);
s32 GetFrontOrSideSector(Vec3 *direction, Vec3 *frontAxis, Vec3 *sideAxis);
s32 GetFourWaySector(Vec3 *direction, Vec3 *frontAxis, Vec3 *sideAxis);
s32 GetEightWaySector(Vec3 *direction, Vec3 *frontAxis, Vec3 *sideAxis);
s32 MeasureSquaredFloorDistance(Vec3 *first, Vec3 *second);
