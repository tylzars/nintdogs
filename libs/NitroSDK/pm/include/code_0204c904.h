#pragma once

#include "types.h"

struct DogObject;

void UpdateDogChase(struct DogObject *dog, s32 chaseKind);
BOOL TryStartDogState606Or607(struct DogObject *dog);
void UpdateDogFacingGesture(struct DogObject *dog, void *other);
s32 UpdateDogRandomGesture(struct DogObject *dog, struct DogObject *other);
void SetDogRandomGesture(struct DogObject *dog);
