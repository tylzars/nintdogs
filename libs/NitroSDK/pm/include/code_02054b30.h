#pragma once

#include "types.h"

struct DogObject;

BOOL PickDogOtherDogStateByCondition(struct DogObject *dog, struct DogObject *otherDog, s32 extraRollRange);
BOOL PickDogEvent7State(struct DogObject *dog);
BOOL PickDogEvent8State(struct DogObject *dog);
BOOL PickDogApproachDogNextAt180(struct DogObject *dog, struct DogObject *otherDog);
