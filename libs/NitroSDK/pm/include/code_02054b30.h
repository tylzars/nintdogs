#pragma once

#include "types.h"

struct DogObject;

BOOL PickDogState632To633At180(struct DogObject *dog, struct DogObject *otherDog);
BOOL PickDogEvent8State(struct DogObject *dog);
BOOL PickDogEvent7State(struct DogObject *dog);
BOOL PickDogOtherDogStateByCondition(struct DogObject *dog, struct DogObject *otherDog, s32 extraRollRange);
