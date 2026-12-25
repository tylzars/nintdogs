#include "ov003/code_02171588.h"
#include "code_020a5ee4.h"
#include "main/code_020ea53c.h"
#include "ov003/code_02170938.h"
#include "ov003/code_02172200.h"
#include "code_02006fd8.h"

void UpdateDogLessonLearnedSleepLeftA(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, DOG_STATE_SLEEP_LEFT_A)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedSleepRightA(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, DOG_STATE_SLEEP_RIGHT_A)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedSleepLeftB(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, DOG_STATE_SLEEP_LEFT_B)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedSleepRightB(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, DOG_STATE_SLEEP_RIGHT_B)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedBellyUpLeft(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, DOG_STATE_BELLY_UP_LEFT_A)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedBellyUpRight(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, DOG_STATE_BELLY_UP_RIGHT_A)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonNotYetStand(struct DogObject *dog) {
    UpdateDogNotYetLessonPose_inline(dog, DOG_STATE_LESSON_LEARNED_STAND, DOG_ANIM_ID_UNSET, 0, 0);
}

void UpdateDogLessonNotYetSit(struct DogObject *dog) {
    UpdateDogNotYetLessonPose_inline(dog, 0x11, 0x27, 0, 1);
}

void UpdateDogLessonNotYetSitLeft(struct DogObject *dog) {
    UpdateDogNotYetLessonPose_inline(dog, 0x12, -1, DOG_STATE_WAIT_A, 2);
}

void UpdateDogLessonNotYetSitRight(struct DogObject *dog) {
    UpdateDogNotYetLessonPose_inline(dog, 0x13, -1, 0, 3);
}

void UpdateDogLessonNotYetDown(struct DogObject *dog) {
    UpdateDogNotYetLessonPose_inline(dog, 0x14, -1, 0, 4);
}

void UpdateDogLessonNotYetDownLeft(struct DogObject *dog) {
    UpdateDogNotYetLessonPose_inline(dog, 0x15, -DOG_STATE_SIT_A, 0, 5);
}

void UpdateDogLessonNotYetDownRight(struct DogObject *dog) {
    UpdateDogNotYetLessonPose_inline(dog, 0x16, DOG_ANIM_ID_UNSET, 0, 6);
}

void UpdateDogLessonNotYetLieLeft(struct DogObject *dog) {
    UpdateDogNotYetLessonPose_inline(dog, 0x17, 0x68, 0xe000, 7);
}

void UpdateDogLessonNotYetLieRight(struct DogObject *dog) {
    UpdateDogNotYetLessonPose_inline(dog, 0x18, 0x69, 0x2000, 8);
}

void UpdateDogLessonNotYetSleepLeftA(struct DogObject *dog) {
    UpdateDogNotYetLessonPose_inline(dog, DOG_STATE_LESSON_LEARNED_SLEEP_LEFT_A, DOG_ANIM_ID_UNSET, 0xe000,
                                     DOG_STATE_SLEEP_LEFT_A);
}

void UpdateDogLessonNotYetSleepRightA(struct DogObject *dog) {
    UpdateDogNotYetLessonPose_inline(dog, DOG_STATE_LESSON_LEARNED_SLEEP_RIGHT_A, DOG_ANIM_ID_UNSET, 0x2000,
                                     DOG_STATE_SLEEP_RIGHT_A);
}

void UpdateDogLessonNotYetSleepLeftB(struct DogObject *dog) {
    UpdateDogNotYetLessonPose_inline(dog, DOG_STATE_LESSON_LEARNED_SLEEP_LEFT_B, DOG_ANIM_ID_UNSET, 0xe000,
                                     DOG_STATE_SLEEP_LEFT_B);
}
