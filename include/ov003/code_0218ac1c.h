#pragma once

#include "types.h"

struct DogObject;

BOOL SetDogStateByLookHeight(struct DogObject *dog);
BOOL PickDogCondition3State(struct DogObject *dog);
BOOL PickDogNextState(struct DogObject *dog);
