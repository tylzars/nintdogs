#pragma once

#include "types.h"

struct DogObject;

BOOL TryEndDogChase(struct DogObject *dog, s32 chaseKind);
BOOL TryStartDogChase(struct DogObject *dog, struct DogObject *other);
BOOL StartDogFleeState627(struct DogObject *dog);
BOOL StartDogFleeState626(struct DogObject *dog);
BOOL StartDogChaseState623(struct DogObject *dog);
BOOL StartDogChaseState622(struct DogObject *dog);
BOOL StartRandomDogChase(struct DogObject *dog);
