#include "ov003/code_02171588.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020ea53c.h"
#include "ov003/code_0216fc78.h"
#include "ov003/code_02172200.h"

void UpdateDogState25(struct DogObject *dog) {
    if (UpdateDogLearnedPose_inline(dog, 9) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogState26(struct DogObject *dog) {
    if (UpdateDogLearnedPose_inline(dog, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogState27(struct DogObject *dog) {
    if (UpdateDogLearnedPose_inline(dog, 0xb) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogState28(struct DogObject *dog) {
    if (UpdateDogLearnedPose_inline(dog, 0xc) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogState29(struct DogObject *dog) {
    if (UpdateDogLearnedPose_inline(dog, 0xd) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogState30(struct DogObject *dog) {
    if (UpdateDogLearnedPose_inline(dog, 0xe) == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
}

void UpdateDogState31(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x10, -1, 0);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (done == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0);
}

void UpdateDogState32(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x11, 0x27, 0);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (done == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 1);
}

void UpdateDogState33(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x12, -1, 0);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (done == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 2);
}

void UpdateDogState34(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x13, -1, 0);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (done == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 3);
}

void UpdateDogState35(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x14, -1, 0);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (done == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 4);
}

void UpdateDogState36(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x15, -1, 0);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (done == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 5);
}

void UpdateDogState37(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x16, -1, 0);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (done == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 6);
}

void UpdateDogState38(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x17, 0x68, 0xe000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (done == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 7);
}

void UpdateDogState39(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x18, 0x69, 0x2000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (done == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 8);
}

void UpdateDogState40(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x19, -1, 0xe000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (done == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 9);
}

void UpdateDogState41(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x1a, -1, 0x2000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (done == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xa);
}

void UpdateDogState42(struct DogObject *dog) {
    BOOL done;
    s32 state;

    done = UpdateDogLessonPose(dog, 0x1b, -1, 0xe000);
    state = dog->mState;
    if (state >= 0x10 && state <= 0x1e) {
        return;
    }
    if (done == 0) {
        return;
    }
    RequestDogCameraView2_inline(dog);
    SetDogStateByTrick_inline(dog, 0xb);
}
