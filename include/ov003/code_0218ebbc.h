#pragma once

#include "types.h"

struct DogObject;

void UpdateDogHoldItemState(struct DogObject *dog, BOOL hops);
void UpdateDogHoldItemUp(struct DogObject *dog);
void UpdateDogHoldItemUpWalkLeft(struct DogObject *dog);
void UpdateDogHoldItemUpWalkRight(struct DogObject *dog);
void UpdateDogTugItemState(struct DogObject *dog, BOOL randomSubAnim, BOOL jumps, BOOL pulls, BOOL changesState);
void UpdateDogTugItemUp(struct DogObject *dog);
void UpdateDogTugItemUpC(struct DogObject *dog);
void UpdateDogTugItemUpWalkLeft(struct DogObject *dog);
void UpdateDogTugItemUpWalkRight(struct DogObject *dog);
