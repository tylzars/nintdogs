#pragma once

#include "types.h"

struct DogObject;

BOOL SetDogPoseEndState(struct DogObject *dog, s32 pose);
BOOL PickDogWeightedState(struct DogObject *dog);
BOOL SetDogStateByConditionKind(struct DogObject *dog);
