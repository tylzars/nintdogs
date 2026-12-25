#include "code_0204789c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02048360.h"

void func_02048350(struct DogObject *a0) {
    func_020485c4(a0, 0);
}

static inline void func_020482ec_inline(struct DogObject *a0, s32 a1) {
    s32 v3;
    v3 = PickRandomBelow_inline(0x32) == 0;
    func_02048360(a0, a1, v3);
}

void func_020482ec(struct DogObject *a0) {
    func_020482ec_inline(a0, 0);
}

void func_0204828c(struct DogObject *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    AddDogSideVelocity(a0, MUL_FIXED12_ROUNDED_S64(v1, 0x66));
    func_02048360(a0, 0, func_0203535c(a0));
}

void func_02048228(struct DogObject *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    AddDogSideVelocity(a0, -MUL_FIXED12_ROUNDED_S64(v1, 0x66));
    func_02048360(a0, 0, func_0203535c(a0));
}

static inline void func_020481c4_inline(void *a0, s32 a1) {
    s32 v1;

    v1 = func_02028114(a0);
    AddDogSideVelocityUpToFrame(a0, 0xb, MUL_FIXED12_ROUNDED_S64(v1, 0x5d));
    func_02048360(a0, a1, func_0203535c(a0));
}

static inline void func_0204815c_inline(void *a0, s32 a1) {
    s32 v1;

    v1 = func_02028114(a0);
    AddDogSideVelocityUpToFrame(a0, 0xb, -MUL_FIXED12_ROUNDED_S64(v1, 0x5d));
    func_02048360(a0, a1, func_0203535c(a0));
}

void func_020481c4(struct DogObject *a0) {
    func_020481c4_inline(a0, 0);
}

void func_0204815c(struct DogObject *a0) {
    func_0204815c_inline(a0, 0);
}

void func_02048138(struct DogObject *a0) {
    func_02048360(a0, 0, func_0203535c(a0));
}

void func_02048114(struct DogObject *a0) {
    func_02048360(a0, 0, func_0203535c(a0));
}

void func_020480f0(struct DogObject *a0) {
    func_02048360(a0, 0, func_0203535c(a0));
}

void func_020480cc(struct DogObject *a0) {
    func_02048360(a0, 0, func_0203535c(a0));
}

void func_02048060(struct DogObject *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    AddDogFrontVelocity(a0, MUL_FIXED12_ROUNDED_S64(v1, 0x6d));
    EndDogStateAtAnimEnd_inline(a0);
}

void func_02048050(struct DogObject *a0) {
    func_020485c4(a0, 1);
}

void func_02048040(struct DogObject *a0) {
    func_020485c4(a0, 1);
}

void func_02047fdc(struct DogObject *a0) {
    func_020482ec_inline(a0, 1);
}

void func_02047f78(struct DogObject *a0) {
    func_020481c4_inline(a0, 1);
}

void func_02047f10(struct DogObject *a0) {
    func_0204815c_inline(a0, 1);
}

void func_02047eac(struct DogObject *a0) {
    func_020482ec_inline(a0, 1);
}

void func_02047e48(struct DogObject *a0) {
    func_020482ec_inline(a0, 1);
}

void func_02047de4(struct DogObject *a0) {
    func_020482ec_inline(a0, 1);
}

void func_02047d80(struct DogObject *a0) {
    func_020482ec_inline(a0, 1);
}

static inline void func_02047cc0_inline(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (AddDogFrontVelocityBetweenFrames(a0, a1, a2, MUL_FIXED12_ROUNDED_S64(v1, 0x5c)) == 0) {
        v2 = func_02028114(a0);
        AddDogFrontVelocityBetweenFrames(a0, a3, a4, MUL_FIXED12_ROUNDED_S64(v2, 0x76));
    }
    EndDogStateAtAnimEnd_inline(a0);
}

void func_02047cc0(struct DogObject *a0) {
    func_02047cc0_inline(a0, 0x11, 0x25, 0x2c, 0x46);
}

void func_02047cb0(struct DogObject *a0) {
    func_020485c4(a0, 4);
}

void func_02047c0c(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (AddDogSideVelocityUpToFrame(a0, 0x16, MUL_FIXED12_ROUNDED_S64(v1, 0x5d)) == 0) {
        v2 = func_02028114(a0);
        AddDogSideVelocityBetweenFrames(a0, 0x17, 0x2c, MUL_FIXED12_ROUNDED_S64(v2, 0xba));
    }
    func_020485c4(a0, 7);
}

void func_02047b60(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (AddDogSideVelocityUpToFrame(a0, 0x16, -MUL_FIXED12_ROUNDED_S64(v1, 0x5d)) == 0) {
        v2 = func_02028114(a0);
        AddDogSideVelocityBetweenFrames(a0, 0x17, 0x2c, -MUL_FIXED12_ROUNDED_S64(v2, 0xba));
    }
    func_020485c4(a0, 8);
}

void func_02047b50(struct DogObject *a0) {
    func_020485c4(a0, 4);
}

void func_02047aec(struct DogObject *a0) {
    func_020482ec_inline(a0, 4);
}

void func_02047a88(struct DogObject *a0) {
    func_020482ec_inline(a0, 4);
}

void func_02047a24(struct DogObject *a0) {
    func_020482ec_inline(a0, 4);
}

void func_020479c0(struct DogObject *a0) {
    func_020482ec_inline(a0, 4);
}

void func_0204795c(struct DogObject *a0) {
    func_020482ec_inline(a0, 4);
}

void func_0204789c(struct DogObject *a0) {
    func_02047cc0_inline(a0, 0x1a, 0x2e, 0x35, 0x4f);
}
