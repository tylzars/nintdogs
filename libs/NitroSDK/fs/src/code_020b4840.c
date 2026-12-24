#include "code_020b4840.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02067c84.h"
#include "code_02068654.h"
#include "code_020b23f4.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ffd8f8.h"

s32 data_0213edbc = 0x3800;
s32 data_0213edb8 = 0x3000;
s32 data_0213edb4 = 0x2666;
s32 data_0213edb0 = 0x1e66;
s32 data_0213edac = 0x2800;
s32 data_0213eda8 = 0x2000;
s32 data_0213eda4 = 0x1800;
s32 data_0213eda0 = 0x2333;
s32 data_0213ed9c = 0x3000;
s32 data_0213ed98 = 0x299a;
s32 data_0213ed94 = 0x3000;
s32 data_0213ed90 = 0x3000;
s32 data_0213ed8c = 0x2666;
s32 data_0213ed88 = 0x2800;
s32 data_0213ed84 = 0x5000;
s32 data_0213ed80 = 0x2800;
s32 data_0213ed7c = 0x3000;
s32 data_0213ed78 = 0x3000;
s32 data_0213ed74 = 0x2ccd;
s32 data_0213ed70 = 0x3000;
s32 data_0213ed6c = 0x2b33;
s32 data_0213ed68 = 0x299a;
s32 data_0213ed64 = 0x34cd;
s32 data_0213ed60 = 0x2b33;
s32 data_0213ed5c = 0x2000;
s32 data_0213ed58 = 0x3000;
s32 data_0213ed54 = 0x3000;
s32 data_0213ed50 = 0x1800;
s32 data_0213ed4c = 0x2800;
s32 data_0213ed48 = 0x2800;
s32 data_0213ed44 = 0x1333;
s32 data_0213ed40 = 0x2333;
s32 data_0213edc0 = 0x8000;

void func_020b52f4(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
    s32 v7;
    s32 v6;
    s32 v5;
    void *v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = data_0213edb8;
    v2 = data_0213edbc;
    v3 = data_0213edc0;
    v4 = func_01ffdb08(a2);
    a0->mUnk_00 = a1->mUnk_00;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v3;
    func_020b2a54(v4, &a0->mUnk_0c);
    v5 = func_02028120(v4);
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v2 * v5 + 0x800) >> 12);
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    v6 = func_02028120(v4);
    v7 = func_02068654(
        func_02067ca0((s32) (((s64) v1 * v6 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v7 * 0x1680000 + 0x80000) >> 20);
}

static inline void func_020b50d0_inline(struct Unk02067cbcB *a0, struct Unk020b4840 *a1, s32 a2, s32 *a3, s32 *a4,
                                        s32 *a5) {
    s32 v3;
    s32 v2;
    s32 v1;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = *a3;
    v2 = *a4;
    v3 = *a5;
    v4 = func_01ffdb08(a2);
    a0->mUnk_00 = a1->mUnk_00;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v3;
    func_020b2a54(v4, &a0->mUnk_0c);
    v5 = func_02028120(v4);
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v2 * v5 + 0x800) >> 12);
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    v6 = func_02028120(v4);
    v7 = func_02068654(
        func_02067ca0((s32) (((s64) v1 * v6 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v7 * 0x1680000 + 0x80000) >> 20);
}

void func_020b50d0(struct Unk02067cbcB *a0, struct Unk020b4840 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b50d0_inline(a0, a1, a2, &data_0213edac, &data_0213edb0, &data_0213edb4);
    } else if (func_02027458(v1) == 1) {
        func_020b50d0_inline(a0, a1, a2, &data_0213eda0, &data_0213eda4, &data_0213eda8);
    }
}

void func_020b4eac(struct Unk02067cbcB *a0, struct Unk020b4840 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed94, &data_0213ed98, &data_0213ed9c);
    } else if (func_02027458(v1) == 1) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed88, &data_0213ed8c, &data_0213ed90);
    }
}

void func_020b4c88(struct Unk02067cbcB *a0, struct Unk020b4840 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed7c, &data_0213ed80, &data_0213ed84);
    } else if (func_02027458(v1) == 1) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed70, &data_0213ed74, &data_0213ed78);
    }
}

void func_020b4a64(struct Unk02067cbcB *a0, struct Unk020b4840 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed64, &data_0213ed68, &data_0213ed6c);
    } else if (func_02027458(v1) == 1) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed58, &data_0213ed5c, &data_0213ed60);
    }
}

void func_020b4840(struct Unk02067cbcB *a0, struct Unk020b4840 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed4c, &data_0213ed50, &data_0213ed54);
    } else if (func_02027458(v1) == 1) {
        func_020b50d0_inline(a0, a1, a2, &data_0213ed40, &data_0213ed44, &data_0213ed48);
    }
}
