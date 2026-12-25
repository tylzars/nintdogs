#include "ov003/code_02170938.h"
#include "code_020a5ee4.h"
#include "ov003/code_02172200.h"

void UpdateDogLessonNotYetSleepRightB(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x1c, -1, 0x2000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xc);
}

void UpdateDogLessonNotYetBellyUpLeft(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x1d, 0x189, 0x8000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xd);
}

void UpdateDogLessonNotYetBellyUpRight(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x1e, 0x18a, 0x8000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (!done) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xe);
}

void UpdateDogLessonFailedStand(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1ee, 0x1ef, 0x1fa, 0x1fb, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0);
}

void UpdateDogLessonFailedSit(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1f0, 0x1f1, 0x1fc, 0x1fd, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 1);
}

void UpdateDogLessonFailedSitLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x4d, 0x4e, 0x4f, 0x50, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 2);
}

void UpdateDogLessonFailedSitRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x4d, 0x4e, 0x4f, 0x50, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 3);
}

void UpdateDogLessonFailedDown(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 4);
}

void UpdateDogLessonFailedDownLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 5);
}

void UpdateDogLessonFailedDownRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 6);
}

void UpdateDogLessonFailedLieLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1f2, 0x1f3, 0x1fe, 0x1ff, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 7);
}

void UpdateDogLessonFailedLieRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1f4, 0x1f5, 0x200, 0x201, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 8);
}

void UpdateDogLessonFailedSleepLeftA(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x51, 0x52, 0x53, 0x54, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 9);
}

void UpdateDogLessonFailedSleepRightA(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x55, 0x56, 0x57, 0x58, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xa);
}

void UpdateDogLessonFailedSleepLeftB(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x51, 0x52, 0x53, 0x54, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xb);
}

void UpdateDogLessonFailedSleepRightB(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x55, 0x56, 0x57, 0x58, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xc);
}

void UpdateDogLessonFailedBellyUpLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1f6, 0x1f7, 0x202, 0x203, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xd);
}
