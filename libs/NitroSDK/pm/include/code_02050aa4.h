#pragma once

#include "types.h"

struct DogObject;

BOOL PickDogEvent16LowState(struct DogObject *dog, struct DogObject *otherDog);
BOOL PickDogEvent16State(struct DogObject *dog);
BOOL PickDogBesideAUNextAt250(struct DogObject *dog, struct DogObject *otherDog, s32 fallbackState);
