#include "ov004/code_0216d62c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_020d6808.h"
#include "ov004/code_0216c0c4.h"

void func_ov004_0216d6c0(struct Unkov004_0216d678 *a0) {
    struct Unk0200cf88 *v1;
    s32 v2;
    s32 v3;
    Vec3 b0;

    v1 = func_ov004_0216c5a8(a0->mUnk_dc);
    if (v1 != 0) {
        v2 = func_02028120(v1);
        b0.x = ((s64) v2 * -0x6000 + 0x800) >> 12;
        v3 = func_02028120(v1);
        b0.y = ((s64) v3 * 0x6000 + 0x800) >> 12;
        b0.z = 0x1000;
    } else {
        b0.x = -0x6000;
        b0.y = 0x6000;
        b0.z = 0x1000;
    }
    a0->mUnk_e0 = 0;
    a0->mUnk_a4 = 0;
    a0->mUnk_a8 = b0;
}

void func_ov004_0216d678(struct Unkov004_0216d678 *a0) {
    struct Unkov004_0216d678Z b0;

    b0.mUnk_00.x = -0x8000;
    b0.mUnk_00.y = 0x4800;
    b0.mUnk_00.z = 0x1000;
    a0->mUnk_e0 = 0;
    a0->mUnk_a4 = 0;
    a0->mUnk_a8 = b0.mUnk_00;
}

void func_ov004_0216d62c(struct Unkov004_0216d62c *a0) {
    struct Unkov004_0216d62cZ b0;

    b0.mUnk_00.mUnk_00 = 0x8000;
    b0.mUnk_00.mUnk_04 = 0x5000;
    b0.mUnk_00.mUnk_08 = -0xa000;
    a0->mUnk_e0 = 1;
    a0->mUnk_a4 = 0;
    a0->mUnk_a8 = b0.mUnk_00;
}
