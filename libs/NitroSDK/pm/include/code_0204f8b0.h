#pragma once

#include "types.h"

struct DogObject;

BOOL PickDogEvent17State(struct DogObject *dog);
BOOL PickDogEvent18SectorState(struct DogObject *dog, struct DogObject *otherDog);
BOOL PickDogEvent18State(struct DogObject *dog);
BOOL PickDogStepNext(struct DogObject *dog);
BOOL SetDogEvent19State(struct DogObject *dog);
