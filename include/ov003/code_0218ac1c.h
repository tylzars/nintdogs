#pragma once

#include "types.h"

struct DogObject;

BOOL PickDogNextState(struct DogObject *dog);
BOOL PickDogCondition3State(struct DogObject *dog);
BOOL SetDogStateByLookHeight(struct DogObject *dog);
