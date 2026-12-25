#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

void EnterDogStepThreaten(struct DogObject *dog);
void EnterDogStepBite(struct DogObject *dog);
void EnterDogStepSwingC(struct DogObject *dog);
void EnterDogStepSwingD(struct DogObject *dog);
void EnterDogStepBackOff(struct DogObject *dog);
void EnterDogStepReplyRefuseLeftA(struct DogObject *dog);
void EnterDogStepReplyRefuseRightA(struct DogObject *dog);
void EnterDogStepReplyRefuseLeftB(struct DogObject *dog);
void EnterDogStepReplyRefuseRightB(struct DogObject *dog);
void EnterDogStepReplyRefuseLeftD(struct DogObject *dog);
void EnterDogStepReplyRefuseRightD(struct DogObject *dog);
void EnterDogStepReplyRefuseLeftLeftE(struct DogObject *dog);
void EnterDogStepReplyRefuseLeftRightE(struct DogObject *dog);
void EnterDogStepReplyRefuseRightLeftE(struct DogObject *dog);
void EnterDogStepReplyRefuseRightRightE(struct DogObject *dog);
void EnterDogStepReplyWaitC(struct DogObject *dog);
void EnterDogStepReplyBLDownLeft(struct DogObject *dog);
void EnterDogStepReplyBLDownRight(struct DogObject *dog);
void EnterDogStepReplyBellyUpRight(struct DogObject *dog);
void EnterDogStepReplyBellyUpLeft(struct DogObject *dog);
void EnterDogStepReplyBLRollToWaitLeft(struct DogObject *dog);
void EnterDogStepReplyBLRollToWaitRight(struct DogObject *dog);
void EnterDogStepReplyBLWaitLeft(struct DogObject *dog);
void EnterDogStepReplyBLWaitRight(struct DogObject *dog);
void EnterDogStepReplyBLRollToBellyUpRight(struct DogObject *dog);
void EnterDogStepReplyBLRollToBellyUpLeft(struct DogObject *dog);
void EnterDogStepReplyBLRollRandomLeft(struct DogObject *dog);
void EnterDogStepReplyBLRollRandomRight(struct DogObject *dog);
void EnterDogStepReplyBLKick(struct DogObject *dog);
void EnterDogStepReplyBellyUpPawRight(struct DogObject *dog);
void EnterDogStepReplyBellyUpPawLeft(struct DogObject *dog);
void EnterDogStepReplyBellyUpKickRight(struct DogObject *dog);
void EnterDogStepReplyBellyUpKickLeft(struct DogObject *dog);
void EnterDogStepReplyLiePawRight(struct DogObject *dog);
void EnterDogStepReplyLiePawLeft(struct DogObject *dog);
void EnterDogStepReplyLieKickRight(struct DogObject *dog);
void EnterDogStepReplyLieKickLeft(struct DogObject *dog);
void EnterDogStepReplyQuitBellyUpLeft(struct DogObject *dog);
void EnterDogStepReplyQuitBellyUpRight(struct DogObject *dog);
void EnterDogStepReplyRestartBellyUpLeft(struct DogObject *dog);
void EnterDogStepReplyRestartBellyUpRight(struct DogObject *dog);
void EnterDogPairPlayOffer(struct DogObject *dog);
void EnterDogPairPlayWaitLookAround(struct DogObject *dog);
void EnterDogPairPlayWaitWatch(struct DogObject *dog);
void EnterDogPairPlayWaitBackOffCall(struct DogObject *dog);
void EnterDogBackOffFromDog(struct DogObject *dog);
void EnterDogWalkAwayFromDog(struct DogObject *dog);
void EnterDogWatchOtherDog(struct DogObject *dog);
void EnterDogSideHopAtOtherDog(struct DogObject *dog);
void EnterDogPushAtOtherDog(struct DogObject *dog);
void EnterDogFaceOtherDog(struct DogObject *dog);

static inline void EnterDogRandomStepState_inline(struct DogObject *dog) {
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogCollision120Priority1(dog);
    dog->mStep = PickRandomBelow_inline(2);
}
