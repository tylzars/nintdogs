#include "Dog/State/dog_state_lesson_mistake.h"
#include "Camera/field_camera_creation.h"
#include "System/clock_and_touch.h"

static inline void RequestDogTrickAction_inline(struct DogObject *dog) {
    struct Trick *trick;

    trick = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (trick == NULL) {
        return;
    }
    RequestDogAction(dog, (s16) (trick->mId + 0xc), trick->mVariantVotes[0]);
}

void UpdateDogLessonFailedBellyUpRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATR_ST_D, DOG_ANIM_WHATR_ST_D_COPY, DOG_ANIM_WHATR_D,
                           DOG_ANIM_WHATR_D_COPY, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_BELLY_UP_RIGHT_A);
}

void UpdateDogLessonOtherTrickStand(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_A, DOG_ANIM_WHATR_ST_A, DOG_ANIM_WHATL_A, DOG_ANIM_WHATR_A, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, DOG_STATE_WAIT_A);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickSit(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_B, DOG_ANIM_WHATR_ST_B, DOG_ANIM_WHATL_B, DOG_ANIM_WHATR_B, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, DOG_STATE_SIT_A);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickSitLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_B, DOG_SUB_ANIM_WHATR_ST_B, DOG_SUB_ANIM_WHATL_B,
                           DOG_SUB_ANIM_WHATR_B, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, DOG_STATE_SIT_LEFT_B);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickSitRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_B, DOG_SUB_ANIM_WHATR_ST_B, DOG_SUB_ANIM_WHATL_B,
                           DOG_SUB_ANIM_WHATR_B, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, DOG_STATE_SIT_RIGHT_B);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickDown(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_A, DOG_SUB_ANIM_WHATR_ST_A, DOG_SUB_ANIM_WHATL_A,
                           DOG_SUB_ANIM_WHATR_A, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, DOG_STATE_DOWN_A);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickDownLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_A, DOG_SUB_ANIM_WHATR_ST_A, DOG_SUB_ANIM_WHATL_A,
                           DOG_SUB_ANIM_WHATR_A, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, DOG_STATE_DOWN_LEFT_A);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickDownRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_A, DOG_SUB_ANIM_WHATR_ST_A, DOG_SUB_ANIM_WHATL_A,
                           DOG_SUB_ANIM_WHATR_A, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, DOG_STATE_DOWN_RIGHT_A);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickLieLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_C, DOG_ANIM_WHATL_ST_C_COPY, DOG_ANIM_WHATL_C,
                           DOG_ANIM_WHATL_C_COPY, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, DOG_STATE_LIE_LEFT_A);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickLieRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATR_ST_C, DOG_ANIM_WHATR_ST_C_COPY, DOG_ANIM_WHATR_C,
                           DOG_ANIM_WHATR_C_COPY, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, DOG_STATE_LIE_RIGHT_A);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickSleepLeftA(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_C, DOG_SUB_ANIM_WHATL_ST_C_COPY, DOG_SUB_ANIM_WHATL_C,
                           DOG_SUB_ANIM_WHATL_C_COPY, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, DOG_STATE_SLEEP_LEFT_A);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickSleepRightA(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATR_ST_C, DOG_SUB_ANIM_WHATR_ST_C_COPY, DOG_SUB_ANIM_WHATR_C,
                           DOG_SUB_ANIM_WHATR_C_COPY, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, DOG_STATE_SLEEP_RIGHT_A);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickSleepLeftB(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATL_ST_C, DOG_SUB_ANIM_WHATL_ST_C_COPY, DOG_SUB_ANIM_WHATL_C,
                           DOG_SUB_ANIM_WHATL_C_COPY, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, DOG_STATE_SLEEP_LEFT_B);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickSleepRightB(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, DOG_SUB_ANIM_WHATR_ST_C, DOG_SUB_ANIM_WHATR_ST_C_COPY, DOG_SUB_ANIM_WHATR_C,
                           DOG_SUB_ANIM_WHATR_C_COPY, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, DOG_STATE_SLEEP_RIGHT_B);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickBellyUpLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATL_ST_D, DOG_ANIM_WHATL_ST_D_COPY, DOG_ANIM_WHATL_D,
                           DOG_ANIM_WHATL_D_COPY, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, DOG_STATE_BELLY_UP_LEFT_A);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickBellyUpRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, DOG_ANIM_WHATR_ST_D, DOG_ANIM_WHATR_ST_D_COPY, DOG_ANIM_WHATR_D,
                           DOG_ANIM_WHATR_D_COPY, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, DOG_STATE_BELLY_UP_RIGHT_A);
    RequestDogTrickAction_inline(dog);
}
