#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Motion;

void BounceVelocity(Vec3 *velocity, Vec3 *normal, s32 restitution, Vec3 *out);
void SetDragVelocity(struct Unk0203b934_108 *control, void *pos, s32 sideFactor, s32 upFactor, s32 forwardFactor,
                     struct Motion *motion);
void ComputeDragVelocity(Vec3 *sideDir, Vec3 *upDir, Vec3 *forwardDir, s32 dragX, s32 dragY, s32 sideFactor,
                         s32 upFactor, s32 forwardFactor, Vec3 *velocity);
void GetClampedDragDelta(struct Unk0203b934_108 *unused, s32 *dragX, s32 *dragY);
void GetDragAxes(s32 control, Vec3 *pos, Vec3 *sideDir, Vec3 *upDir, Vec3 *forwardDir);
s32 GetItemCameraDistance(void);
