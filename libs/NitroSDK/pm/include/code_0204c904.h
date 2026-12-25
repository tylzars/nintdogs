#pragma once

#include "types.h"

struct DogObject;

void SetDogRandomGesture(struct DogObject *dog);
BOOL UpdateDogRandomGesture(struct DogObject *dog, struct DogObject *other);
void UpdateDogFacingGesture(struct DogObject *dog, struct DogObject *other);
BOOL TryStartDogRunSlip(struct DogObject *dog);
void UpdateDogChase(struct DogObject *dog, s32 chaseKind);
