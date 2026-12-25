#include "ov003/code_02171588.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020ea53c.h"
#include "ov003/code_0216fc78.h"
#include "ov003/code_02172200.h"

void func_ov003_0217213c(struct DogObject *a0) {
    if (UpdateDogLearnedPose_inline(a0, 9) == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
}

void func_ov003_02172078(struct DogObject *a0) {
    if (UpdateDogLearnedPose_inline(a0, 0xa) == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
}

void func_ov003_02171fb4(struct DogObject *a0) {
    if (UpdateDogLearnedPose_inline(a0, 0xb) == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
}

void func_ov003_02171ef0(struct DogObject *a0) {
    if (UpdateDogLearnedPose_inline(a0, 0xc) == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
}

void func_ov003_02171e2c(struct DogObject *a0) {
    if (UpdateDogLearnedPose_inline(a0, 0xd) == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
}

void func_ov003_02171d68(struct DogObject *a0) {
    if (UpdateDogLearnedPose_inline(a0, 0xe) == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
}

void func_ov003_02171cc0(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x10, -1, 0);
    v2 = a0->mState;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
    SetDogStateByTrick_inline(a0, 0);
}

void func_ov003_02171c18(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x11, 0x27, 0);
    v2 = a0->mState;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
    SetDogStateByTrick_inline(a0, 1);
}

void func_ov003_02171b70(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x12, -1, 0);
    v2 = a0->mState;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
    SetDogStateByTrick_inline(a0, 2);
}

void func_ov003_02171ac8(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x13, -1, 0);
    v2 = a0->mState;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
    SetDogStateByTrick_inline(a0, 3);
}

void func_ov003_02171a20(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x14, -1, 0);
    v2 = a0->mState;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
    SetDogStateByTrick_inline(a0, 4);
}

void func_ov003_02171978(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x15, -1, 0);
    v2 = a0->mState;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
    SetDogStateByTrick_inline(a0, 5);
}

void func_ov003_021718d0(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x16, -1, 0);
    v2 = a0->mState;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
    SetDogStateByTrick_inline(a0, 6);
}

void func_ov003_02171828(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x17, 0x68, 0xe000);
    v2 = a0->mState;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
    SetDogStateByTrick_inline(a0, 7);
}

void func_ov003_02171780(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x18, 0x69, 0x2000);
    v2 = a0->mState;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
    SetDogStateByTrick_inline(a0, 8);
}

void func_ov003_021716d8(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x19, -1, 0xe000);
    v2 = a0->mState;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
    SetDogStateByTrick_inline(a0, 9);
}

void func_ov003_02171630(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x1a, -1, 0x2000);
    v2 = a0->mState;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
    SetDogStateByTrick_inline(a0, 0xa);
}

void func_ov003_02171588(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov003_021729a4(a0, 0x1b, -1, 0xe000);
    v2 = a0->mState;
    if (v2 >= 0x10 && v2 <= 0x1e) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
    SetDogStateByTrick_inline(a0, 0xb);
}
