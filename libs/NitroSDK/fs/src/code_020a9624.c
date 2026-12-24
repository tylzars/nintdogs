#include "code_020a9624.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0201ca60.h"
#include "code_020681f8.h"
#include "code_020a7924.h"
#include "itcm/code_01ff8058.h"

s32 func_020a9a80(void) {
    return 0x5000;
}

void func_020a99c0(s32 a0, Vec3 *a1, struct Unk020a99c0 *a2, struct Unk020a99c0B *a3, struct Unk0206ab00 *a4) {
    struct Unk020a99c0Z *v1;
    s32 v2;
    s32 v3;
    struct Unk020a99c0Z b0;

    v1 = &b0;
    v1->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    VEC_Subtract(a1, (Vec3 *) v1, (Vec3 *) a4);
    a4->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0;
    func_02006a20(a4, a4);
    a3->mUnk_00 = 0;
    a3->mUnk_04 = 0x1000;
    a3->mUnk_08 = 0;
    v2 = NNS_G3dGlb.mUnk_64;
    v3 = NNS_G3dGlb.mUnk_58;
    a2->mUnk_00 = NNS_G3dGlb.mUnk_4c;
    a2->mUnk_04 = v3;
    a2->mUnk_08 = v2;
    a2->mUnk_00 = -a2->mUnk_00;
    a2->mUnk_04 = -a2->mUnk_04;
    a2->mUnk_08 = -a2->mUnk_08;
}

void func_020a9968(struct Unk020dc250 *a0, s32 *a1, s32 *a2) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    s32 v3;

    v1 = data_02159e94;
    v2 = v1->mUnk_94 << 0xc;
    v3 = v1->mUnk_98 << 0xc;
    if (v2 > 0x50000) {
        v2 = 0x50000;
    }
    if (v2 < -0x50000) {
        v2 = -0x50000;
    }
    if (v3 > 0x50000) {
        v3 = 0x50000;
    }
    if (v3 < -0x50000) {
        v3 = -0x50000;
    }
    *a1 = v2;
    *a2 = v3;
}

static inline s32 func_020a98a0_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

void func_020a98a0(struct Unk0206ab00 *a0, struct Unk0206ab00 *a1, struct Unk0206ab00 *a2, s32 a3, s32 a4, s32 a5,
                   s32 a6, s32 a7, struct Unk020285d8B *a8) {
    long v2;

    a8->mUnk_00 = 0;
    a8->mUnk_04 = 0;
    a8->mUnk_08 = 0;
    func_01ff832c(-func_020a98a0_inline(a5, a3), (Vec3 *) a0, (Vec3 *) a8, (Vec3 *) a8);
    func_01ff832c(func_020a98a0_inline(a6, v2 = a4), (Vec3 *) a1, (Vec3 *) a8, (Vec3 *) a8);

    if (v2 < 0) {
        v2 = -(v2 >> 1);
    }
    func_01ff832c(func_020a98a0_inline(a7, v2), (Vec3 *) a2, (Vec3 *) a8, (Vec3 *) a8);
}

static inline void func_020a9734_inline(struct Unk020a9734X *a2) {
    s32 v2;
    s32 v3;

    v2 = NNS_G3dGlb.mUnk_64;
    v3 = NNS_G3dGlb.mUnk_58;
    a2->mUnk_00 = NNS_G3dGlb.mUnk_4c;
    a2->mUnk_04 = v3;
    a2->mUnk_08 = v2;
    a2->mUnk_00 = -a2->mUnk_00;
    a2->mUnk_04 = -a2->mUnk_04;
    a2->mUnk_08 = -a2->mUnk_08;
}

static inline void func_020a9734_inline2(struct Unk020a9734W *a3) {
    a3->mUnk_00 = 0;
    a3->mUnk_04 = 0x1000;
    a3->mUnk_08 = 0;
}

void func_020a9734(struct Unk020dc250 *a0, void *a1, s32 a2, s32 a3, s32 a4, struct Unk0206ab00 *a5) {
    struct Unk020a9734Z *v1;
    struct Unk020a9734Y *v2;
    s32 v6;
    s32 v7;
    s32 b0;
    s32 b4;
    struct Unk020a9734X b8;
    struct Unk020a9734W b20;
    struct Unk020a9734Y b32;
    struct Unk020a9734Z b44;

    v1 = &b44;
    v1->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    VEC_Subtract(a1, (Vec3 *) v1, (Vec3 *) (&b32));
    b32.mUnk_04 = 0;
    v2 = &b32;
    func_02006a20(v2, v2);
    func_020a9734_inline2(&b20);
    func_020a9734_inline(&b8);
    func_020a9968(a0, &b0, &b4);
    v6 = b4;
    v7 = b0;
    a5->mUnk_00.mUnk_00.mUnk_00.mUnk_00 = 0;
    a5->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0;
    a5->mUnk_00.mUnk_00.mUnk_00.mUnk_08 = 0;
    func_01ff832c(-(s32) (((s64) a2 * v7 + 0x800) >> 12), (Vec3 *) &b8, (Vec3 *) a5, (Vec3 *) a5);
    func_01ff832c((s32) (((s64) a3 * v6 + 0x800) >> 12), (Vec3 *) &b20, (Vec3 *) a5, (Vec3 *) a5);
    if (v6 < 0) {
        v6 = -(v6 >> 1);
    }
    func_01ff832c((s32) (((s64) a4 * v6 + 0x800) >> 12), (Vec3 *) &b32, (Vec3 *) a5, (Vec3 *) a5);
}

void func_020a9624(Vec3 *a0, Vec3 *a1, s32 a2, Vec3 *a3) {
    Vec3 b0;
    s32 v1;

    if ((s64) a1->x * a1->x + (s64) a1->y * a1->y + (s64) a1->z * a1->z < *(s64 *) &data_02124d24) {
        *a3 = *a0;
    }
    b0.x = -a1->x;
    b0.y = -a1->y;
    b0.z = -a1->z;
    v1 = VEC_DotProduct(a0, &b0);
    if (v1 < 0) {
        v1 = 0;
    }
    func_01ff832c(v1 << 1, a1, a0, a3);
    if (a2 != 0x1000) {
        a3->x = (s32) (((s64) a3->x * a2 + 0x800) >> 12);
        a3->y = (s32) (((s64) a3->y * a2 + 0x800) >> 12);
        a3->z = (s32) (((s64) a3->z * a2 + 0x800) >> 12);
    }
}
