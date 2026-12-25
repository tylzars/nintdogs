#include "ov003/code_02170938.h"
#include "code_020a5ee4.h"
#include "ov003/code_02172200.h"
#include "code_02006fd8.h"

void UpdateDogLessonNotYetSleepRightB(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_SLEEP_RIGHT_B, DOG_ANIM_ID_UNSET, 0x2000);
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

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_BELLY_UP_LEFT, DOG_ANIM_AOML_A_QUICKER_BLEND, 0x8000);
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

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT, DOG_ANIM_AOMR_A_QUICK_BLEND, 0x8000);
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
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_A, DOG_ANIM_WHATR_ST_A, DOG_ANIM_WHATL_A, DOG_ANIM_WHATR_A,
                           0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_WAIT_A);
}

void UpdateDogLessonFailedSit(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_B, DOG_ANIM_WHATR_ST_B, DOG_ANIM_WHATL_B, DOG_ANIM_WHATR_B,
                           0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SIT_A);
}

void UpdateDogLessonFailedSitLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_B, DOG_SUB_ANIM_WHATR_ST_B, DOG_SUB_ANIM_WHATL_B,
                           DOG_SUB_ANIM_WHATR_B, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SIT_LEFT_B);
}

void UpdateDogLessonFailedSitRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_B, DOG_SUB_ANIM_WHATR_ST_B, DOG_SUB_ANIM_WHATL_B,
                           DOG_SUB_ANIM_WHATR_B, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SIT_RIGHT_B);
}

void UpdateDogLessonFailedDown(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_A, DOG_SUB_ANIM_WHATR_ST_A, DOG_SUB_ANIM_WHATL_A,
                           DOG_SUB_ANIM_WHATR_A, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_DOWN_A);
}

void UpdateDogLessonFailedDownLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_A, DOG_SUB_ANIM_WHATR_ST_A, DOG_SUB_ANIM_WHATL_A,
                           DOG_SUB_ANIM_WHATR_A, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_DOWN_LEFT_A);
}

void UpdateDogLessonFailedDownRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_A, DOG_SUB_ANIM_WHATR_ST_A, DOG_SUB_ANIM_WHATL_A,
                           DOG_SUB_ANIM_WHATR_A, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_DOWN_RIGHT_A);
}

void UpdateDogLessonFailedLieLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_C, DOG_ANIM_WHATL_ST_C_COPY, DOG_ANIM_WHATL_C,
                           DOG_ANIM_WHATL_C_COPY, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_LIE_LEFT_A);
}

void UpdateDogLessonFailedLieRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATR_ST_C, DOG_ANIM_WHATR_ST_C_COPY, DOG_ANIM_WHATR_C,
                           DOG_ANIM_WHATR_C_COPY, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_LIE_RIGHT_A);
}

void UpdateDogLessonFailedSleepLeftA(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_C, DOG_SUB_ANIM_WHATL_ST_C_COPY, DOG_SUB_ANIM_WHATL_C,
                           DOG_SUB_ANIM_WHATL_C_COPY, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SLEEP_LEFT_A);
}

void UpdateDogLessonFailedSleepRightA(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATR_ST_C, DOG_SUB_ANIM_WHATR_ST_C_COPY, DOG_SUB_ANIM_WHATR_C,
                           DOG_SUB_ANIM_WHATR_C_COPY, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SLEEP_RIGHT_A);
}

void UpdateDogLessonFailedSleepLeftB(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_C, DOG_SUB_ANIM_WHATL_ST_C_COPY, DOG_SUB_ANIM_WHATL_C,
                           DOG_SUB_ANIM_WHATL_C_COPY, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SLEEP_LEFT_B);
}

void UpdateDogLessonFailedSleepRightB(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATR_ST_C, DOG_SUB_ANIM_WHATR_ST_C_COPY, DOG_SUB_ANIM_WHATR_C,
                           DOG_SUB_ANIM_WHATR_C_COPY, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SLEEP_RIGHT_B);
}

void UpdateDogLessonFailedBellyUpLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_D, DOG_ANIM_WHATL_ST_D_COPY, DOG_ANIM_WHATL_D,
                           DOG_ANIM_WHATL_D_COPY, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_BELLY_UP_LEFT_A);
}
