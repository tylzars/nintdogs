#pragma once

#include "types.h"

struct DogObject;

BOOL PickDogState662To665At250(struct DogObject *dog, struct DogObject *otherDog, s32 fallbackState);
BOOL PickDogEvent16State(struct DogObject *dog);
BOOL PickDogEvent16LowState(struct DogObject *dog, struct DogObject *otherDog);
