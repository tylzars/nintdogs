#pragma once

#include "types.h"

struct DogObject;

void SetRandomDogSubAnimOrAngle(struct DogObject *dog, BOOL isRandom);
void UpdateDogAnimParticle(struct DogObject *dog, BOOL isLeaving);
void UpdateDogStretchA(struct DogObject *dog);
void UpdateDogYawnA(struct DogObject *dog);
void UpdateDogWaitE(struct DogObject *dog);
void UpdateDogBowE(struct DogObject *dog);
void UpdateDogStretchAfterSleepy(struct DogObject *dog);
void UpdateDogYawnAfterSleepy(struct DogObject *dog);
void UpdateDogWaitEAfterSleepy(struct DogObject *dog);
void UpdateDogBellyUpLeftE(struct DogObject *dog);
void UpdateDogBellyUpRightE(struct DogObject *dog);
void UpdateDogBellyUpLeftB(struct DogObject *dog);
void UpdateDogBellyUpRightB(struct DogObject *dog);
void UpdateDogBellyUpLeftC(struct DogObject *dog);
void UpdateDogBellyUpRightC(struct DogObject *dog);
void UpdateDogRandomParticle(struct DogObject *dog);
void UpdateDogWaitLeftD(struct DogObject *dog);
void UpdateDogWaitRightD(struct DogObject *dog);
void UpdateDogSitLeftE(struct DogObject *dog);
void UpdateDogSitRightE(struct DogObject *dog);
void UpdateDogDownLeftE(struct DogObject *dog);
void UpdateDogDownRightE(struct DogObject *dog);
void UpdateDogBellyUpLeftF(struct DogObject *dog);
void UpdateDogBellyUpRightF(struct DogObject *dog);
void UpdateDogWaitB(struct DogObject *dog);
void UpdateDogWaitC(struct DogObject *dog);
void UpdateDogResA(struct DogObject *dog);
void UpdateDogSitLeftC(struct DogObject *dog);
void UpdateDogSitRightC(struct DogObject *dog);
void UpdateDogSitLeftD(struct DogObject *dog);
void UpdateDogSitRightD(struct DogObject *dog);
void UpdateDogDownLeftF(struct DogObject *dog);
void UpdateDogDownRightF(struct DogObject *dog);
void UpdateDogFung(struct DogObject *dog);
void UpdateDogSubAnimBySubPose(struct DogObject *dog, s32 subPose);
void UpdateDogCondition3Stand(struct DogObject *dog);
void UpdateDogCondition3Sit(struct DogObject *dog);
void UpdateDogCondition3SitLeft(struct DogObject *dog);
void UpdateDogCondition3SitRight(struct DogObject *dog);
void UpdateDogCondition3Down(struct DogObject *dog);
void UpdateDogRoamWalk(void *object, BOOL setsState597);
void UpdateDogRoamShake(struct DogObject *dog);
void UpdateDogRoamWalkB(struct DogObject *dog);
void UpdateDogRoam(struct DogObject *dog);
BOOL TryDogHeldItemEvent(struct DogObject *dog);
