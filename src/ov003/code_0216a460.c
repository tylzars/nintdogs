#include "ov003/code_0216a460.h"
#include "ov003/code_0216ae78.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"

void func_ov003_0216ae38(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025850(a0);
}

void func_ov003_0216ade8(struct DogObject *a0) {
    s32 v1;
    s8 *v2;

    v1 = a0->mNextAnimIds[0];
    v2 = &a0->mWinkKind;
    if (v1 == 0x99) {
        v1 = 0x91;
    }
    a0->mNextAnimIds[0] = v1;
    a0->mLookMode = 9;
    *v2 = 4;
    func_020264e4(a0);
    func_02025850(a0);
}

void func_ov003_0216ada4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[1] = PickDogFungOrUpSubAnim(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025850(a0);
}

void func_ov003_0216ad70(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x9f;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025850(a0);
}

void func_ov003_0216ad28(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 1;
    a0->mLookMode = 9;
    a0->mSwingKind = 9;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

static inline void func_ov003_0216acd8_inline(struct DogObject *a0, s32 a1, s32 a2) {
    a0->mNextAnimIds[0] = a1;
    a0->mSwingKind = 9;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 9, a2);
    RequestDogPoseCamera(a0, a2);
}

void func_ov003_0216acd8(struct DogObject *a0) {
    func_ov003_0216acd8_inline(a0, 0x1a, 1);
}

void func_ov003_0216ac88(struct DogObject *a0) {
    func_ov003_0216acd8_inline(a0, 0x1c, 2);
}

void func_ov003_0216ac20(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x2a;
    a0->mLookMode = 9;
    a0->mSwingKind = 9;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 3, 1);
    func_020235a4(a0, 3, 1);
    RequestDogPoseCamera(a0, 3);
}

static inline void func_ov003_0216abc8_inline(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    a0->mNextAnimIds[0] = a1;
    a0->mLookMode = 9;
    a0->mSwingKind = 9;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, a2, 1);
    RequestDogPoseCamera(a0, a3);
}

void func_ov003_0216abc8(struct DogObject *a0) {
    func_ov003_0216abc8_inline(a0, 0x4f, 4, 4);
}

void func_ov003_0216ab70(struct DogObject *a0) {
    func_ov003_0216abc8_inline(a0, 0x70, 5, 5);
}

void func_ov003_0216ab18(struct DogObject *a0) {
    func_ov003_0216abc8_inline(a0, 0x71, 6, 6);
}

static inline void func_ov003_0216aa88_inline(struct DogObject *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    a0->mNextAnimIds[0] = a1;
    v1 = a0->mPrevState;
    v2 = v1 == 0x1ce || v1 == 0x1cf ? 0 : 9;
    a0->mLookMode = v2;
    a0->mSwingKind = 9;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, a2, 1);
    RequestDogPoseCamera(a0, a2);
}

void func_ov003_0216aa88(struct DogObject *a0) {
    func_ov003_0216aa88_inline(a0, 0x18b, 7);
}

void func_ov003_0216a9fc(struct DogObject *a0) {
    func_ov003_0216aa88_inline(a0, 0x18c, 8);
}

static inline void func_ov003_0216a9a0_inline(struct DogObject *a0, s32 a1) {
    a0->mNextAnimIds[0] = a1;
    a0->mNextAnimIds[1] = 0x30;
    a0->mLookMode = 9;
    a0->mSwingKind = 9;
    a0->mWinkKind = 3;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_0216a9a0(struct DogObject *a0) {
    func_ov003_0216a9a0_inline(a0, 1);
}

static inline void func_ov003_0216a934_inline(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    a0->mNextAnimIds[0] = a1;
    a0->mNextAnimIds[1] = 0x30;
    a0->mLookMode = 9;
    a0->mSwingKind = 9;
    a0->mWinkKind = 3;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, a2, 1);
    RequestDogPoseCamera(a0, a3);
}

void func_ov003_0216a934(struct DogObject *a0) {
    func_ov003_0216a934_inline(a0, 0x1a, 9, 1);
}

static inline void func_ov003_0216a8e8_inline(struct DogObject *a0, s32 a1) {
    a0->mNextAnimIds[0] = a1;
    a0->mSwingKind = 9;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
    RequestDogPoseCamera(a0, 0);
}

void func_ov003_0216a8e8(struct DogObject *a0) {
    func_ov003_0216a8e8_inline(a0, 0x218);
}

static inline void func_ov003_0216a86c_inline(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x2a;
    a0->mNextAnimIds[1] = 0x30;
    a0->mLookMode = 9;
    a0->mSwingKind = 9;
    a0->mWinkKind = 3;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, 3, 1);
    func_020235a4(a0, 3, 1);
    RequestDogPoseCamera(a0, 3);
}

void func_ov003_0216a86c(struct DogObject *a0) {
    func_ov003_0216a86c_inline(a0);
}

void func_ov003_0216a800(struct DogObject *a0) {
    func_ov003_0216a934_inline(a0, 0x4f, 4, 4);
}

void func_ov003_0216a794(struct DogObject *a0) {
    func_ov003_0216a934_inline(a0, 0x70, 5, 5);
}

void func_ov003_0216a728(struct DogObject *a0) {
    func_ov003_0216a934_inline(a0, 0x71, 6, 6);
}

static inline void func_ov003_0216a6c0_inline(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    a0->mNextAnimIds[0] = a1;
    a0->mLookMode = 9;
    a0->mSwingKind = 9;
    a0->mWinkKind = 3;
    func_020264e4(a0);
    func_02025594(a0);
    func_02023644(a0, a2, 1);
    RequestDogPoseCamera(a0, a3);
}

void func_ov003_0216a6c0(struct DogObject *a0) {
    func_ov003_0216a6c0_inline(a0, 0x18b, 7, 7);
}

void func_ov003_0216a65c(struct DogObject *a0) {
    func_ov003_0216a6c0_inline(a0, 0x18c, 8, 8);
}

void func_ov003_0216a600(struct DogObject *a0) {
    func_ov003_0216a9a0_inline(a0, 1);
}

void func_ov003_0216a594(struct DogObject *a0) {
    func_ov003_0216a934_inline(a0, 0x1a, 9, 1);
}

void func_ov003_0216a548(struct DogObject *a0) {
    func_ov003_0216a8e8_inline(a0, 0x218);
}

void func_ov003_0216a4cc(struct DogObject *a0) {
    func_ov003_0216a86c_inline(a0);
}

void func_ov003_0216a460(struct DogObject *a0) {
    func_ov003_0216a934_inline(a0, 0x4f, 4, 4);
}
