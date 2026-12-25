#pragma once

#include "types.h"

struct DogObject;

#define WALK_STOP_OLD_MARK 1
#define WALK_STOP_NEW_MARK 2
#define WALK_STOP_RANDOM 3

void EnterDogWalkItemCrawlA(struct DogObject *dog);
void EnterDogWalkItemCrawlB(struct DogObject *dog);
void EnterDogWalkItemSmell(struct DogObject *dog);
void EnterDogWalkItemEat(struct DogObject *dog);
void EnterDogWalkItemFung(struct DogObject *dog);
void EnterDogWalkLeaveWaitA(struct DogObject *dog);
void EnterDogWalkLeaveWaitC(struct DogObject *dog);
void EnterDogWalkLeaveThreaten(struct DogObject *dog);
void EnterDogWalkLeaveRun(struct DogObject *dog);
void EnterDogMeetHopAtDog(struct DogObject *dog);
void EnterDogMeetCall(struct DogObject *dog);
void EnterDogMeetWaitC(struct DogObject *dog);
void EnterDogMeetStandToDown(struct DogObject *dog);
void EnterDogMeetDown(struct DogObject *dog);
void EnterDogMeetSmellDog(struct DogObject *dog);
void EnterDogMeetBumpedHop(struct DogObject *dog);
void EnterDogMeetBumpedRun(struct DogObject *dog);
void StartDogWalkStop(struct DogObject *dog, s32 stopKind);
void EndDogWalkStop(struct DogObject *dog, BOOL shouldMark);
