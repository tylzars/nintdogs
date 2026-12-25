#pragma once

struct DogObject;

void UpdateDogHopForwardToPrev(struct DogObject *dog);
void UpdateDogHopBackToPrev(struct DogObject *dog);
void UpdateDogHopLeftToPrev(struct DogObject *dog);
void UpdateDogHopRightToPrev(struct DogObject *dog);
void UpdateDogStepLeftToPrev(struct DogObject *dog);
void UpdateDogStepRightToPrev(struct DogObject *dog);
void UpdateDogRunSlipA(struct DogObject *dog);
void UpdateDogRunSlipC(struct DogObject *dog);
void UpdateDogStopRunning(struct DogObject *dog);
void UpdateDogGoToIdleDog(struct DogObject *dog);
void UpdateDogReturnToCenter(struct DogObject *dog);
void UpdateDogWander(struct DogObject *dog);
void UpdateDogBumpedHopForward(struct DogObject *dog);
void UpdateDogBumpedHopBack(struct DogObject *dog);
void UpdateDogBumpedStepLeft(struct DogObject *dog);
void UpdateDogBumpedStepRight(struct DogObject *dog);
void UpdateDogBumpedResLeftB(struct DogObject *dog);
void UpdateDogBumpedResRightB(struct DogObject *dog);
void UpdateDogBumpedResLeftC(struct DogObject *dog);
void UpdateDogBumpedResRightC(struct DogObject *dog);
void UpdateDogEventResLeftB(struct DogObject *dog);
void UpdateDogEventResRightB(struct DogObject *dog);
void UpdateDogEventResLeftC(struct DogObject *dog);
void UpdateDogEventResRightC(struct DogObject *dog);
void UpdateDogEventThreaten(struct DogObject *dog);
void UpdateDogEventHopF(struct DogObject *dog);
void UpdateDogTrickSlipLeft(struct DogObject *dog);
void UpdateDogTrickSlipRight(struct DogObject *dog);
void UpdateDogTrickSlipEnd(struct DogObject *dog);
void UpdateDogPickSpot(struct DogObject *dog);
