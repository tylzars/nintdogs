#pragma once

#include "types.h"

struct DogObject;

void UpdateDogStepReplyBLRollRandomLeft(struct DogObject *dog);
void UpdateDogStepReplyBLRollRandomRight(struct DogObject *dog);
void UpdateDogStepReplyStrikeState(struct DogObject *dog, s32 variant, s32 pushFrame, Vec3 *testPoint, BOOL changeState,
                                   s16 nextState);
void UpdateDogStepReplyBLKick(struct DogObject *dog);
void UpdateDogStepReplyBellyUpPawRight(struct DogObject *dog);
void UpdateDogStepReplyBellyUpPawLeft(struct DogObject *dog);
void UpdateDogStepReplyBellyUpKickRight(struct DogObject *dog);
void UpdateDogStepReplyBellyUpKickLeft(struct DogObject *dog);
void UpdateDogStepReplyLiePawRight(struct DogObject *dog);
void UpdateDogStepReplyLiePawLeft(struct DogObject *dog);
void UpdateDogStepReplyLieKickRight(struct DogObject *dog);
void UpdateDogStepReplyLieKickLeft(struct DogObject *dog);
void UpdateDogStepReplyQuitBellyUpLeft(struct DogObject *dog);
void UpdateDogStepReplyQuitBellyUpRight(struct DogObject *dog);
void UpdateDogStepReplyRestartBellyUpLeft(struct DogObject *dog);
void UpdateDogStepReplyRestartBellyUpRight(struct DogObject *dog);
void UpdateDogPairPlayOffer(struct DogObject *dog);
void UpdateDogPairPlayWaitLookAround(struct DogObject *dog);
void UpdateDogPairPlayWaitWatch(struct DogObject *dog);
void UpdateDogPairPlayWaitBackOffCall(struct DogObject *dog);
