#include "ov003/code_02181254.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02189794.h"

void func_ov003_02181b3c(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s16 a4, s32 a5) {

    func_02024d30(a0, a3, a4, a5);
    func_ov003_02181254_inline3(a0);
    TurnDogCameraRelative_inline(a0, a1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}

void func_ov003_021818bc(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s16 a4, s32 a5, s16 a6, s16 a7, s32 a8) {

    if (func_02024d30(a0, a3, a4, a5) == 0) {
        func_02024d30(a0, a6, a7, a8);
    }
    func_ov003_02181254_inline3(a0);
    TurnDogCameraRelative_inline(a0, a1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}

void func_ov003_021816c8(struct DogObject *a0) {
    func_ov003_02181254_inline3(a0);
    func_0202f694(a0);
    if (func_0203535c(a0) != 0) {
        func_0203e5e8(a0, 0xed);
    }
}

void func_ov003_02181448(struct DogObject *a0) {
    if (func_0202517c(a0, 0x17, MulFixedRoundedWide_inline(func_02028114(a0), -249)) == 0) {
        func_0202507c(a0, 0x18, 0x2d, MulFixedRoundedWide_inline(func_02028114(a0), 0x4a));
    }
    func_ov003_02181254_inline3(a0);
    func_0202f694(a0);
    if (func_0203535c(a0) != 0) {
        func_0203e5e8(a0, 0xee);
    }
}

void func_ov003_02181254(struct DogObject *a0) {
    func_ov003_02181254_inline3(a0);
    func_0202f694(a0);
    if (func_0203535c(a0) != 0) {
        func_0203e5e8(a0, 0xef);
    }
}
