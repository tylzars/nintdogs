#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

struct DogObject;

s32 PickDogEvent16HighState(struct DogObject *dog, struct DogObject *otherDog);
s32 SetDogEvent15State(struct DogObject *dog);
s32 GetDogBodyPointKind(struct DogObject *dog, void *otherDog);
s32 IsDogState673To696(struct DogObject *dog);
s32 PickDogState656Next(struct DogObject *dog);
