#include "ov003/code_02170938.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "ov003/code_0216fc78.h"
#include "ov003/code_02172200.h"

void UpdateDogState43(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x1c, -1, 0x2000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (done == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xc);
}

void UpdateDogState44(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x1d, 0x189, 0x8000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (done == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xd);
}

void UpdateDogState45(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x1e, 0x18a, 0x8000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (done == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xe);
}

void UpdateDogState46(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, 0x1ee, 0x1ef, 0x1fa, 0x1fb, 0x64) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0);
}

void UpdateDogState47(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, 0x1f0, 0x1f1, 0x1fc, 0x1fd, 0x64) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 1);
}

void UpdateDogState48(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x4d, 0x4e, 0x4f, 0x50, 0x64) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 2);
}

void UpdateDogState49(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x4d, 0x4e, 0x4f, 0x50, 0x64) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 3);
}

void UpdateDogState50(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0x64) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 4);
}

void UpdateDogState51(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0x64) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 5);
}

void UpdateDogState52(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x49, 0x4a, 0x4b, 0x4c, 0x64) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 6);
}

void UpdateDogState53(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, 0x1f2, 0x1f3, 0x1fe, 0x1ff, 0x64) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 7);
}

void UpdateDogState54(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, 0x1f4, 0x1f5, 0x200, 0x201, 0x64) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 8);
}

void UpdateDogState55(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x51, 0x52, 0x53, 0x54, 0x64) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 9);
}

void UpdateDogState56(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x55, 0x56, 0x57, 0x58, 0x64) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xa);
}

void UpdateDogState57(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x51, 0x52, 0x53, 0x54, 0x64) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xb);
}

void UpdateDogState58(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 1, 0x55, 0x56, 0x57, 0x58, 0x64) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xc);
}

void UpdateDogState59(struct DogObject *dog) {
    if (UpdateDogPoseAnim(dog, 0, 0x1f6, 0x1f7, 0x202, 0x203, 0x64) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xd);
}
