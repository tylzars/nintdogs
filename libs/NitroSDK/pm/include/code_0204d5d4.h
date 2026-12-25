#pragma once

#include "types.h"

struct DogObject;

void UpdateDogCircleDog(struct DogObject *dog, struct DogObject *other, BOOL canSendEvent);
void UpdateDogLookAroundDog(struct DogObject *dog, struct DogObject *other);
