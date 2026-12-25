#pragma once

#include "types.h"

struct DogObject;

void UpdateDogGoToSpot(struct DogObject *dog);
void UpdateDogWalkToSpot(struct DogObject *dog);
void UpdateDogTrotToSpot(struct DogObject *dog);
void UpdateDogRunToSpot(struct DogObject *dog);
void UpdateDogRunToSpotForSize(struct DogObject *dog);
void UpdateDogAtSpot(struct DogObject *dog, BOOL mayStartState, BOOL mayDropTarget);
void UpdateDogSmellSpotA(struct DogObject *dog);
void UpdateDogWaitAtSpot(struct DogObject *dog);
void UpdateDogSmellSpotB(struct DogObject *dog);
void UpdateDogDigAtSpot(struct DogObject *dog);
void UpdateDogMouthBowAAtSpot(struct DogObject *dog);
void UpdateDogMouthBowBAtSpot(struct DogObject *dog);
void UpdateDogBackAwayFromSpotThreaten(struct DogObject *dog);
void UpdateDogRoamWalkOnly(struct DogObject *dog);
void UpdateDogBringRunOut(struct DogObject *dog);
void UpdateDogBringRunIn(struct DogObject *dog);
void UpdateDogBringAway(struct DogObject *dog);
BOOL IsDogAtMoveTarget(struct DogObject *dog);
BOOL IsDogNearMoveTarget(struct DogObject *dog);
void RequestEventForTouchingDogs(struct DogObject *dog);
s32 MoveDogTowardCamera(struct DogObject *dog);
void UpdateDogBringCarry(struct DogObject *dog);
void UpdateDogBringArrive(struct DogObject *dog);
void UpdateDogBringWait(struct DogObject *dog);
void UpdateDogBringEnd(struct DogObject *dog);
void UpdateDogHotelSelect(struct DogObject *dog);
void UpdateDogRandomAim(struct DogObject *dog, Vec3 *target);
