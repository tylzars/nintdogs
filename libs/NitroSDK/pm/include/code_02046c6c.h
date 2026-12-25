#pragma once

#include "types.h"

struct DogObject;

void UpdateDogBesideReplyALSwitchC(struct DogObject *dog);
void UpdateDogBesideReplyALSwitchLeftBReverse(struct DogObject *dog);
void UpdateDogBesideReplyALSwitchRightBReverse(struct DogObject *dog);
void UpdateDogBesideReplyALLieLeftA(struct DogObject *dog);
void UpdateDogBesideReplyALLieLeftB(struct DogObject *dog);
void UpdateDogBesideReplyALSwitchLeftAReverse(struct DogObject *dog);
void UpdateDogBesideReplyALSwitchLeftB(struct DogObject *dog);
void UpdateDogBesideReplyALSwitchLeftD(struct DogObject *dog);
void UpdateDogBesideReplyALLieRightA(struct DogObject *dog);
void UpdateDogBesideReplyALLieRightB(struct DogObject *dog);
void UpdateDogBesideReplyALSwitchRightAReverse(struct DogObject *dog);
void UpdateDogBesideReplyALSwitchRightB(struct DogObject *dog);
void UpdateDogBesideReplyALSwitchRightD(struct DogObject *dog);
BOOL UpdateDogStepState(struct DogObject *dog, BOOL canInterrupt);
void UpdateDogStepCallStart(struct DogObject *dog);
void UpdateDogStepHopIntoDog(struct DogObject *dog);
void UpdateDogStepHopForward(struct DogObject *dog);
void UpdateDogStepHopBack(struct DogObject *dog);
void UpdateDogStepHopLeft(struct DogObject *dog);
void UpdateDogStepHopRight(struct DogObject *dog);
void UpdateDogStepHop(struct DogObject *dog);
void UpdateDogStepThreaten(struct DogObject *dog);
void UpdateDogStepBite(struct DogObject *dog);
void UpdateDogStepSwingC(struct DogObject *dog);
void UpdateDogStepSwingD(struct DogObject *dog);
