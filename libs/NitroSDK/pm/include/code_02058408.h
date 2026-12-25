#pragma once

#include "types.h"

struct DogObject;

void EnterDogFaceOtherDogBow(struct DogObject *dog);
void EnterDogStartPairAction(struct DogObject *dog);
BOOL TryStartDogWatchOtherDog(struct DogObject *dog, struct DogObject *other);
