#pragma once

#include "types.h"

struct DogObject;

void UpdateDogTouchMoveCounters(struct DogObject *dog, Vec3 *point, s32 factor);
BOOL UpdateDogLookAndTouch(struct DogObject *dog);
