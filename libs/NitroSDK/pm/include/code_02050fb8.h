#pragma once

#include "types.h"

struct DogObject;

BOOL PickDogState656Next(struct DogObject *dog);
BOOL IsDogState673To696(struct DogObject *dog);
s32 GetDogBodyPointKind(struct DogObject *dog, struct DogObject *otherDog);
BOOL SetDogEvent15State(struct DogObject *dog);
BOOL PickDogEvent16HighState(struct DogObject *dog, struct DogObject *otherDog);
