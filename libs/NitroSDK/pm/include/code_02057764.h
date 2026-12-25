#pragma once

#include "types.h"

struct DogObject;

BOOL PickDogCondition1Or2OtherDogState(struct DogObject *dog, struct DogObject *other, s32 extraRollRange);
