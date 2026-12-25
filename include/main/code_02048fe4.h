#pragma once

#include "types.h"

struct DogObject;

s32 UpdateDogBesideTarget(struct DogObject *dog, s32 *lookHeight, s32 skipsRange, s32 stillAnim, s16 movingAnim,
                          s32 nextState);
