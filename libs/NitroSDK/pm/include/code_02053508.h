#pragma once

#include "types.h"

struct DogObject;

BOOL PickDogState632To633Next(struct DogObject *dog);
BOOL PickDogState634Next(struct DogObject *dog);
BOOL SetDogEvent9State(struct DogObject *dog);
BOOL PickDogEvent10State(struct DogObject *dog);
BOOL PickDogState642Next(struct DogObject *dog, struct DogObject *otherDog);
