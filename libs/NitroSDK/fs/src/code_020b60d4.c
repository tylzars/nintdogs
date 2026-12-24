#include "code_020b60d4.h"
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

s32 data_0213eeac = 0x6000;
s32 data_0213eea8 = 0x14cd;
s32 data_0213eea4 = 0x24cd;
s32 data_0213eea0 = 0x5000;
s32 data_0213ee9c = 0x1000;
s32 data_0213ee98 = 0x2000;
s32 data_0213ee94 = 0x8000;
s32 data_0213ee90 = 0x2000;
s32 data_0213ee8c = 0x2e66;
s32 data_0213ee88 = 0x6000;
s32 data_0213ee84 = 0x1a66;
s32 data_0213ee80 = 0x2800;
s32 data_0213ee7c = 0x5800;
s32 data_0213ee78 = 0x2333;
s32 data_0213ee74 = 0x2800;
s32 data_0213ee70 = 0x5000;
s32 data_0213ee6c = 0x2266;
s32 data_0213ee68 = 0x2266;
s32 data_0213ee64 = 0x5800;
s32 data_0213ee60 = 0x2ccd;
s32 data_0213ee5c = 0x2c00;
s32 data_0213ee58 = 0x5000;
s32 data_0213ee54 = 0x2ccd;
s32 data_0213ee50 = 0x28cd;
s32 data_0213eeb0 = 0x2800;

void func_020b6964(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_01ffdb08(a2);
    a0->mUnk_00 = a1->mUnk_00;
    func_020b2a54(v1, &a0->mUnk_0c);
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    v2 = data_0213eeb0;
    v3 = func_02028120(v1);
    v4 = func_02068654(
        func_02067ca0((s32) (((s64) v3 * v2 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v4 * 0x1680000 + 0x80000) >> 20);
}

void func_020b6740(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
    void *v1;
    s32 v11;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    void *v12;
    s32 v2;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        v9 = data_0213eea4;
        v11 = data_0213eea8;
        v10 = data_0213eeac;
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
        return;
    }
    if (func_02027458(v1) != 1) {
        return;
    }
    v2 = data_0213ee98;
    v3 = data_0213ee9c;
    v4 = data_0213eea0;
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
}

void func_020b651c(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
    void *v1;
    s32 v11;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    void *v12;
    s32 v2;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        v9 = data_0213ee8c;
        v11 = data_0213ee90;
        v10 = data_0213ee94;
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
        return;
    }
    if (func_02027458(v1) != 1) {
        return;
    }
    v2 = data_0213ee80;
    v3 = data_0213ee84;
    v4 = data_0213ee88;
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
}

void func_020b62f8(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
    void *v1;
    s32 v11;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    void *v12;
    s32 v2;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        v9 = data_0213ee74;
        v11 = data_0213ee78;
        v10 = data_0213ee7c;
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
        return;
    }
    if (func_02027458(v1) != 1) {
        return;
    }
    v2 = data_0213ee68;
    v3 = data_0213ee6c;
    v4 = data_0213ee70;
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
}

void func_020b60d4(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2) {
    void *v1;
    s32 v11;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    void *v12;
    s32 v2;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = func_01ffdb08(a2);
    if (func_02027458(v1) == 0) {
        v9 = data_0213ee5c;
        v11 = data_0213ee60;
        v10 = data_0213ee64;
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
        return;
    }
    if (func_02027458(v1) != 1) {
        return;
    }
    v2 = data_0213ee50;
    v3 = data_0213ee54;
    v4 = data_0213ee58;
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
}
