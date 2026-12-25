#pragma once

#include "types.h"

struct DogObject;

void UpdateDogChaseWalk(struct DogObject *dog);
void UpdateDogChaseTrot(struct DogObject *dog);
void UpdateDogChaseRun(struct DogObject *dog);
void UpdateDogChaseRunForSize(struct DogObject *dog);
void UpdateDogFlee(struct DogObject *dog, BOOL picksOwnLook, BOOL canRunStraight);
void UpdateDogFleeWalk(struct DogObject *dog);
void UpdateDogFleeTrot(struct DogObject *dog);
void UpdateDogFleeRun(struct DogObject *dog);
void UpdateDogFleeRunForSize(struct DogObject *dog);
void UpdateDogSidestep(struct DogObject *dog);
void UpdateDogSidestepWalk(struct DogObject *dog);
void UpdateDogSidestepTrot(struct DogObject *dog);
void UpdateDogSidestepRun(struct DogObject *dog);
void UpdateDogSidestepRunForSize(struct DogObject *dog);
void UpdateDogSmellInvite(struct DogObject *dog, struct DogObject *other, BOOL usesSecondPoint);
void UpdateDogApproachDog(struct DogObject *dog);
void UpdateDogApproachDogSecondPoint(struct DogObject *dog);
void UpdateDogApproachDogHopBack(struct DogObject *dog);
void UpdateDogApproachDogRunAway(struct DogObject *dog);
