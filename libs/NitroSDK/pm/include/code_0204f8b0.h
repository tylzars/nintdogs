#pragma once

#include "types.h"

struct DogObject;

BOOL SetDogEvent19State(struct DogObject *dog);
BOOL PickDogState718To727Next(struct DogObject *dog);
BOOL PickDogEvent18State(struct DogObject *dog);
BOOL PickDogEvent18SectorState(struct DogObject *dog, struct DogObject *otherDog);
BOOL PickDogEvent17State(struct DogObject *dog);
