#include "ov003/code_0216fc78.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "ov003/code_0216e3b0.h"
#include "ov003/code_0216e7fc.h"
#include "ov003/code_02172200.h"

static inline void RequestDogTrickAction_inline(struct DogObject *dog) {
    struct Trick *trick;

    trick = GetDogTrickRecord(dog, GetDogLessonSlot(dog));
    if (!trick) {
        return;
    }
    RequestDogAction(dog, (s16) (trick->mId + 0xc), trick->mVariantVotes[0]);
}

void UpdateDogState60(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, 0x1f8, 0x1f9, 0x204, 0x205, 0x64) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xe);
}

void UpdateDogState61(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, 0x1ee, 0x1ef, 0x1fa, 0x1fb, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 0);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogState62(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, 0x1f0, 0x1f1, 0x1fc, 0x1fd, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 1);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogState63(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x4d, 0x4e, 0x4f, 0x50, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 2);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogState64(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x4d, 0x4e, 0x4f, 0x50, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 3);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogState65(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 4);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogState66(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 5);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogState67(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 6);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogState68(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, 0x1f2, 0x1f3, 0x1fe, 0x1ff, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 7);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogState69(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, 0x1f4, 0x1f5, 0x200, 0x201, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 8);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogState70(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x51, 0x52, 0x53, 0x54, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 9);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogState71(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x55, 0x56, 0x57, 0x58, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 0xa);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogState72(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x51, 0x52, 0x53, 0x54, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 0xb);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogState73(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x55, 0x56, 0x57, 0x58, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 0xc);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogState74(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, 0x1f6, 0x1f7, 0x202, 0x203, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 0xd);
    RequestDogTrickAction_inline(dog);
}

void UpdateDogState75(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, 0x1f8, 0x1f9, 0x204, 0x205, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogState(dog, 0xe);
    RequestDogTrickAction_inline(dog);
}
