#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_add_subtract_dot.h"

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
BOOL TryPickDogStepReplyBellyUpNext(struct DogObject *dog);
void UpdateDogStepReplyBellyUpRight(struct DogObject *dog);
void UpdateDogStepReplyBellyUpLeft(struct DogObject *dog);
void UpdateDogStepReplyBLRollToWaitLeft(struct DogObject *dog);
void UpdateDogStepReplyBLRollToWaitRight(struct DogObject *dog);
void UpdateDogStepReplyBLWaitLeft(struct DogObject *dog);
void UpdateDogStepReplyBLWaitRight(struct DogObject *dog);
void UpdateDogStepReplyBLRollToBellyUpRight(struct DogObject *dog);
void UpdateDogStepReplyBLRollToBellyUpLeft(struct DogObject *dog);
void UpdateDogStepReplyRollRandomState(struct DogObject *dog, s32 variant);

// Gives the other dog a quarter of its offset from this dog as velocity.
static inline void PushDogAway_inline(struct DogObject *dog, struct DogObject *targetDog, s32 event) {
    Vec3 targetPush;

    GetDogPos(targetDog, &targetPush);
    VEC_Subtract(&targetPush, &dog->mPos, &targetPush);
    targetPush.x = MUL_FIXED12_ROUNDED(targetPush.x, 0x400);
    targetPush.y = MUL_FIXED12_ROUNDED(targetPush.y, 0x400);
    targetPush.z = MUL_FIXED12_ROUNDED(targetPush.z, 0x400);
    targetDog->mVelocity = targetPush;
    RequestDogEvent(targetDog, event);
}
