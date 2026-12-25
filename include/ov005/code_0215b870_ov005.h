#pragma once

#include "types.h"

struct DogObject;

BOOL UpdateDogLookAndTouch(struct DogObject *dog);
void UpdateDogTouchMoveCounters(struct DogObject *dog, Vec3 *point, s32 factor);
