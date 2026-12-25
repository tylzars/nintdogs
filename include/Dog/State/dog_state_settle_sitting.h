#pragma once

struct DogObject;

void UpdateDogStandAToUntouchedStandB(struct DogObject *dog);
void UpdateDogStandBToUntouchedStand(struct DogObject *dog);
void UpdateDogStandBToUntouchedStandA(struct DogObject *dog);
void UpdateDogSitToUntouchedStand(struct DogObject *dog);
void UpdateDogSitToUntouchedDown(struct DogObject *dog);
void UpdateDogSitToUntouchedLieLeft(struct DogObject *dog);
void UpdateDogSitToUntouchedLieRight(struct DogObject *dog);
