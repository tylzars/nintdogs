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

// non-matching: regs, order: 87 words differ (first +0x4)
void func_020b5eb0(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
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
        v2 = data_0213ee38;
        v3 = data_0213ee3c;
        v4 = data_0213ee40;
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
    v9 = data_0213ee44;
    v10 = data_0213ee4c;
    v11 = data_0213ee48;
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
void func_020b5c8c(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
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
        v2 = data_0213ee20;
        v3 = data_0213ee24;
        v4 = data_0213ee28;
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
    v9 = data_0213ee2c;
    v10 = data_0213ee34;
    v11 = data_0213ee30;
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
void func_020b5a68(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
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
        v2 = data_0213ee08;
        v3 = data_0213ee0c;
        v4 = data_0213ee10;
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
    v9 = data_0213ee14;
    v10 = data_0213ee1c;
    v11 = data_0213ee18;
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
void func_020b5844(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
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
        v2 = data_0213edf4;
        v3 = data_0213edf8;
        v4 = data_0213ecfc;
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
    v9 = data_0213ec84;
    v10 = data_0213ee04;
    v11 = data_0213ee00;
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
void func_020b5620(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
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
        v2 = data_0213eddc;
        v3 = data_0213ede0;
        v4 = data_0213ede4;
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
    v9 = data_0213ede8;
    v10 = data_0213edf0;
    v11 = data_0213edec;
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
void func_020b53fc(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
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
        v2 = data_0213edc4;
        v3 = data_0213edc8;
        v4 = data_0213edcc;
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
    v9 = data_0213edd0;
    v10 = data_0213edd8;
    v11 = data_0213edd4;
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
