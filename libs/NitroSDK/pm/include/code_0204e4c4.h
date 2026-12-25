#pragma once

#include "types.h"

struct DogObject;

BOOL StartRandomDogChase(struct DogObject *dog);
BOOL StartDogChaseState622(struct DogObject *dog);
BOOL StartDogChaseState623(struct DogObject *dog);
BOOL StartDogFleeState626(struct DogObject *dog);
BOOL StartDogFleeState627(struct DogObject *dog);
BOOL TryStartDogChase(struct DogObject *dog, struct DogObject *other);
BOOL TryEndDogChase(struct DogObject *dog, s32 chaseKind);
