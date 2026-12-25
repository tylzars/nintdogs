#pragma once

#include "types.h"

struct DogObject;

BOOL PickDogApproachDogNext(struct DogObject *dog);
BOOL PickDogApproachDogHopBackNext(struct DogObject *dog);
BOOL SetDogEvent9State(struct DogObject *dog);
BOOL PickDogEvent10State(struct DogObject *dog);
BOOL PickDogCircleNext(struct DogObject *dog, struct DogObject *otherDog);
