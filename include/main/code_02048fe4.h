#pragma once

#include "types.h"

struct DogObject;

BOOL UpdateDogBesideTarget(struct DogObject *dog, s32 *lookHeight, BOOL skipsRange, s32 stillAnim, s16 movingAnim,
                           s32 nextState);
