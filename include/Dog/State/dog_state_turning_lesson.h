#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Dog/Choice/dog_pose_end_choice.h"

void UpdateDogTurningLessonLearnedStand(struct DogObject *dog);
void UpdateDogTurningLessonLearnedStandA(struct DogObject *dog);
void UpdateDogTurningLessonLearnedStandB(struct DogObject *dog);
void UpdateDogTurningLessonLearnedSit(struct DogObject *dog);
void UpdateDogTurningLessonLearnedDown(struct DogObject *dog);
void UpdateDogTurningLessonLearnedLieLeft(struct DogObject *dog);
void UpdateDogTurningLessonLearnedLieRight(struct DogObject *dog);
void UpdateDogTurningLessonLearnedBellyUpLeft(struct DogObject *dog);
void UpdateDogTurningLessonLearnedBellyUpRight(struct DogObject *dog);
void UpdateDogTurningLessonNotYetStand(struct DogObject *dog);
void UpdateDogTurningLessonNotYetStandA(struct DogObject *dog);
void UpdateDogTurningLessonNotYetStandB(struct DogObject *dog);
void UpdateDogTurningLessonNotYetSit(struct DogObject *dog);
void UpdateDogTurningLessonNotYetDown(struct DogObject *dog);
void UpdateDogTurningLessonNotYetLieLeft(struct DogObject *dog);
void UpdateDogTurningLessonNotYetLieRight(struct DogObject *dog);
void UpdateDogTurningLessonNotYetBellyUpLeft(struct DogObject *dog);
void UpdateDogTurningLessonNotYetBellyUpRight(struct DogObject *dog);
void UpdateDogTurningLessonFailedStand(struct DogObject *dog);
void UpdateDogTurningLessonFailedStandA(struct DogObject *dog);
void UpdateDogTurningLessonFailedStandB(struct DogObject *dog);
void UpdateDogTurningLessonFailedSit(struct DogObject *dog);
void UpdateDogTurningLessonFailedDown(struct DogObject *dog);

static inline void SetDogPoseEndStateByTrick_inline(struct DogObject *dog, s32 pose) {
    u32 trickId;

    trickId = dog->mLessonTrickId;
    if (trickId >= 0x4f && trickId < 0x63) {
        SetDogState(dog, DOG_STATE_SIT_SING_NOTES);
        return;
    }
    SetDogPoseEndState(dog, pose);
}
