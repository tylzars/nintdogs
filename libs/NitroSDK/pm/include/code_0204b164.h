#pragma once

#include "types.h"

struct DogObject;

BOOL TryEndDogSmellReply(struct DogObject *dog, struct DogObject *other, BOOL needsInviteState);
void UpdateDogApproachedWait(struct DogObject *dog);
void UpdateDogApproachedRunAway(struct DogObject *dog);
void UpdateDogApproachedApproach(struct DogObject *dog);
void UpdateDogApproachedApproachSecondPoint(struct DogObject *dog);
void UpdateDogApproachedBite(struct DogObject *dog);
void UpdateDogApproachedChaseTail(struct DogObject *dog);
void UpdateDogCircle(struct DogObject *dog);
void UpdateDogCircleHopBack(struct DogObject *dog);
void UpdateDogCircleRunAway(struct DogObject *dog);
