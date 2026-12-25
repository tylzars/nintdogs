#pragma once

#include "types.h"

struct DogObject;

void UpdateDogAgilityBarBWait(struct DogObject *dog);
void UpdateAgilityDogWander(struct DogObject *dog);
void UpdateDogAgilityWanderWalk(struct DogObject *dog);
void UpdateDogAgilityWanderTrot(struct DogObject *dog);
void UpdateDogAgilityWanderRun(struct DogObject *dog);
void UpdateDogAgilityWanderSizeRun(struct DogObject *dog);
void UpdateAgilityDogWait(struct DogObject *dog, BOOL mayChangeWait, BOOL mayWander);
void UpdateDogAgilityWaitSmell(struct DogObject *dog);
void UpdateDogAgilityWaitB(struct DogObject *dog);
void UpdateDogAgilityWaitSmellForward(struct DogObject *dog);
void UpdateDogAgilityWaitDig(struct DogObject *dog);
