#pragma once

#include "types.h"

struct DogObject;

void UpdateDogStepBackOff(struct DogObject *dog);
void UpdateDogStepReplyRefuseState(struct DogObject *dog, s32 turnAngle, s32 turnLastFrame, s32 animStartFrame);
void UpdateDogStepReplyRefuseLeftA(struct DogObject *dog);
void UpdateDogStepReplyRefuseRightA(struct DogObject *dog);
void UpdateDogStepReplyRefuseLeftB(struct DogObject *dog);
void UpdateDogStepReplyRefuseRightB(struct DogObject *dog);
void UpdateDogStepReplyRefuseLeftD(struct DogObject *dog);
void UpdateDogStepReplyRefuseRightD(struct DogObject *dog);
void UpdateDogStepReplyRefuseLeftLeftE(struct DogObject *dog);
void UpdateDogStepReplyRefuseLeftRightE(struct DogObject *dog);
void UpdateDogStepReplyRefuseRightLeftE(struct DogObject *dog);
void UpdateDogStepReplyRefuseRightRightE(struct DogObject *dog);
void UpdateDogStepReplyWaitC(struct DogObject *dog);
BOOL TryEndDogStepReplyState(struct DogObject *dog, s32 variant, BOOL lookAtTarget);
void UpdateDogStepReplyBLDownLeft(struct DogObject *dog);
void UpdateDogStepReplyBLDownRight(struct DogObject *dog);
BOOL TryPickDogStepReplyBellyUpNext(void *dog);
void UpdateDogStepReplyBellyUpRight(struct DogObject *dog);
void UpdateDogStepReplyBellyUpLeft(struct DogObject *dog);
void UpdateDogStepReplyBLRollToWaitLeft(struct DogObject *dog);
void UpdateDogStepReplyBLRollToWaitRight(struct DogObject *dog);
void UpdateDogStepReplyBLWaitLeft(struct DogObject *dog);
void UpdateDogStepReplyBLWaitRight(struct DogObject *dog);
void UpdateDogStepReplyBLRollToBellyUpRight(struct DogObject *dog);
void UpdateDogStepReplyBLRollToBellyUpLeft(struct DogObject *dog);
void UpdateDogStepReplyRollRandomState(void *dog, s32 variant);
