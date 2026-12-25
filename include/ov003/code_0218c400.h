#pragma once

#include "types.h"

struct DogObject;

BOOL SetDogStateByConditionKind(struct DogObject *dog);
BOOL PickDogWeightedState(struct DogObject *dog);
BOOL SetDogPoseEndState(struct DogObject *dog, s32 pose);
