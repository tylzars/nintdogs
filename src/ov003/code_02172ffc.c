#include "ov003/code_02172ffc.h"
#include "ov003/code_02172e74.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov003/code_021734f8.h"

void func_ov003_021734bc(struct DogObject *a0) {
    func_ov003_021734f8(a0, 0x3b0, 0, 0x300, 1, 1, 1, 1, 0);
}

void func_ov003_021733f4(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 1;
    v2 = func_02028114(a0);
    v3 = func_0202507c(a0, 5, 0x11, MUL_FIXED12_ROUNDED_S64(v2, -0x276));
    v4 = 1;
    v5 = 0;
    v6 = 1;
    if (v3 != 0) {
        v1 = 0;
    }
    if (func_ov003_021734f8(a0, 0x3b0, 0, 0x300, v4, v5, v6, v1, 0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3b0);
}

void func_ov003_021733b8(struct DogObject *a0) {
    func_ov003_021734f8(a0, 0x3b0, 1, 0x200, 0, 0, 0, 0, 1);
}

static inline void func_ov003_021731b0_inline(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    if (func_0203547c(a0, 3) != 0) {
        v1 = func_02028114(a0);
        a0->mGravity = MUL_FIXED12_ROUNDED_S64(v1, -0x20);
        a0->mVelocity.y = -(a0->mGravity << 3);
    }
    v2 = func_02035450(a0, 3) != 0 && func_02035424(a0, 0x14) != 0;
    if (func_ov003_021734f8(a0, 0x3b0, 1, 0x200, 0, 0, 0, v2, 0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3b2);
}

void func_ov003_021732b4(struct DogObject *a0) {
    func_ov003_021731b0_inline(a0);
}

void func_ov003_021731b0(struct DogObject *a0) {
    func_ov003_021731b0_inline(a0);
}

void func_ov003_02173170(struct DogObject *a0) {
    func_ov003_021734f8(a0, 0x3b0, 2, 0x300, 1, 0, 0, 0, 0);
}

void func_ov003_021730b8(struct DogObject *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024f08(a0, 1, MUL_FIXED12_ROUNDED_S64(v1, 0x1eb));
    if (func_ov003_021734f8(a0, 0x3b0, 0, 0x300, 1, 0, 1, 0, 0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3b0);
}

void func_ov003_02172ffc(struct DogObject *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024f08(a0, 1, -MUL_FIXED12_ROUNDED_S64(v1, 0x1eb));
    if (func_ov003_021734f8(a0, 0x3b0, 0, 0x300, 1, 0, 1, 0, 0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3b0);
}
