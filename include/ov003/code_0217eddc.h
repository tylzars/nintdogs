#pragma once

struct DogObject;

void UpdateDogDownToUntouchedStand(struct DogObject *dog);
void UpdateDogDownToUntouchedSit(struct DogObject *dog);
void UpdateDogDownToUntouchedLieLeft(struct DogObject *dog);
void UpdateDogDownToUntouchedLieRight(struct DogObject *dog);
void UpdateDogLieLeftToUntouchedStand(struct DogObject *dog);
void UpdateDogLieRightToUntouchedStand(struct DogObject *dog);
void UpdateDogLieLeftToUntouchedSit(struct DogObject *dog);
void UpdateDogLieRightToUntouchedSit(struct DogObject *dog);
void UpdateDogLieLeftToUntouchedDown(struct DogObject *dog);
void UpdateDogLieRightToUntouchedDown(struct DogObject *dog);
void UpdateDogLieLeftToUntouchedBellyUpLeft(struct DogObject *dog);
void UpdateDogLieRightToUntouchedBellyUpRight(struct DogObject *dog);
void UpdateDogBellyUpRightToUntouchedStand(struct DogObject *dog);
void UpdateDogBellyUpLeftToUntouchedStand(struct DogObject *dog);
void UpdateDogBellyUpLeftToUntouchedLieLeft(struct DogObject *dog);
void UpdateDogBellyUpRightToUntouchedLieRight(struct DogObject *dog);
void UpdateDogStandAToViewSpot(struct DogObject *dog);
void UpdateDogStandLeftToViewSpot(struct DogObject *dog);
