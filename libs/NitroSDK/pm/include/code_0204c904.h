#pragma once

#include "types.h"

struct DogObject;

void SetDogRandomGesture(struct DogObject *dog);
BOOL UpdateDogRandomGesture(struct DogObject *dog, struct DogObject *other);
void UpdateDogFacingGesture(struct DogObject *dog, void *other);
BOOL TryStartDogState606Or607(struct DogObject *dog);
void UpdateDogChase(struct DogObject *dog, s32 chaseKind);
