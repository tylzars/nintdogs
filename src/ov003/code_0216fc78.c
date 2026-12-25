#include "ov003/code_0216fc78.h"
#include "code_020a5ee4.h"
#include "ov003/code_02172200.h"

static inline void RequestDogTrickAction_inline(struct DogObject *dog) {
    struct Trick *trick;

    trick = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (trick == NULL) {
        return;
    }
    RequestDogAction(dog, (s16) (trick->mId + 0xc), trick->mVariantVotes[0]);
}

void UpdateDogLessonFailedBellyUpRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1f8, 0x1f9, 0x204, 0x205, 0x64)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xe);
}

void UpdateDogLessonOtherTrickStand(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1ee, 0x1ef, 0x1fa, 0x1fb, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 0);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickSit(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1f0, 0x1f1, 0x1fc, 0x1fd, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 1);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickSitLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x4d, 0x4e, 0x4f, 0x50, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 2);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickSitRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x4d, 0x4e, 0x4f, 0x50, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 3);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickDown(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 4);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickDownLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 5);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickDownRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 6);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickLieLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1f2, 0x1f3, 0x1fe, 0x1ff, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 7);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickLieRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1f4, 0x1f5, 0x200, 0x201, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 8);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickSleepLeftA(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x51, 0x52, 0x53, 0x54, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 9);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickSleepRightA(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x55, 0x56, 0x57, 0x58, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 0xa);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickSleepLeftB(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x51, 0x52, 0x53, 0x54, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 0xb);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickSleepRightB(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 1, 0x55, 0x56, 0x57, 0x58, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 0xc);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickBellyUpLeft(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1f6, 0x1f7, 0x202, 0x203, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 0xd);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogLessonOtherTrickBellyUpRight(struct DogObject *dog) {
    if (!UpdateDogPoseAnim(dog, 0, 0x1f8, 0x1f9, 0x204, 0x205, 0xa)) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 0xe);
    RequestDogTrickAction_inline(dog);
}
