#include "main/code_020ac014.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201d674.h"
#include "code_02033bf4.h"
#include "code_02043bbc.h"
#include "code_02044898.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_0208b948.h"
#include "code_020a7924.h"
#include "code_020a9624.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020c27d0.h"
#include "itcm/code_01ffd8f8.h"
#include "code_020ac754.h"
#include "code_020ac82c.h"
#include "code_020ad4c8.h"
#include "code_020ae108.h"
#include "code_020aff08.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_0203ec80.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"

static inline s32 func_020ac014_inline(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 func_020ac014_inline2(s32 a, s32 b, s32 t) {
    return a + func_020ac014_inline(t, b - a);
}

static inline s32 func_020ac014_inline3(s32 a, s32 b) {
    return FX_Sqrt(func_020ac014_inline(a, a) + func_020ac014_inline(b, b));
}

static inline void func_020ac014_inline4(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void func_020ac014_inline5(struct Unk020ac97c *p, s32 a, s32 b) {
    if (b > 0x199) {
        p->mUnk_04 = func_02067ca0(a, b);
    } else {
        p->mUnk_04 = FX_Sqrt(0x63000);
    }
}

// non-matching: size, frame: sub sp #220 vs #212; the func_02044980 result at +0x18: r7 vs r8; asr #31 words with umull
// and mla vs smull in the products; 40 bytes smaller (0x718 vs 0x740)
s32 func_020ac014(struct Unk020abcfc *a0) {
    void *v1;
    struct Unk020ac97c *v2;
    void *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0203b934_108 *p;
    s32 n0;
    s32 n1;

    v1 = func_02044980(a0->mUnk_9c);
    v2 = a0->mUnk_214;
    if (data_021555f8->mUnk_24 != 0) {
        return func_020afbc4((struct Unk021249c8 *) a0);
    }
    if ((data_02159e94->mUnk_84 & 1) != 0) {
        Vec3 b0;
        Vec3 b1;
        Vec3 b2;
        Vec3 b3;
        Vec3 b4;
        Vec3 b5;
        Vec3 b6;

        func_020a99c0((s32) v1, (Vec3 *) &a0->mUnk_b0.mUnk_0c, (struct Unk020a99c0 *) &b0, (struct Unk020a99c0B *) &b1,
                      (struct Unk0206ab00 *) &b2);
        func_020a80bc(a0, &b3, (struct Unkov003_0218927cY *) 0x7000);
        func_020dc53c(v1, &a0->mUnk_b0.mUnk_0c, &b3);
        v4 = func_02067ca0((data_02159e94->mUnk_86 << 12) / 127, data_0213ea14);
        if (v4 > 0x1000) {
            v4 = 0x1000;
        }
        if (v4 < -0x1000) {
            v4 = -0x1000;
        }
        func_020ac014_inline4(&b4, 0, 0x1000, 0);
        func_01ff832c((struct Unkov003_0218927cY *) func_020ac014_inline(data_0213ea38, v4), (struct Unk0206ab00 *) &b0,
                      (struct Unk020285d8B *) &b4, (struct Unk020285d8B *) &b4);
        func_01ff832c((struct Unkov003_0218927cY *) 0x1000, (struct Unk0206ab00 *) &b1, (struct Unk020285d8B *) &b4,
                      (struct Unk020285d8B *) &b4);
        func_02006a20(&b4, &b4);
        func_020ac014_inline4(&b5, a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00, a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04,
                              a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08);
        func_020ac014_inline4(&b6, a0->mUnk_b0.mUnk_18.mUnk_18, a0->mUnk_b0.mUnk_18.mUnk_1c,
                              a0->mUnk_b0.mUnk_18.mUnk_20);
        VEC_CrossProduct(&b5, &b4, &b6);
        func_02006a20(&b6, &b6);
        VEC_CrossProduct(&b4, &b6, &b5);
        func_02006a20(&b5, &b5);
        a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b5.x;
        a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b5.y;
        a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b5.z;
        a0->mUnk_b0.mUnk_18.mUnk_0c = b4.x;
        a0->mUnk_b0.mUnk_18.mUnk_10 = b4.y;
        a0->mUnk_b0.mUnk_18.mUnk_14 = b4.z;
        a0->mUnk_b0.mUnk_18.mUnk_18 = b6.x;
        a0->mUnk_b0.mUnk_18.mUnk_1c = b6.y;
        a0->mUnk_b0.mUnk_18.mUnk_20 = b6.z;
        func_020ac014_inline5(v2, b4.y, func_020ac014_inline3(b4.x, b4.z));
        v3 = func_01ffdb08(func_020c2b8c(-1));
        if (v3 != 0 && func_02033ee8(v3) != 0) {
            return func_020afc84(a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                                 (s32(*)()) func_020ac96c, 0, (s32(*)()) func_020ac8bc, (s32(*)()) func_020ac82c,
                                 (s32(*)()) func_020ac754);
        }
        return func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108,
                             func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_020ac96c, 0,
                             (s32(*)()) func_020ac8bc, (s32(*)()) func_020ac82c, (s32(*)()) func_020ac754);
    }
    if (func_020d8594() != 0) {
        Vec3 b7;
        Vec3 b8;
        Vec3 b9;
        s32 v8;
        s32 v9;
        s32 v10;
        s32 v11;
        s32 v12;
        s32 v13;

        v8 = data_0213ea5c;
        v9 = data_0213ea60;
        v10 = data_0213ea54;
        v11 = data_0213ea58;
        v12 = data_02155610;
        v13 = data_0213ea50;
        func_020a99c0((s32) v1, (Vec3 *) &a0->mUnk_b0.mUnk_0c, (struct Unk020a99c0 *) &b7, (struct Unk020a99c0B *) &b8,
                      (struct Unk0206ab00 *) &b9);
        p = data_02159e94;
        n0 = p->mUnk_94;
        n1 = p->mUnk_98;
        v6 = func_020ae108(n0 << 12);
        v7 = func_020ae108(n1 << 12);
        func_020a98a0((struct Unk0206ab00 *) &b7, (struct Unk0206ab00 *) &b8, (struct Unk0206ab00 *) &b9, v6, v7,
                      func_020ac014_inline2(v11, v9, v6), func_020ac014_inline2(v10, v12, v7),
                      func_020ac014_inline2(v13, v8, v7), (struct Unk020285d8B *) &a0->mUnk_b0);
    } else {
        Vec3 b10;
        Vec3 b11;
        Vec3 b12;
        s32 v14;
        s32 v15;
        s32 v16;

        v14 = data_0213ea48;
        v15 = data_0215560c;
        v16 = data_0213ea4c;
        func_020a99c0((s32) v1, (Vec3 *) &a0->mUnk_b0.mUnk_0c, (struct Unk020a99c0 *) &b10,
                      (struct Unk020a99c0B *) &b11, (struct Unk0206ab00 *) &b12);
        p = data_02159e94;
        n0 = p->mUnk_94;
        n1 = p->mUnk_98;
        v6 = func_020ae108(n0 << 12);
        v7 = func_020ae108(n1 << 12);
        func_020a98a0((struct Unk0206ab00 *) &b10, (struct Unk0206ab00 *) &b11, (struct Unk0206ab00 *) &b12, v6, v7,
                      func_020ac014_inline2(v16, v16, v6), func_020ac014_inline2(v15, v15, v7),
                      func_020ac014_inline2(v14, v14, v7), (struct Unk020285d8B *) &a0->mUnk_b0);
    }
    v5 = func_020ac014_inline3(v6, v7);
    {
        Vec3 b13;

        func_020ac014_inline4(&b13, a0->mUnk_b0.mUnk_18.mUnk_0c, a0->mUnk_b0.mUnk_18.mUnk_10,
                              a0->mUnk_b0.mUnk_18.mUnk_14);
        func_020adef0((struct Unk020adef0 *) a0, (struct Unk020adef0B *) &a0->mUnk_b0, (struct Unk020adef0C *) &b13, v6,
                      v7);
    }
    if (func_020d8594() != 0) {
        if (v5 < data_0213ea90) {
            v2->mUnk_0c = data_0213ea98;
        } else if (v5 < data_0213ea8c) {
            s32 v17;

            v17 = data_0213ea8c - data_0213ea90;
            if (v17 == 0) {
                v2->mUnk_0c = data_0213ea8c;
            } else {
                v2->mUnk_0c =
                    func_020ac014_inline2(data_0213ea98, data_0213ea9c, func_02067ca0(v5 - data_0213ea90, v17));
            }
        } else {
            v2->mUnk_0c = data_0213ea9c;
        }
    } else {
        v2->mUnk_0c = data_0213ea94;
    }
    v2->mUnk_00 = func_020ac014_inline(
        data_0213ea74, func_02067ca0(FX_Sqrt(func_020ac014_inline(a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08,
                                                                  a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08) +
                                             func_020ac014_inline(a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00,
                                                                  a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00)),
                                     v2->mUnk_14->mUnk_08));
    v2->mUnk_08 = 0;
    func_02044838(func_0208b948(&a0->mUnk_190, 4, VEC_Mag((Vec3 *) &a0->mUnk_b0)));
    return func_020afbc4((struct Unk021249c8 *) a0);
}
