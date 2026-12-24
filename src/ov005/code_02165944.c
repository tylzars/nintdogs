#include "ov005/code_02165944.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200e3f4.h"
#include "code_020135fc.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02081aec.h"
#include "code_020ab418.h"
#include "fixed_vector_math_4.h"
#include "itcm/code_01ffd8f8.h"
#include "ov005/code_0215eb94.h"
#include "ov005/code_02164d60.h"

// non-matching: size: 4 bytes larger (0xfc vs 0xf8); 7 words differ (first +0x70)
void func_ov005_02165bf0(struct Unk020b2748 *a0, void *a1) {
    struct Unkov005_021639d8 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_214;
    v2 = func_02027f68(a1, 7);
    v3 = (a0->mUnk_94 == 0x3e && func_020273e0(a1) == 0) ? 1 : a0->mUnk_94 == 0x3f && func_020273e0(a1) == 1;
    if (v3 != 0 && v2 >= 0x2710) {
        return;
    }
    if (v3 == 0 && v2 >= 0x2328) {
        return;
    }
    v4 = v1->mUnk_18;
    if (v3 != 0) {
        v3 = 2;
    }
    v1->mUnk_18 = v4 + 1;
    v5 = v1->mUnk_18;
    if (v3 == 0) {
        v3 = 4;
    }
    if (v5 >= v3) {
        v2 = (s16) (v2 + 1);
        v1->mUnk_18 = 0;
    }
    func_02027f30(a1, 7, v2);
}

// non-matching: frame, order: 54 words differ (first +0x24)
void func_ov005_02165ab0(struct Unk02081174 *a0) {
    struct Unk021249c8 *v1;
    void *v2;
    struct Unk0203b934_108 *v3;
    s32 v4;
    Vec3s16 *v5;
    s32 v6;
    s32 v7;
    u8 b0[8];
    s32 b8[4];

    v1 = data_ov005_02165fac;
    v2 = func_01ffdb08(*(s16 *) v1->mUnk_214);
    if (v2 == 0 || func_ov005_0215eb94(v2) == 0) {
        a0->mUnk_14.mUnk_08 |= 2;
        return;
    }
    a0->mUnk_14.mUnk_08 &= ~2;
    func_ov005_02165308(v1, b8);
    b8[2] = func_02028120(v2);
    a0->mUnk_20 = b8[0] + (*a0->mUnk_14.mUnk_04)->mUnk_04;
    a0->mUnk_24 = b8[1] + (*a0->mUnk_14.mUnk_04)->mUnk_08;
    a0->mUnk_28 = b8[2] + (*a0->mUnk_14.mUnk_04)->mUnk_0c;
    a0->mUnk_54 = (s16) func_02028120(v2);
    v3 = data_02159e94;
    v4 = v3->mUnk_94;
    if (v4 == 0 && v3->mUnk_98 == 0) {
        return;
    }
    v5 = (Vec3s16 *) b0;
    v6 = v3->mUnk_98;
    *(u16 *) b0 = v4;
    *(u16 *) (b0 + 2) = v6;
    *(u16 *) (b0 + 4) = 0;
    VEC_Fx16Normalize(v5, v5);
    v7 = *(u16 *) (b0 + 2);
    a0->mUnk_3c = *(u16 *) b0;
    a0->mUnk_3e = v7;
    a0->mUnk_40 = *(u16 *) (b0 + 4);
}

// non-matching: size: 32 bytes larger (0x18c vs 0x16c); 53 words differ (first +0x0)
void func_ov005_02165944(struct Unk02081b5c *a0) {
    void *v1;
    s32 v2;
    s64 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s64 v7;
    s32 v8;
    Vec3 b0;
    s32 b12[4];

    v1 = func_01ffdb08(*(s16 *) data_ov005_02165fac->mUnk_214);
    if (v1 == 0) {
        a0->mUnk_1c |= 2;
        return;
    }
    func_0202761c(v1, (struct Unk0202761cX *) &b0);
    func_020275cc(v1, (struct Unk020275ccX *) b12);
    v2 = func_02028120(v1);
    v3 = (u64) v2 * 0x99a;
    b0.z += (u32) ((s32) v3 + 0x800) >> 0xc |
            (s32) ((((s64) ((v2 >> 0x1f) * 0x99a + (v2 * 0 + (s32) (v3 >> 32))) << 32 | (u32) (s32) v3) + 0x800) >> 32)
                << 0x14;
    v4 = func_02028120(v1);
    v5 = v4 >> 0x1f;
    v6 = b12[2];
    v7 = (u64) v4 * 0x99a;
    b12[2] = v6 + ((u32) ((s32) v7 + 0x800) >> 0xc |
                   (s32) ((((s64) (v5 * 0x99a + (v4 * 0 + (s32) (v7 >> 32))) << 32 | (u32) (s32) v7) + 0x800) >> 32)
                       << 0x14);
    func_02081b5c(a0, (struct Unk02067cbc *) &b0, (struct Unk02067cbcB *) b12);
    v8 = func_02028120(v1);
    a0->mUnk_44 = (u32) ((v8 << 0xb) + 0x800) >> 0xc | ((((s64) v8 << 0xb) + 0x800) >> 32) << 0x14;
    a0->mUnk_54 = (s16) func_02028120(v1);
    if (func_02027f68(v1, 7) >= 0x2329) {
        a0->mUnk_1c &= ~2;
    } else {
        a0->mUnk_1c |= 2;
    }
}
