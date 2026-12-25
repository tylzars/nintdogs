#include "ov003/code_02171588.h"
#include "code_020a5ee4.h"
#include "main/code_020ea53c.h"
#include "ov003/code_02172200.h"

void UpdateDogLessonLearnedSleepLeftA(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, 9)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedSleepRightA(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedSleepLeftB(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, 0xb)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedSleepRightB(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, 0xc)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedBellyUpLeft(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, 0xd)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonLearnedBellyUpRight(struct DogObject *dog) {
    if (!UpdateDogLearnedPose_inline(dog, 0xe)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogLessonNotYetStand(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x10, -1, 0);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0);
}

void UpdateDogLessonNotYetSit(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x11, 0x27, 0);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 1);
}

void UpdateDogLessonNotYetSitLeft(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x12, -1, 0);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 2);
}

void UpdateDogLessonNotYetSitRight(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x13, -1, 0);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 3);
}

void UpdateDogLessonNotYetDown(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x14, -1, 0);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 4);
}

void UpdateDogLessonNotYetDownLeft(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x15, -1, 0);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 5);
}

void UpdateDogLessonNotYetDownRight(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x16, -1, 0);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 6);
}

void UpdateDogLessonNotYetLieLeft(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x17, 0x68, 0xe000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 7);
}

void UpdateDogLessonNotYetLieRight(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x18, 0x69, 0x2000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 8);
}

void UpdateDogLessonNotYetSleepLeftA(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x19, -1, 0xe000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 9);
}

void UpdateDogLessonNotYetSleepRightA(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x1a, -1, 0x2000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xa);
}

void UpdateDogLessonNotYetSleepLeftB(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x1b, -1, 0xe000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xb);
}
