#include "main/code_0211078c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020aa218.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "main/code_02110104.h"
#include "main/code_02110960.h"

void func_02110950(struct Unk021249c8 *a0, struct Unk0207d42cB **a1) {
    func_02110960(a0, a1, 0x43);
}

void func_02110940(struct Unk021249c8 *a0, struct Unk0207d42cB **a1) {
    func_02110960(a0, a1, 0x44);
}

void func_021108dc(struct Unk021249c8 *a0) {
    s32 v1;

    v1 = a0->mUnk_8c.mUnk_04;
    switch (v1) {
        case 0:
            func_020a7460(a0);
            return;
        case 1:
            break;
        case 2:
            a0->mUnk_b0.mUnk_0c.x = 0;
            a0->mUnk_b0.mUnk_0c.y = 0;
            a0->mUnk_b0.mUnk_0c.z = 0;
            MTX_Identity43_((MtxFx43 *) &a0->mUnk_b0.mUnk_18);
            func_020a7470(a0);
            break;
    }
}

void func_021108b8(struct Unk020ab798 *a0, struct Unk020ab798B *a1) {
    func_020b182c(a0, a1, 3);
    a0->mUnk_b0.mUnk_00.y = a0->mUnk_b0.mUnk_00.y + 0x52;
}

void func_021107c8(struct Unk021249c8 *a0, Vec3 *a1, MtxFx43 *a2) {
    Vec3 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = &a0->mUnk_b0.mUnk_0c;
    VEC_Add(v1, a1, v1);
    v2 = a0->mUnk_b0.mUnk_00.y;
    if (v2 < 0) {
        if (v2 <= 0) {
            v2 = -v2;
        }
        func_0208b948(&a0->mUnk_190, 0, v2);
        v3 = a0->mUnk_b0.mUnk_00.y;
        a0->mUnk_b0.mUnk_00.y = -(s32) (((s64) v3 * 0x668 + 0x800) >> 12);
        v4 = a0->mUnk_b0.mUnk_00.x;
        a0->mUnk_b0.mUnk_00.x = (s32) (((s64) v4 * 0xf37 + 0x800) >> 12);
        v5 = a0->mUnk_b0.mUnk_00.z;
        a0->mUnk_b0.mUnk_00.z = (s32) (((s64) v5 * 0xf37 + 0x800) >> 12);
    }
    a0->mUnk_b0.mUnk_18 = *a2;
}

void func_021107b4(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, 0, 0);
}

void func_0211078c(struct Unk021249c8 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 1;
    v2 = a0->mUnk_16c;
    if (v1 << a1 != 0) {
        v1 = 0;
    }
    a0->mUnk_16c = v2 & v1;
    a0->mUnk_b0.mUnk_00.y = a0->mUnk_b0.mUnk_00.y + 0x52;
}
