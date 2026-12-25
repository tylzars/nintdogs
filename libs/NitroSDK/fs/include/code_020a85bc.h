#pragma once

#include "matrix_4x3_axis_inverse.h"

struct ItemObject;

struct RestRotation {
    /* 0 */ MtxFx43 mRotation;
};

struct BreedItemReach {
    /* 0 */ s32 mHeldReach;
    /* 4 */ s32 mSwingReach;
};

extern struct BreedItemReach gBreedItemReach[];

void GetHeldItemPos(struct ItemObject *item, Vec3 *pos);
void SwingHeldItem(struct ItemObject *item);
