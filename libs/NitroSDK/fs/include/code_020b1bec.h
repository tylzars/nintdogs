#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020aa218.h"

struct ItemObject;
void UpdateDogHeldItem(struct ItemObject *item, s32 grabArg);
void UpdatePenGrabbedItem(struct ItemObject *item);
BOOL DoSpheresOverlap(Vec3 *center, s32 radius, Vec3 *sphere, s32 otherRadius);
BOOL PushOutOfDogBody(void *dog, void *point, s32 radius, void *push);
BOOL PushOutOfDogFront(void *dog, void *point, s32 radius, void *push);
BOOL AddFloorPush(Vec3 *pos, s32 floorY, Vec3 *push);
s32 ComputeItemWallRadius(u32 activeFrames, s32 itemRadius);
BOOL AddUnblockedWallPush(Vec3 *pos, s32 itemRadius, s32 wallRadius, Vec3 *push, Vec3 *blocked);
