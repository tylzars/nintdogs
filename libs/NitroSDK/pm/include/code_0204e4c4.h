#pragma once

#include "types.h"

struct DogObject;

BOOL StartRandomDogChase(struct DogObject *dog);
BOOL StartDogChaseRun(struct DogObject *dog);
BOOL StartDogChaseRunForSize(struct DogObject *dog);
BOOL StartDogFleeRun(struct DogObject *dog);
BOOL StartDogFleeRunForSize(struct DogObject *dog);
BOOL TryStartDogChase(struct DogObject *dog, struct DogObject *other);
BOOL TryEndDogChase(struct DogObject *dog, s32 chaseKind);
