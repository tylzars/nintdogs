#pragma once

#include "types.h"

struct DogObject;

BOOL SetDogStateByTouchSide(struct DogObject *dog);
BOOL SetDogStateByFacing(struct DogObject *dog, s32 pose);
BOOL SetDogReturnState(struct DogObject *dog, s32 subPose, s32 fallbackState);
void UpdateDogTouchStats(struct DogObject *dog, s32 pointIndex);
