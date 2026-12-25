#pragma once

#include "types.h"

struct ItemObject;

extern Vec3 gFloorDownVector;
extern Vec3 gFloorUpVector;

BOOL ComputeItemFloorContact(struct ItemObject *item, void *halfExtents, void *faceWeights, void *push, void *rotation);
