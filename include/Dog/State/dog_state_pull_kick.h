#pragma once

#include "types.h"

struct DogObject;

void UpdateDogWalkPulledBellyUpLeftB(struct DogObject *dog);
void UpdateDogWalkPulledBellyUpLeftA(struct DogObject *dog);
void UpdateDogWalkPulledKick(struct DogObject *dog);
void UpdateDogWalkPulledBellyUpLeftStartC(struct DogObject *dog);
BOOL IsWalkMapLoaded(void);
void ClearWalkMapPointer(void);
