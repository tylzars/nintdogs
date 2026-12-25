#pragma once

#include "types.h"

struct DogObject;

struct DogCameraPos {
    /* 0 */ Vec3 mPos;
    /* c */ s32 pad_0c[1];
};

void UpdateDogTouchWaistStandBToStand(struct DogObject *dog);
void UpdateDogTouchWaistSit(struct DogObject *dog);
void UpdateDogTouchWaistDown(struct DogObject *dog);
void UpdateDogState268(struct DogObject *dog);
void UpdateDogState269(struct DogObject *dog);
void UpdateDogState270(struct DogObject *dog);
void UpdateDogState271(struct DogObject *dog);
void UpdateDogState272To280(struct DogObject *dog, s32 pose);
void UpdateDogState272(struct DogObject *dog);
void UpdateDogState273(struct DogObject *dog);
void UpdateDogState274(struct DogObject *dog);
void UpdateDogState275(struct DogObject *dog);
void UpdateDogState276(struct DogObject *dog);
void UpdateDogState277(struct DogObject *dog);
void UpdateDogState278(struct DogObject *dog);
void UpdateDogState279(struct DogObject *dog);
void UpdateDogState280(struct DogObject *dog);
