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
void UpdateDogTouchWaistLieLeft(struct DogObject *dog);
void UpdateDogTouchWaistLieRight(struct DogObject *dog);
void UpdateDogTouchWaistBellyUpLeft(struct DogObject *dog);
void UpdateDogTouchWaistBellyUpRight(struct DogObject *dog);
void UpdateDogEatFromTouch(struct DogObject *dog, s32 pose);
void UpdateDogEatFromTouchStand(struct DogObject *dog);
void UpdateDogEatFromTouchStandA(struct DogObject *dog);
void UpdateDogEatFromTouchStandB(struct DogObject *dog);
void UpdateDogEatFromTouchSit(struct DogObject *dog);
void UpdateDogEatFromTouchDown(struct DogObject *dog);
void UpdateDogEatFromTouchLieLeft(struct DogObject *dog);
void UpdateDogEatFromTouchLieRight(struct DogObject *dog);
void UpdateDogEatFromTouchBellyUpLeft(struct DogObject *dog);
void UpdateDogEatFromTouchBellyUpRight(struct DogObject *dog);
