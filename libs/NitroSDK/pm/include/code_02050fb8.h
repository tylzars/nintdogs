#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

struct DogObject;

BOOL PickDogEvent16HighState(struct DogObject *dog, struct DogObject *otherDog);
BOOL SetDogEvent15State(struct DogObject *dog);
s32 GetDogBodyPointKind(struct DogObject *dog, struct DogObject *otherDog);
BOOL IsDogState673To696(struct DogObject *dog);
BOOL PickDogState656Next(struct DogObject *dog);
