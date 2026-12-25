#pragma once

#include "types.h"

struct DogObject;

BOOL SetDogEvent13State(struct DogObject *dog);
BOOL PickDogEvent14State(struct DogObject *dog);
BOOL PickDogFacingHopNextAtValue1(struct DogObject *dog, struct DogObject *otherDog);
