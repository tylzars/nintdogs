#include "ov003/code_02170938.h"
#include "code_020a5ee4.h"
#include "ov003/code_02172200.h"
#include "code_02006fd8.h"

void UpdateDogLessonNotYetSleepRightB(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_SLEEP_RIGHT_B, -1, 0x2000);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SLEEP_RIGHT_B);
}

void UpdateDogLessonNotYetBellyUpLeft(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_BELLY_UP_LEFT, 0x189, 0x8000);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_BELLY_UP_LEFT_A);
}

void UpdateDogLessonNotYetBellyUpRight(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT, 0x18a, 0x8000);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_BELLY_UP_RIGHT_A);
}

void UpdateDogLessonFailedStand(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1ee, 0x1ef, 0x1fa, 0x1fb, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_WAIT_A);
}

void UpdateDogLessonFailedSit(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1f0, 0x1f1, 0x1fc, 0x1fd, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SIT_A);
}

void UpdateDogLessonFailedSitLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x4d, 0x4e, 0x4f, 0x50, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SIT_LEFT_B);
}

void UpdateDogLessonFailedSitRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x4d, 0x4e, 0x4f, 0x50, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SIT_RIGHT_B);
}

void UpdateDogLessonFailedDown(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_DOWN_A);
}

void UpdateDogLessonFailedDownLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_DOWN_LEFT_A);
}

void UpdateDogLessonFailedDownRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_DOWN_RIGHT_A);
}

void UpdateDogLessonFailedLieLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1f2, 0x1f3, 0x1fe, 0x1ff, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_LIE_LEFT_A);
}

void UpdateDogLessonFailedLieRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1f4, 0x1f5, 0x200, 0x201, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_LIE_RIGHT_A);
}

void UpdateDogLessonFailedSleepLeftA(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x51, 0x52, 0x53, 0x54, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SLEEP_LEFT_A);
}

void UpdateDogLessonFailedSleepRightA(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x55, 0x56, 0x57, 0x58, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SLEEP_RIGHT_A);
}

void UpdateDogLessonFailedSleepLeftB(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x51, 0x52, 0x53, 0x54, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SLEEP_LEFT_B);
}

void UpdateDogLessonFailedSleepRightB(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x55, 0x56, 0x57, 0x58, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SLEEP_RIGHT_B);
}

void UpdateDogLessonFailedBellyUpLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1f6, 0x1f7, 0x202, 0x203, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_BELLY_UP_LEFT_A);
}
