#pragma once

#include "types.h"

struct DogObject;

s32 PickDogState632To633At180(struct DogObject *dog, struct DogObject *otherDog);
s32 PickDogEvent8State(struct DogObject *dog);
s32 PickDogEvent7State(struct DogObject *dog);
s32 PickDogOtherDogStateByCondition(struct DogObject *dog, struct DogObject *otherDog, s32 extraRollRange);
