#pragma once

#include "code_020a5ee4.h"
#include "ov003/code_02172200.h"

struct DogObject;

void UpdateDogLessonNotYetSleepRightB(struct DogObject *dog);
void UpdateDogLessonNotYetBellyUpLeft(struct DogObject *dog);
void UpdateDogLessonNotYetBellyUpRight(struct DogObject *dog);
void UpdateDogLessonFailedStand(struct DogObject *dog);
void UpdateDogLessonFailedSit(struct DogObject *dog);
void UpdateDogLessonFailedSitLeft(struct DogObject *dog);
void UpdateDogLessonFailedSitRight(struct DogObject *dog);
void UpdateDogLessonFailedDown(struct DogObject *dog);
void UpdateDogLessonFailedDownLeft(struct DogObject *dog);
void UpdateDogLessonFailedDownRight(struct DogObject *dog);
void UpdateDogLessonFailedLieLeft(struct DogObject *dog);
void UpdateDogLessonFailedLieRight(struct DogObject *dog);
void UpdateDogLessonFailedSleepLeftA(struct DogObject *dog);
void UpdateDogLessonFailedSleepRightA(struct DogObject *dog);
void UpdateDogLessonFailedSleepLeftB(struct DogObject *dog);
void UpdateDogLessonFailedSleepRightB(struct DogObject *dog);
void UpdateDogLessonFailedBellyUpLeft(struct DogObject *dog);

static inline void UpdateDogNotYetLessonPose_inline(struct DogObject *dog, s32 learnedState, s32 anim, s32 twistAngle,
                                                    s32 trickState) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, learnedState, anim, twistAngle);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, trickState);
}
