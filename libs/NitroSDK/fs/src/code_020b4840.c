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

// non-matching: regs, order: 87 words differ (first +0x4)
void func_020b50d0(struct Unk02067cbcB *a0, struct Unk020b4840 *a1, s32 a2) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    void *v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) != 0) {
        if (func_02027458(v1) != 1) {
            return;
        }
        v2 = data_0213eda0;
        v3 = data_0213eda4;
        v4 = data_0213eda8;
        v5 = func_01ffdb08(a2);
        a0->mUnk_00 = a1->mUnk_00;
        a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v4;
        func_020b2a54(v5, &a0->mUnk_0c);
        v6 = func_02028120(v5);
        a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
        a0->mUnk_18 = 0;
        a0->mUnk_1c = 0x1000;
        a0->mUnk_20 = 0;
        v7 = func_02028120(v5);
        v8 = func_02068654(
            func_02067ca0((s32) (((s64) v2 * v7 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
        a0->mUnk_24 = (s32) (((s64) v8 * 0x1680000 + 0x80000) >> 20);
        return;
    }
    v9 = data_0213edac;
    v10 = data_0213edb4;
    v11 = data_0213edb0;
    v12 = func_01ffdb08(a2);
    a0->mUnk_00 = a1->mUnk_00;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v10;
    func_020b2a54(v12, &a0->mUnk_0c);
    v13 = func_02028120(v12);
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v11 * v13 + 0x800) >> 12);
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    v14 = func_02028120(v12);
    v15 = func_02068654(
        func_02067ca0((s32) (((s64) v9 * v14 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v15 * 0x1680000 + 0x80000) >> 20);
}

// non-matching: regs, order: 87 words differ (first +0x4)
void func_020b4eac(struct Unk02067cbcB *a0, struct Unk020b4840 *a1, s32 a2) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    void *v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) != 0) {
        if (func_02027458(v1) != 1) {
            return;
        }
        v2 = data_0213ed88;
        v3 = data_0213ed8c;
        v4 = data_0213ed90;
        v5 = func_01ffdb08(a2);
        a0->mUnk_00 = a1->mUnk_00;
        a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v4;
        func_020b2a54(v5, &a0->mUnk_0c);
        v6 = func_02028120(v5);
        a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
        a0->mUnk_18 = 0;
        a0->mUnk_1c = 0x1000;
        a0->mUnk_20 = 0;
        v7 = func_02028120(v5);
        v8 = func_02068654(
            func_02067ca0((s32) (((s64) v2 * v7 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
        a0->mUnk_24 = (s32) (((s64) v8 * 0x1680000 + 0x80000) >> 20);
        return;
    }
    v9 = data_0213ed94;
    v10 = data_0213ed9c;
    v11 = data_0213ed98;
    v12 = func_01ffdb08(a2);
    a0->mUnk_00 = a1->mUnk_00;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v10;
    func_020b2a54(v12, &a0->mUnk_0c);
    v13 = func_02028120(v12);
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v11 * v13 + 0x800) >> 12);
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    v14 = func_02028120(v12);
    v15 = func_02068654(
        func_02067ca0((s32) (((s64) v9 * v14 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v15 * 0x1680000 + 0x80000) >> 20);
}

// non-matching: regs, order: 87 words differ (first +0x4)
void func_020b4c88(struct Unk02067cbcB *a0, struct Unk020b4840 *a1, s32 a2) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    void *v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) != 0) {
        if (func_02027458(v1) != 1) {
            return;
        }
        v2 = data_0213ed70;
        v3 = data_0213ed74;
        v4 = data_0213ed78;
        v5 = func_01ffdb08(a2);
        a0->mUnk_00 = a1->mUnk_00;
        a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v4;
        func_020b2a54(v5, &a0->mUnk_0c);
        v6 = func_02028120(v5);
        a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
        a0->mUnk_18 = 0;
        a0->mUnk_1c = 0x1000;
        a0->mUnk_20 = 0;
        v7 = func_02028120(v5);
        v8 = func_02068654(
            func_02067ca0((s32) (((s64) v2 * v7 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
        a0->mUnk_24 = (s32) (((s64) v8 * 0x1680000 + 0x80000) >> 20);
        return;
    }
    v9 = data_0213ed7c;
    v10 = data_0213ed84;
    v11 = data_0213ed80;
    v12 = func_01ffdb08(a2);
    a0->mUnk_00 = a1->mUnk_00;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v10;
    func_020b2a54(v12, &a0->mUnk_0c);
    v13 = func_02028120(v12);
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v11 * v13 + 0x800) >> 12);
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    v14 = func_02028120(v12);
    v15 = func_02068654(
        func_02067ca0((s32) (((s64) v9 * v14 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v15 * 0x1680000 + 0x80000) >> 20);
}

// non-matching: regs, order: 87 words differ (first +0x4)
void func_020b4a64(struct Unk02067cbcB *a0, struct Unk020b4840 *a1, s32 a2) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    void *v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) != 0) {
        if (func_02027458(v1) != 1) {
            return;
        }
        v2 = data_0213ed58;
        v3 = data_0213ed5c;
        v4 = data_0213ed60;
        v5 = func_01ffdb08(a2);
        a0->mUnk_00 = a1->mUnk_00;
        a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v4;
        func_020b2a54(v5, &a0->mUnk_0c);
        v6 = func_02028120(v5);
        a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
        a0->mUnk_18 = 0;
        a0->mUnk_1c = 0x1000;
        a0->mUnk_20 = 0;
        v7 = func_02028120(v5);
        v8 = func_02068654(
            func_02067ca0((s32) (((s64) v2 * v7 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
        a0->mUnk_24 = (s32) (((s64) v8 * 0x1680000 + 0x80000) >> 20);
        return;
    }
    v9 = data_0213ed64;
    v10 = data_0213ed6c;
    v11 = data_0213ed68;
    v12 = func_01ffdb08(a2);
    a0->mUnk_00 = a1->mUnk_00;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v10;
    func_020b2a54(v12, &a0->mUnk_0c);
    v13 = func_02028120(v12);
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v11 * v13 + 0x800) >> 12);
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    v14 = func_02028120(v12);
    v15 = func_02068654(
        func_02067ca0((s32) (((s64) v9 * v14 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v15 * 0x1680000 + 0x80000) >> 20);
}

// non-matching: regs, order: 87 words differ (first +0x4)
void func_020b4840(struct Unk02067cbcB *a0, struct Unk020b4840 *a1, s32 a2) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    void *v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) != 0) {
        if (func_02027458(v1) != 1) {
            return;
        }
        v2 = data_0213ed40;
        v3 = data_0213ed44;
        v4 = data_0213ed48;
        v5 = func_01ffdb08(a2);
        a0->mUnk_00 = a1->mUnk_00;
        a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v4;
        func_020b2a54(v5, &a0->mUnk_0c);
        v6 = func_02028120(v5);
        a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
        a0->mUnk_18 = 0;
        a0->mUnk_1c = 0x1000;
        a0->mUnk_20 = 0;
        v7 = func_02028120(v5);
        v8 = func_02068654(
            func_02067ca0((s32) (((s64) v2 * v7 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
        a0->mUnk_24 = (s32) (((s64) v8 * 0x1680000 + 0x80000) >> 20);
        return;
    }
    v9 = data_0213ed4c;
    v10 = data_0213ed54;
    v11 = data_0213ed50;
    v12 = func_01ffdb08(a2);
    a0->mUnk_00 = a1->mUnk_00;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v10;
    func_020b2a54(v12, &a0->mUnk_0c);
    v13 = func_02028120(v12);
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v11 * v13 + 0x800) >> 12);
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    v14 = func_02028120(v12);
    v15 = func_02068654(
        func_02067ca0((s32) (((s64) v9 * v14 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v15 * 0x1680000 + 0x80000) >> 20);
}
