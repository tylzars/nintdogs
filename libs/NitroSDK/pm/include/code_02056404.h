#pragma once

#include "types.h"

struct DogObject;

BOOL PickDogCondition2PairState(struct DogObject *dog, struct DogObject *otherDog);
BOOL PickDogCondition1PairState(struct DogObject *dog, struct DogObject *otherDog);
