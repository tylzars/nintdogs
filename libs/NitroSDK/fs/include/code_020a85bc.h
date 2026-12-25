#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct ItemObject;
struct RestRotation;
struct BreedItemReach;

struct RestRotation {
    /* 0 */ MtxFx43 mRotation;
};

struct BreedItemReach {
    /* 0 */ s32 mHeldReach;
    /* 4 */ s32 mSwingReach;
};

extern struct BreedItemReach gBreedItemReach[];

void SwingHeldItem(struct ItemObject *item);
void GetHeldItemPos(struct ItemObject *item, Vec3 *pos);
