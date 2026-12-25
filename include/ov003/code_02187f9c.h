#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct DogObject;
struct LookBaseVec;

struct LookBaseVec {
    /* 0 */ Vec3 mBase;
    /* c */ s32 pad_0c[1];
};

void UpdateDogState264(struct DogObject *dog);
void UpdateDogState263(struct DogObject *dog);
void UpdateDogState262(struct DogObject *dog);
void UpdateDogState261(struct DogObject *dog);
void UpdateDogState260(struct DogObject *dog);
void UpdateDogState259(struct DogObject *dog);
void UpdateDogState258(struct DogObject *dog);
void UpdateDogState257(struct DogObject *dog);
void UpdateDogState256(struct DogObject *dog);
void UpdateDogState255(struct DogObject *dog);
void UpdateDogState254(struct DogObject *dog);
void UpdateDogTouchPoint1State(struct DogObject *dog, s32 pose, s32 checkMask);
void UpdateDogState253(struct DogObject *dog);
void UpdateDogState252(struct DogObject *dog);
void UpdateDogState251(struct DogObject *dog);
void UpdateDogState250(struct DogObject *dog);
void UpdateDogState249(struct DogObject *dog);
void UpdateDogState248(struct DogObject *dog);
void UpdateDogState247(struct DogObject *dog);
void UpdateDogState246(struct DogObject *dog);
void UpdateDogState245(struct DogObject *dog);
void UpdateDogTouchPoint0State(struct DogObject *dog, s32 pose, s32 checkMask);
