#pragma once

#include "types.h"

struct DogObject;

#define WALK_STOP_OLD_MARK 1
#define WALK_STOP_NEW_MARK 2
#define WALK_STOP_RANDOM 3

void EnterDogState1216(struct DogObject *dog);
void EnterDogState1217(struct DogObject *dog);
void EnterDogState1219(struct DogObject *dog);
void EnterDogState1220(struct DogObject *dog);
void EnterDogState1221(struct DogObject *dog);
void EnterDogState1223(struct DogObject *dog);
void EnterDogState1224(struct DogObject *dog);
void EnterDogState1225(struct DogObject *dog);
void EnterDogState1226(struct DogObject *dog);
void EnterDogState1227(struct DogObject *dog);
void EnterDogState1228(struct DogObject *dog);
void EnterDogState1229(struct DogObject *dog);
void EnterDogState1230(struct DogObject *dog);
void EnterDogState1231(struct DogObject *dog);
void EnterDogState1232(struct DogObject *dog);
void EnterDogState1233(struct DogObject *dog);
void EnterDogState1234(struct DogObject *dog);
void StartDogWalkStop(struct DogObject *dog, s32 stopKind);
void EndDogWalkStop(struct DogObject *dog, s32 shouldMark);
