#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

struct ItemObject;

extern Vec3 gFloorDownVector;
extern Vec3 gFloorUpVector;

BOOL ComputeItemFloorContact(struct ItemObject *item, void *halfExtents, void *faceWeights, void *push, void *rotation);
