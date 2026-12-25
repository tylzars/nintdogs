#pragma once

#include "types.h"

struct FieldControl;
struct Motion;

s32 GetItemCameraDistance(void);
void GetDragAxes(s32 control, Vec3 *pos, Vec3 *sideDir, Vec3 *upDir, Vec3 *forwardDir);
void GetClampedDragDelta(struct FieldControl *unused, s32 *dragX, s32 *dragY);
void ComputeDragVelocity(Vec3 *sideDir, Vec3 *upDir, Vec3 *forwardDir, s32 dragX, s32 dragY, s32 sideFactor,
                         s32 upFactor, s32 forwardFactor, Vec3 *velocity);
void SetDragVelocity(struct FieldControl *control, void *pos, s32 sideFactor, s32 upFactor, s32 forwardFactor,
                     struct Motion *motion);
void BounceVelocity(Vec3 *velocity, Vec3 *normal, s32 restitution, Vec3 *out);
