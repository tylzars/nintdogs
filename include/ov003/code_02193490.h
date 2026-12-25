#pragma once

#include "types.h"

struct DogObject;

void UpdateDogCallPartner(struct DogObject *dog);
void UpdateDogSwingItemState(struct DogObject *dog, s32 pose, BOOL canRepick);
void UpdateDogSwingItemA(struct DogObject *dog);
void UpdateDogSwingItemB(struct DogObject *dog);
void UpdateDogSwingItemC(struct DogObject *dog);
void UpdateDogSwingItemD(struct DogObject *dog);
void UpdateDogItemWait(struct DogObject *dog);
void UpdateDogItemWaitDownB(struct DogObject *dog);
void UpdateDogItemWaitDownC(struct DogObject *dog);
void UpdateDogItemWaitDownD(struct DogObject *dog);
void UpdateDogTugWithPartnerThreaten(struct DogObject *dog);
void UpdateDogTugWithPartnerMoveState(struct DogObject *dog);
void UpdateDogTugWithPartnerUpC(struct DogObject *dog);
void UpdateDogBellyUpLeftBackAway(struct DogObject *dog);
