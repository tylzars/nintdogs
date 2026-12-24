#include "code_020b300c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "code_02068654.h"
#include "code_020a54c0.h"
#include "code_020a7924.h"
#include "code_020b23f4.h"
#include "code_020c27d0.h"
#include "fixed_arctangent.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0210e4ac.h"
#include "ov006/code_02160088.h"

s32 data_0213ec48 = -28672;
s32 data_0213ec60 = 0x1ccd;
s32 data_0213ec64 = 0x2666;
s32 data_0213ec68 = 0xa000;
s32 data_0213ec6c = 0x2000;
s32 data_0213ec70 = 0xf000;
s32 data_0213ec74 = 0x3000;
s32 data_0213ec78 = -12288;
s32 data_0213ec7c = 0xd800;
s32 data_0213ec80 = 0x2c00;
s32 data_0213ec88 = 0x2666;
s32 data_0213ec8c = 0x1800;
s32 data_0213ec90 = 0x2000;
s32 data_0213ec94 = 0x1666;
s32 data_0213ec98 = 0x800;
s32 data_0213ec9c = 0x8000;
s32 data_0213eca0 = 0x5000;
s32 data_0213eca4 = 0x2000;
s32 data_0213eca8 = 0x1666;
s32 data_0213ecac = 0x14000;
s32 data_0213ecb0 = 0xf000;
s32 data_0213ecb4 = 0x1e000;
s32 data_0213ecb8 = 0x1b000;
s32 data_0213ecbc = 0x13000;
s32 data_0213ecc0 = 0x14000;
s32 data_0213ecc4 = 0x4000;
s32 data_0213ecc8 = 0x4800;
s32 data_0213eccc = -26624;
s32 data_0213ecd0 = 0x14000;
s32 data_0213ecd4 = 0x4000;
s32 data_0213ecd8 = 0x4800;
s32 data_0213ecdc = -26624;
s32 data_0213ece0 = 0x4000;
s32 data_0213ece4 = 0x2000;
s32 data_0213ece8 = 0xf000;
s32 data_0213ecec = 0x11000;
s32 data_0213ecf0 = 0x3000;
s32 data_0213ecf4 = 0xa000;
s32 data_0213ecf8 = 0x1852;
s32 data_0213ed00 = 0x1b33;
s32 data_0213ed04 = 0x10000;
s32 data_0213edfc = 0x3800;
s32 data_02155628;
s32 data_0215562c;

void func_020b3b60(struct Unk020b3b60 *a0, s32 a1, s32 a2) {
    struct Unk020b3b60Z *v1;
    struct Unk02124e64 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02124e64 *v6;
    MtxFx43 *v7;
    struct Unk02124e64 *v8;
    MtxFx43 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    MtxFx43 b0;
    MtxFx43 b48;

    v1 = func_0200c488(0xf, a1);
    a0->mUnk_00 = v1->mUnk_08;
    v2 = data_02124e64;
    v3 = v1->mUnk_02 >> 4 << 1;
    v4 = v1->mUnk_04;
    v5 = v1->mUnk_06;
    MTX_RotX43_(&b0, v2->mUnk_00[v3], v2->mUnk_00[v3 + 1]);
    v6 = data_02124e64;
    MTX_RotY43_(&b48, v6->mUnk_00[v4 >> 4 << 1], v6->mUnk_00[(v4 >> 4 << 1) + 1]);
    v7 = &b0;
    func_01ff810c(v7, &b48, v7);
    v8 = data_02124e64;
    MTX_RotZ43_(&b48, v8->mUnk_00[v5 >> 4 << 1], v8->mUnk_00[(v5 >> 4 << 1) + 1]);
    v9 = &b0;
    func_01ff810c(v9, &b48, v9);
    v10 = b0.mRows[2].x;
    a0->mUnk_0c = v1->mUnk_08.mUnk_00 + (s32) (((s64) a2 * v10 + 0x800) >> 12);
    v11 = b0.mRows[2].y;
    a0->mUnk_10 = v1->mUnk_08.mUnk_04 + (s32) (((s64) a2 * v11 + 0x800) >> 12);
    v12 = b0.mRows[2].z;
    a0->mUnk_14 = v1->mUnk_08.mUnk_08 + (s32) (((s64) a2 * v12 + 0x800) >> 12);
    v13 = b0.mRows[1].z;
    v14 = b0.mRows[1].y;
    a0->mUnk_18 = b0.mRows[1].x;
    a0->mUnk_1c = v14;
    a0->mUnk_20 = v13;
    v15 = v1->mUnk_28 << 0xc;
    a0->mUnk_24 = v15 / 2;
}

void func_020b3a08(struct Unk02067cbcB *a0, struct Unk0206ab00 *a1, s32 a2, s32 a3) {
    s32 v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    Vec3 b0;
    struct Unk020b3a08Y b12;

    a0->mUnk_00 = a1->mUnk_00;
    v1 = -a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b0.y = 0;
    b0.x = v1;
    v2 = &b0;
    b0.z = -a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v3 = data_0213ed04;
    func_02006a20(v2, v2);
    v4 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b12.mUnk_04 = 0;
    b12.mUnk_00 = v4;
    b12.mUnk_08 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    func_01ff832c(v3, &b0, (Vec3 *) &b12, (Vec3 *) &a0->mUnk_0c);
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    v5 = func_020a7e48();
    v7 = (func_02028120((struct Unk02027b28 *) func_01ffdb08(a3)) << 1) / 2;
    v8 = data_0213ec80;
    v9 = (s32) (((s64) v7 * v8 + 0x800) >> 12);
    v10 = data_0213ecf8;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = data_0213ed00 + (s32) (((s64) v10 * v9 + 0x800) >> 12);
    v11 = FX_Atan2Idx(func_02067ca0(v9, a2), v5);
    a0->mUnk_24 = (s32) (((s64) v11 * 0x1680000 + 0x80000) >> 20);
}

void func_020b382c(struct Unk020b31c4 *a0, struct Unk0206ab00 *a1, s32 a2, s32 a3) {
    s32 v1;
    void *v2;
    s32 v3;
    Vec3 *v4;
    s32 v5;
    s32 v7;
    s32 v8;
    Vec3 *v9;
    s32 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    struct Unk020b382cW b36;

    v1 = func_020a7e48();
    v2 = func_01ffdb08(a3);
    v3 = data_0213ecf4;
    b0.x = -a1->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b0.y = 0;
    v4 = &b0;
    b0.z = -a1->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    func_02006a20(v4, v4);
    v5 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b12.y = 0;
    b12.x = v5;
    b12.z = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    func_01ff832c(v3, &b0, &b12, (Vec3 *) a0);
    v7 = func_02028120(v2);
    a0->mUnk_00.mUnk_04 = data_0213ecec + (s32) (((s64) data_0213ecf0 * v7 + 0x800) >> 12);
    v8 = data_0213ece8;
    b24.x = -a1->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b24.y = 0;
    v9 = &b24;
    b24.z = -a1->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    func_02006a20(v9, v9);
    v10 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b36.mUnk_04 = 0;
    b36.mUnk_00 = v10;
    b36.mUnk_08 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    func_01ff832c(v8, &b24, (Vec3 *) &b36, (Vec3 *) &a0->mUnk_00.mUnk_0c);
    a0->mUnk_00.mUnk_0c.mUnk_04 = data_0213ece4;
    a0->mUnk_00.mUnk_18.mUnk_00 = 0;
    a0->mUnk_00.mUnk_18.mUnk_04 = 0x1000;
    a0->mUnk_00.mUnk_18.mUnk_08 = 0;
    v12 = (func_02028120(v2) << 1) / 2;
    v13 = data_0213ece0;
    v14 = FX_Atan2Idx(func_02067ca0((s32) (((s64) v12 * v13 + 0x800) >> 12), a2), v1);
    a0->mUnk_00.mUnk_24 = (s32) (((s64) v14 * 0x1680000 + 0x80000) >> 20);
}

static inline void func_020b3708_inline(Vec3 *a0) {
    if ((s64) a0->x * a0->x + (s64) a0->y * a0->y + (s64) a0->z * a0->z >= data_02124d24) {
        func_02006a20(a0, a0);
    }
}

void func_020b3708(struct Unk020b31c4 *a0, struct Unk020b35b4 *a1) {
    Vec3 b0;
    Vec3 b12;
    struct Unk020285d8B b24;
    s32 v1;
    s32 v2;

    if (!a1) {
        return;
    }
    b24 = a1->mUnk_bc;
    v1 = a1->mUnk_e8;
    v2 = a1->mUnk_e4;
    b0.x = a1->mUnk_e0;
    b0.y = v2;
    b0.z = v1;
    b12.x = 0;
    b12.y = 0x1000;
    b12.z = 0;
    if (b0.y > 0) {
        b0.y = b0.y / 2;
        func_020b3708_inline(&b0);
    }
    func_01ff832c(data_0213ecdc, &b0, (Vec3 *) &b24, (Vec3 *) a0);
    func_01ff832c(data_0213ecd8, &b12, (Vec3 *) a0, (Vec3 *) a0);
    func_01ff832c(data_0213ecd4, &b0, (Vec3 *) &b24, (Vec3 *) &a0->mUnk_00.mUnk_0c);
    a0->mUnk_00.mUnk_18.mUnk_00 = 0;
    a0->mUnk_00.mUnk_18.mUnk_04 = 0x1000;
    a0->mUnk_00.mUnk_18.mUnk_08 = 0;
    a0->mUnk_00.mUnk_24 = data_0213ecd0;
}

void func_020b35b4(struct Unk020b31c4 *a0, struct Unk020b35b4 *a1) {
    s32 v1;
    struct Unk020285d8B *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Vec3 b0;
    Vec3 b12;
    struct Unk020285d8B b24;
    u8 b36[16];

    if (!a1) {
        return;
    }
    v1 = a1->mUnk_94;
    if (v1 != 0x40 && v1 != 0x41 && v1 != 0x42) {
        return;
    }
    if (func_0210f094(a1) != 0) {
        b24 = a1->mUnk_bc;
        VEC_Subtract((Vec3 *) &b24, (Vec3 *) (&a0->mUnk_00.mUnk_0c), (Vec3 *) b36);
        VEC_Add((Vec3 *) a0, (Vec3 *) b36, (Vec3 *) a0);
        a0->mUnk_00.mUnk_0c = b24;
    } else {
        v3 = &b24;
        *v3 = a1->mUnk_bc;
        v4 = a1->mUnk_e8;
        v5 = a1->mUnk_e4;
        v6 = data_0213eccc;
        b0.x = a1->mUnk_e0;
        b0.y = v5;
        b0.z = v4;
        b12.x = 0;
        b12.y = 0x1000;
        b12.z = 0;
        func_01ff832c(v6, &b0, (Vec3 *) v3, (Vec3 *) a0);
        func_01ff832c(data_0213ecc8, &b12, (Vec3 *) a0, (Vec3 *) a0);
        func_01ff832c(data_0213ecc4, &b0, (Vec3 *) &b24, (Vec3 *) &a0->mUnk_00.mUnk_0c);
    }
    a0->mUnk_00.mUnk_18.mUnk_00 = 0;
    a0->mUnk_00.mUnk_18.mUnk_04 = 0x1000;
    a0->mUnk_00.mUnk_18.mUnk_08 = 0;
    a0->mUnk_00.mUnk_24 = data_0213ecc0;
}

void func_020b34c8(struct Unk020b34c8 *a0, s32 a1) {
    void *v1;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = func_01ffdb08(a1);
    if (v1 != 0) {
        func_ov006_0216018c((struct Unkov006_0216018c *) &b0);
        func_020b2a54(v1, (struct Unk02067cbc *) &b12);
        VEC_Subtract(&b0, &b12, &b24);
        func_020c2c3c(&b24, 0x1e000);
        func_01ff832c(0x800, &b24, &b12, (Vec3 *) &a0->mUnk_0c);
    } else {
        a0->mUnk_0c = ((struct Unk020b34c8Z *) func_0200c488(0, 0))->mUnk_08;
    }
    a0->mUnk_00 = a0->mUnk_0c;
    a0->mUnk_00.mUnk_04 = a0->mUnk_00.mUnk_04 + data_0213ecbc;
    a0->mUnk_00.mUnk_08 = a0->mUnk_00.mUnk_08 + data_0213ecb8;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = data_0213ecb4;
}

void func_020b33ac(struct Unk020b33ac *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_ov006_021601ac();
    switch (v1) {
        case 1:
        case 2:
        case 3:
            v2 = data_0213ecac;
            func_020b2a54((struct Unk0200cf88 *) func_01ffdb08(a1), &a0->mUnk_0c);
            a0->mUnk_00 = a0->mUnk_0c;
            a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + data_0213ecbc;
            a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_08 + data_0213ecb8;
            a0->mUnk_18 = 0;
            a0->mUnk_1c = 0x1000;
            a0->mUnk_20 = 0;
            a0->mUnk_24 = v2;
            return;
    }
    v3 = data_0213ecb0;
    func_020b2a54((struct Unk0200cf88 *) func_01ffdb08(a1), &a0->mUnk_0c);
    a0->mUnk_00 = a0->mUnk_0c;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + data_0213ecbc;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00.mUnk_08 + data_0213ecb8;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = v3;
}

void func_020b31c4(struct Unk020b31c4 *a0, s32 a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;

    v1 = func_01ffdb08(a1);
    v2 = data_0213ec9c;
    v3 = func_02028120(v1);
    v5 = data_0213eca0 + (s32) (((s64) v3 * v2 + 0x800) >> 12);
    v4 = data_0213eca4;
    v6 = func_02028120(v1);
    v7 = data_0213eca8 + (s32) (((s64) v6 * v4 + 0x800) >> 12);
    a0->mUnk_00.mUnk_00 = data_0215562c;
    a0->mUnk_00.mUnk_04 = v7;
    a0->mUnk_00.mUnk_08 = v5;
    func_02027658(v1, (struct Unk02027658 *) (&a0->mUnk_00.mUnk_0c));
    v8 = a0->mUnk_00.mUnk_0c.mUnk_00;
    v9 = data_0213ec98;
    a0->mUnk_00.mUnk_0c.mUnk_00 = (s32) (((s64) v8 * v9 + 0x800) >> 12);
    v10 = data_0213ec90;
    v11 = func_02028120(v1);
    a0->mUnk_00.mUnk_0c.mUnk_04 = data_0213ec94 + (s32) (((s64) v11 * v10 + 0x800) >> 12);
    a0->mUnk_00.mUnk_0c.mUnk_08 = 0;
    a0->mUnk_00.mUnk_18.mUnk_00 = 0;
    a0->mUnk_00.mUnk_18.mUnk_04 = 0x1000;
    a0->mUnk_00.mUnk_18.mUnk_08 = 0;
    v12 = data_0213ec9c;
    v13 = func_02028120(v1);
    v14 = data_0213ec88;
    v15 = func_02028120(v1);
    v16 = func_02068654(func_02067ca0(data_0213ec8c + (s32) (((s64) v15 * v14 + 0x800) >> 12),
                                      data_0213eca0 + (s32) (((s64) v13 * v12 + 0x800) >> 12)));
    a0->mUnk_00.mUnk_24 = (s32) (((s64) v16 * 0x1680000 + 0x80000) >> 20);
}

void func_020b313c(struct Unk020b313c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = data_0213ec7c;
    v2 = data_0213edfc;
    a0->mUnk_00 = data_0213ec48;
    a0->mUnk_04 = v2;
    a0->mUnk_08 = v1;
    v3 = data_02155628;
    v4 = data_0213ec74;
    a0->mUnk_0c = data_0213ec78;
    a0->mUnk_10 = v4;
    a0->mUnk_14 = v3;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = data_0213ec70;
}

void func_020b300c(struct Unk02067cbcB *a0, s32 a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = func_01ffdb08(a1);
    func_020b2a54(v1, &a0->mUnk_0c);
    v2 = data_0213ec60;
    v3 = func_02028120(v1);
    a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v3 * v2 + 0x800) >> 12);
    v4 = data_0213ec68;
    v5 = func_02028120(v1);
    v6 = a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_08 + (s32) (((s64) v5 * v4 + 0x800) >> 12);
    v7 = data_0213ec6c;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v7;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08 = v6;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    v8 = data_0213ec64;
    v9 = func_02028120(v1);
    v10 = func_02068654(
        func_02067ca0((s32) (((s64) v9 * v8 + 0x800) >> 12), VEC_Distance((Vec3 *) (&a0->mUnk_0c), (Vec3 *) a0)));
    a0->mUnk_24 = (s32) (((s64) v10 * 0x1680000 + 0x80000) >> 20);
}
