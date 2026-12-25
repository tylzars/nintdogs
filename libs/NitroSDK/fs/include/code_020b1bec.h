#pragma once

#include "types.h"

struct ItemObject;

void UpdateDogHeldItem(struct ItemObject *item, s32 grabArg);
void UpdatePenGrabbedItem(struct ItemObject *item);
BOOL DoSpheresOverlap(Vec3 *center, s32 radius, Vec3 *sphere, s32 otherRadius);
BOOL PushOutOfDogBody(void *dog, Vec3 *point, s32 radius, Vec3 *push);
BOOL PushOutOfDogFront(void *dog, Vec3 *point, s32 radius, Vec3 *push);
BOOL AddFloorPush(Vec3 *pos, s32 floorY, Vec3 *push);
s32 ComputeItemWallRadius(u32 activeFrames, s32 itemRadius);
BOOL AddUnblockedWallPush(Vec3 *pos, s32 itemRadius, s32 wallRadius, Vec3 *push, Vec3 *blocked);
