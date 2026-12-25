#pragma once

#include "types.h"

struct DogObject;
struct TailAimOffset;

// A difference of two points on the stack, with a pad word.
struct TailAimOffset {
    /* 0 */ Vec3 mOffset;
    /* c */ s32 pad_0c[1];
};

void UpdateDogState462And463(struct DogObject *dog, s32 side);
void UpdateDogState461(struct DogObject *dog);
void UpdateDogState460(struct DogObject *dog);
void UpdateDogState459(struct DogObject *dog);
void UpdateDogState458(struct DogObject *dog);
void UpdateDogState457(struct DogObject *dog);
void UpdateDogState456(struct DogObject *dog);
void UpdateDogState455(struct DogObject *dog);
void UpdateDogState454(struct DogObject *dog);
void SetDogFollowUpAnims(struct DogObject *dog);
void UpdateDogState453(struct DogObject *dog);
void UpdateDogState452(struct DogObject *dog);
void UpdateDogState451(struct DogObject *dog);
