#pragma once

#include "types.h"

struct ItemObject;

s32 CollideItem(struct ItemObject *item, s32 radius, void *halfExtents, void *faceWeights, s32 wallRadius,
                void (*onDog)(), void (*onFloor)(), void (*onBoxFloor)(), s32 (*onWall)(), void (*onCatch)());
