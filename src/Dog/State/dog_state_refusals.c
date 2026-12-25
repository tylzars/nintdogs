#include "Dog/State/dog_state_refusals.h"
#include "Dog/State/dog_state_settle_sitting.h"
#include "Dog/State/dog_state_settle_down.h"
#include "Dog/State/dog_state_piano_queue.h"

void UpdateDogRefuseFStandA(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_STAND_A, 0x1f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseDownStandAToStand(struct DogObject *dog) {
    UpdateDogStandAToUntouchedStand(dog);
}

void UpdateDogRefuseLeftStandAToStand(struct DogObject *dog) {
    UpdateDogStandLeftToUntouchedStand(dog);
}

void UpdateDogRefuseRightStandAToStand(struct DogObject *dog) {
    UpdateDogStandRightToUntouchedStand(dog);
}

void UpdateDogRefuseStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogRefuseUpStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogRefuseDownStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogRefuseLeftStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogRefuseRightStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogRefuseHeadShakeSit(struct DogObject *dog) {
    UpdateDogTimedPoseWaitState_inline(dog, DOG_POSE_SIT, 0x1f);
}

void UpdateDogRefuseUpSit(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_SIT, 0x1f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseDownSit(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_SIT, 0x1f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseLeftSit(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_SIT, 0x1f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseRightSit(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_SIT, 0x1f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseHeadShakeDown(struct DogObject *dog) {
    UpdateDogTimedPoseWaitState_inline(dog, DOG_POSE_DOWN, 0x1f);
}

void UpdateDogRefuseUpDown(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_DOWN, 0x1f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseDownWaitDown(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_DOWN, 0x1f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseLeftDown(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_DOWN, 0x1f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseRightDown(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_DOWN, 0x1f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseHeadShakeLieLeft(struct DogObject *dog) {
    UpdateDogTimedPoseWaitState_inline(dog, DOG_POSE_LIE_L, 0x57);
}

void UpdateDogRefuseUpLieLeft(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_LIE_L, 0x57, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseDownHeadShakeLieLeft(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_LIE_L, 0x57, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseLeftLieLeft(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_LIE_L, 0x57, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseRightLieLeft(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_LIE_L, 0x57, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseHeadShakeLieRight(struct DogObject *dog) {
    UpdateDogTimedPoseWaitState_inline(dog, DOG_POSE_LIE_R, 0x2f);
}

void UpdateDogRefuseUpLieRight(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_LIE_R, 0x2f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseDownHeadShakeLieRight(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_LIE_R, 0x2f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseLeftLieRight(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_LIE_R, 0x2f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseRightLieRight(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_LIE_R, 0x2f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseHeadShakeBellyUpLeft(struct DogObject *dog) {
    UpdateDogTimedPoseWaitState_inline(dog, DOG_POSE_BELLY_UP_L, 0x7f);
}

void UpdateDogRefuseUpHeadShakeBellyUpLeft(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_BELLY_UP_L, 0x7f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseDownHeadShakeBellyUpLeft(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_BELLY_UP_L, 0x7f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseLeftHeadShakeBellyUpLeft(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_BELLY_UP_L, 0x7f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseRightHeadShakeBellyUpLeft(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_BELLY_UP_L, 0x7f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseHeadShakeBellyUpRight(struct DogObject *dog) {
    UpdateDogTimedPoseWaitState_inline(dog, DOG_POSE_BELLY_UP_R, 0x7f);
}

void UpdateDogRefuseUpHeadShakeBellyUpRight(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_BELLY_UP_R, 0x7f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseDownHeadShakeBellyUpRight(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_BELLY_UP_R, 0x7f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseLeftHeadShakeBellyUpRight(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_BELLY_UP_R, 0x7f, IsDogAnimAtEnd(dog), FALSE);
}

void UpdateDogRefuseRightHeadShakeBellyUpRight(struct DogObject *dog) {
    UpdateDogPoseWaitState(dog, DOG_POSE_BELLY_UP_R, 0x7f, IsDogAnimAtEnd(dog), FALSE);
}
