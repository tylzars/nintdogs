#pragma once

#include "types.h"

struct DogObject;

void UpdateDogLookAroundDog(struct DogObject *dog, struct DogObject *other);
void UpdateDogCircleDog(struct DogObject *dog, void *other, s32 canSendEvent);
