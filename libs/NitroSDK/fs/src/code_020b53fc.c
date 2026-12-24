#include "code_020b53fc.h"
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

s32 data_0213ec84 = 0x34cd;
s32 data_0213ecfc = 0x3ccd;
s32 data_0213edc4 = 0x219a;
s32 data_0213edc8 = 0x1266;
s32 data_0213edcc = 0x6000;
s32 data_0213edd0 = 0x2c00;
s32 data_0213edd4 = 0x1000;
s32 data_0213edd8 = 0x74cd;
s32 data_0213eddc = 0x2000;
s32 data_0213ede0 = 0xa66;
s32 data_0213ede4 = 0x6000;
s32 data_0213ede8 = 0x2333;
s32 data_0213edec = 0xccd;
s32 data_0213edf0 = 0x7000;
s32 data_0213edf4 = 0x2b33;
s32 data_0213edf8 = 0x1666;
s32 data_0213ee00 = 0x219a;
s32 data_0213ee04 = 0x3ccd;
s32 data_0213ee08 = 0x2b33;
s32 data_0213ee0c = 0x1666;
s32 data_0213ee10 = 0x3ccd;
s32 data_0213ee14 = 0x34cd;
s32 data_0213ee18 = 0x219a;
s32 data_0213ee1c = 0x3ccd;
s32 data_0213ee20 = 0x2ccd;
s32 data_0213ee24 = 0x3400;
s32 data_0213ee28 = 0x5000;
s32 data_0213ee2c = 0x3333;
s32 data_0213ee30 = 0x3000;
s32 data_0213ee34 = 0x619a;
s32 data_0213ee38 = 0x3000;
s32 data_0213ee3c = 0x2800;
s32 data_0213ee40 = 0x5000;
s32 data_0213ee44 = 0x3000;
s32 data_0213ee48 = 0x2800;
s32 data_0213ee4c = 0x5000;

static inline void func_020b5eb0_inline(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2, s32 *a3, s32 *a4,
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

void func_020b5eb0(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ee44, &data_0213ee48, &data_0213ee4c);
    } else if (func_02027458(v1) == 1) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ee38, &data_0213ee3c, &data_0213ee40);
    }
}

void func_020b5c8c(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ee2c, &data_0213ee30, &data_0213ee34);
    } else if (func_02027458(v1) == 1) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ee20, &data_0213ee24, &data_0213ee28);
    }
}

void func_020b5a68(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ee14, &data_0213ee18, &data_0213ee1c);
    } else if (func_02027458(v1) == 1) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ee08, &data_0213ee0c, &data_0213ee10);
    }
}

void func_020b5844(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ec84, &data_0213ee00, &data_0213ee04);
    } else if (func_02027458(v1) == 1) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213edf4, &data_0213edf8, &data_0213ecfc);
    }
}

void func_020b5620(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213ede8, &data_0213edec, &data_0213edf0);
    } else if (func_02027458(v1) == 1) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213eddc, &data_0213ede0, &data_0213ede4);
    }
}

void func_020b53fc(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
    void *v1;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213edd0, &data_0213edd4, &data_0213edd8);
    } else if (func_02027458(v1) == 1) {
        func_020b5eb0_inline(a0, a1, a2, &data_0213edc4, &data_0213edc8, &data_0213edcc);
    }
}
