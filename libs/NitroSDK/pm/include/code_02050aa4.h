#pragma once

#include "types.h"

struct DogObject;

s32 PickDogState662To665At250(void *dog, void *otherDog, s32 fallbackState);
s32 PickDogEvent16State(struct DogObject *dog);
s32 PickDogEvent16LowState(struct DogObject *dog, struct DogObject *otherDog);
