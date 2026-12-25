#pragma once

#include "types.h"

struct DogObject;

// A difference of two points on the stack, with a pad word.
struct TailAimOffset {
    /* 0 */ Vec3 mOffset;
    /* c */ s32 pad_0c[1];
};

void UpdateDogSettleBowLieRight(struct DogObject *dog);
void UpdateDogSettleBowBellyUpLeft(struct DogObject *dog);
void UpdateDogSettleBowBellyUpRight(struct DogObject *dog);
void SetDogFollowUpAnims(struct DogObject *dog);
void UpdateDogTouchTail(struct DogObject *dog);
void UpdateDogCameraSideWait(struct DogObject *dog);
void UpdateDogTrickHandstandStart(struct DogObject *dog);
void UpdateDogTrickHandstand(struct DogObject *dog);
void UpdateDogTrickHandstandEnd(struct DogObject *dog);
void UpdateDogTrickStandTurnLeft(struct DogObject *dog);
void UpdateDogTrickStandTurnRight(struct DogObject *dog);
void UpdateDogTrickStandD(struct DogObject *dog);
void UpdateDogTrickBellyUpM(struct DogObject *dog, s32 side);
