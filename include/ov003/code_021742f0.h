#pragma once

#include "types.h"

struct DogObject;

BOOL UpdateDogCloseUpState(struct DogObject *dog);
void UpdateDogCloseUpBite(struct DogObject *dog);
void UpdateDogCloseUpPullLeft(struct DogObject *dog);
void UpdateDogCloseUpPullRight(struct DogObject *dog);
void UpdateDogScatteredViewSpotState(struct DogObject *dog);
void UpdateDogScatteredViewSpotWalk(struct DogObject *dog);
void UpdateDogScatteredViewSpotWalkB(struct DogObject *dog);
void UpdateDogScatteredViewSpotTrot(struct DogObject *dog);
void UpdateDogScatteredViewSpotRunA(struct DogObject *dog);
void UpdateDogScatteredViewSpotRunForSize(struct DogObject *dog);
