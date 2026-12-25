#include "ov003/code_02171588.h"
#include "code_020a5ee4.h"
#include "main/code_020ea53c.h"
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
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_STAND, DOG_ANIM_ID_UNSET, 0);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_WAIT_A);
}

void UpdateDogLessonNotYetSit(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_SIT, DOG_ANIM_SIT_A, 0);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SIT_A);
}

void UpdateDogLessonNotYetSitLeft(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_SIT_LEFT, DOG_ANIM_ID_UNSET, 0);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SIT_LEFT_B);
}

void UpdateDogLessonNotYetSitRight(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_SIT_RIGHT, DOG_ANIM_ID_UNSET, 0);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SIT_RIGHT_B);
}

void UpdateDogLessonNotYetDown(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_DOWN, DOG_ANIM_ID_UNSET, 0);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_DOWN_A);
}

void UpdateDogLessonNotYetDownLeft(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_DOWN_LEFT, DOG_ANIM_ID_UNSET, 0);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_DOWN_LEFT_A);
}

void UpdateDogLessonNotYetDownRight(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_DOWN_RIGHT, DOG_ANIM_ID_UNSET, 0);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_DOWN_RIGHT_A);
}

void UpdateDogLessonNotYetLieLeft(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_LIE_LEFT, DOG_ANIM_LIEL_A_QUICK_BLEND, 0xe000);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_LIE_LEFT_A);
}

void UpdateDogLessonNotYetLieRight(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_LIE_RIGHT, DOG_ANIM_LIER_A_QUICK_BLEND, 0x2000);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_LIE_RIGHT_A);
}

void UpdateDogLessonNotYetSleepLeftA(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_SLEEP_LEFT_A, DOG_ANIM_ID_UNSET, 0xe000);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SLEEP_LEFT_A);
}

void UpdateDogLessonNotYetSleepRightA(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_SLEEP_RIGHT_A, DOG_ANIM_ID_UNSET, 0x2000);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SLEEP_RIGHT_A);
}

void UpdateDogLessonNotYetSleepLeftB(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, DOG_STATE_LESSON_LEARNED_SLEEP_LEFT_B, DOG_ANIM_ID_UNSET, 0xe000);
    state = dog->mState;
    if (state >= DOG_STATE_LESSON_LEARNED_STAND && state <= DOG_STATE_LESSON_LEARNED_BELLY_UP_RIGHT) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, DOG_STATE_SLEEP_LEFT_B);
}
