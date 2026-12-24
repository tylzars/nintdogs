#include "main/code_02115084.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0203de80.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0208ad24.h"
#include "main/code_020ca3a8.h"
#include "main/code_021143e8.h"
#include "code_020a6d78.h"

const struct Unk02115084_110 data_02132260[5] = {
    {{{0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0},
      {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0},
      {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}, {0, 0, 0}}},
    {{{0xe66, 0x1000, 0x1000},  {0xb33, 0xd9a, 0xccd},    {0xc00, 0x1000, 0xe66},   {0x1000, 0x10cd, 0x10cd},
      {0xccd, 0xf33, 0x10cd},   {0x1000, 0x119a, 0x119a}, {0xe66, 0x1266, 0x1266},  {0x1000, 0xe14, 0xe3d},
      {0xe66, 0x14cd, 0x1000},  {0xe66, 0x1000, 0xe66},   {0xe66, 0xf33, 0xd9a},    {0xe66, 0x1333, 0x1333},
      {0x1000, 0x1400, 0x1333}, {0xe66, 0x1266, 0x119a},  {0x1000, 0x119a, 0x119a}, {0x1000, 0x1000, 0x1000},
      {0x1000, 0x1000, 0x1000}, {0x1000, 0x1266, 0x1333}, {0x1000, 0xf33, 0xe66},   {0x1000, 0x119a, 0x1000},
      {0x1000, 0x1000, 0xf85},  {0x1000, 0x10cd, 0x1266}, {0xc00, 0x1266, 0x1266}}},
    {{{0x1000, 0x1000, 0x1000}, {0xc00, 0xc00, 0xc00},    {0x1000, 0x119a, 0x119a}, {0xe66, 0xe66, 0xe66},
      {0xe66, 0x1000, 0x1000},  {0xf33, 0xf33, 0xf33},    {0x1000, 0x1000, 0x1000}, {0xd9a, 0xd9a, 0xd9a},
      {0x1000, 0x1000, 0x10cd}, {0xe66, 0xe66, 0xe66},    {0xc00, 0xc00, 0xc00},    {0x1266, 0x1333, 0x1333},
      {0x1000, 0x119a, 0x119a}, {0x1000, 0x1000, 0x119a}, {0x1000, 0x10cd, 0x10cd}, {0x1000, 0x1000, 0x1000},
      {0x1000, 0x1000, 0x1000}, {0xe66, 0xf33, 0xf33},    {0xe66, 0xe66, 0xe66},    {0x1000, 0x1000, 0x1000},
      {0x1000, 0x10cd, 0xe14},  {0x1000, 0x1000, 0x1000}, {0x1000, 0x119a, 0x119a}}},
    {{{0x119a, 0x1400, 0x159a}, {0xe66, 0x1000, 0x10cd},  {0x10cd, 0x1333, 0x1266}, {0x10cd, 0x14cd, 0x147b},
      {0x1000, 0x1000, 0x1000}, {0x1333, 0x14cd, 0x1666}, {0x119a, 0x119a, 0x1266}, {0xe66, 0xe66, 0xe66},
      {0x1333, 0x1400, 0x1666}, {0xd9a, 0x1000, 0xf33},   {0xccd, 0xe66, 0xe66},    {0x1333, 0x119a, 0x1400},
      {0x1333, 0x1266, 0x1333}, {0x1266, 0x1400, 0x1266}, {0x1000, 0x119a, 0x14cd}, {0x1000, 0x1000, 0x1000},
      {0x1000, 0x1000, 0x1000}, {0x10cd, 0x119a, 0x1266}, {0x1000, 0x1000, 0x10cd}, {0x1000, 0x147b, 0x1548},
      {0x1000, 0x1000, 0xf33},  {0x10cd, 0x119a, 0x11ec}, {0x119a, 0x1333, 0x14cd}}},
    {{{0x1266, 0x1333, 0x1266}, {0xe66, 0xe66, 0xd9a},    {0x119a, 0x10cd, 0xf33},  {0x119a, 0x10cd, 0xf33},
      {0x1000, 0x1000, 0x1000}, {0x119a, 0x10cd, 0x1000}, {0x119a, 0x119a, 0x1266}, {0xe66, 0xe66, 0xe66},
      {0x10cd, 0x1266, 0x119a}, {0xd9a, 0x1000, 0xf33},   {0xccd, 0xe66, 0xd9a},    {0x1333, 0x1333, 0x14cd},
      {0x1266, 0x1266, 0x1333}, {0x1000, 0x119a, 0xf33},  {0x1000, 0x107b, 0x119a}, {0x1000, 0x1000, 0x1000},
      {0x1000, 0x1000, 0x1000}, {0x119a, 0x119a, 0x10cd}, {0x1000, 0x1000, 0x1000}, {0x1000, 0x1000, 0xf5c},
      {0x1000, 0x1000, 0xf33},  {0x10cd, 0x1000, 0x1000}, {0x119a, 0x10cd, 0xf33}}}};
struct Unk0215a078B *data_0215a078;

static inline void func_0211576c_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline void func_0211576c_inline2(Vec3 *a0, s32 a1) {
    a0->x = (s32) (((s64) a0->x * a1 + 0x800) >> 12);
    a0->y = (s32) (((s64) a0->y * a1 + 0x800) >> 12);
    a0->z = (s32) (((s64) a0->z * a1 + 0x800) >> 12);
}

void func_02115c08(struct Unk021249c8 *a0) {
    func_0208ad24(&a0->mUnk_190, 0);
}

void func_02115b38(struct Unk021153a0 *a0, s32 a1, s32 a2) {
    void *v1;
    s32 v2;

    a0->mUnk_88 = a1;
    a0->mUnk_8c = a2;
    func_020ca4b0((struct Unk021249c8 *) a0, func_0211576c);
    v1 = func_01ffdb08(a2);
    func_020276a4(v1, 0);
    v2 = a0->mUnk_88 - 0x23;
    switch (v2) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
            func_020276a4(v1, 1);
            break;
    }
}

void func_02115b04(struct Unk021153a0 *a0) {
    void *v1;

    v1 = func_01ffdb08(a0->mUnk_8c);
    if (v1 == 0) {
        return;
    }
    func_020276a4(v1, 0);
}

static inline void func_0211576c_inline3(struct Unk021153a0 *a0, struct Unk027c0bbc *a1) {
    if (a0 != 0) {
        func_020ca750(a0, (u16) (a1->mUnk_00 | (a1->mUnk_01 << 5) | (a1->mUnk_02 << 10)));
    }
}

void func_0211576c(struct Unk021153a0 *a0) {
    struct Unk021153a0 *v1;
    void *v2;
    struct Unk02115084W *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    const struct Unk02115084X *v8;
    Vec3 b0[4];

    v1 = a0;
    v2 = func_01ffdb08(v1->mUnk_8c);
    if (v2 == 0) {
        return;
    }
    v3 = &data_02132514[v1->mUnk_88];
    v4 = v3->mUnk_02;
    switch (v3->mUnk_00) {
        case 0:
            break;
        case 1:
            if (func_02115060(v2) == 2) {
                v4 = 0xb;
            }
            break;
    }
    v5 = func_02028108(v2);
    v6 = func_02028120(v2);
    if (v5 == 2 && (u32) func_020280fc(v2) >= 1 && (u32) func_020280fc(v2) <= 3) {
        v5 = 0x16;
    }
    if (v4 == 0xb) {
        func_0202761c(v2, (Vec3 *) &b0[0]);
    }
    if (v4 == 0xc) {
        func_02027644(v2, (struct Unk02027644X *) &b0[0]);
    }
    func_02027168((s32) v2, (struct Unk02027168 *) v1->mUnk_3c, v4);
    func_0211576c_inline(&b0[1], v1->mUnk_3c[0].x, v1->mUnk_3c[0].y, v1->mUnk_3c[0].z);
    func_0211576c_inline(&b0[2], v1->mUnk_3c[1].x, v1->mUnk_3c[1].y, v1->mUnk_3c[1].z);
    func_0211576c_inline(&b0[3], v1->mUnk_3c[2].x, v1->mUnk_3c[2].y, v1->mUnk_3c[2].z);
    v7 = v3->mUnk_01;
    if (v7 == 0) {
        v1->mUnk_24 = v6;
        v1->mUnk_28 = v6;
        v1->mUnk_2c = v6;
    } else {
        v8 = &data_02132260[v7].mUnk_00[v5];
        v1->mUnk_24 = (s32) (((s64) v8->mUnk_00 * v6 + 0x800) >> 12);
        v1->mUnk_28 = (s32) (((s64) v8->mUnk_02 * v6 + 0x800) >> 12);
        v1->mUnk_2c = (s32) (((s64) v8->mUnk_04 * v6 + 0x800) >> 12);
    }
    func_0211576c_inline2(&b0[1], v3->mUnk_04[v5].mUnk_00);
    func_0211576c_inline2(&b0[2], v3->mUnk_04[v5].mUnk_02);
    func_0211576c_inline2(&b0[3], v3->mUnk_04[v5].mUnk_04);
    v1->mUnk_30 = b0[0].x + (s32) (((s64) v6 * (b0[1].x + b0[2].x + b0[3].x) + 0x800) >> 12);
    v1->mUnk_34 = b0[0].y + (s32) (((s64) v6 * (b0[1].y + b0[2].y + b0[3].y) + 0x800) >> 12);
    v1->mUnk_38 = b0[0].z + (s32) (((s64) v6 * (b0[1].z + b0[2].z + b0[3].z) + 0x800) >> 12);
    func_0211576c_inline3(v1, &data_027c0bbc);
}

void func_021156e0(s32 a0, s32 a1, s32 a2) {
    struct Unk021153a0 *v1;

    switch (a0) {
        case 0:
            v1 = func_02115050()->mUnk_150[a1].mUnk_04;
            func_02115b38(v1, a2, a1);
            v1->mUnk_90 = func_02114674(a1);
            data_0215a078->mUnk_08[a1] = v1;
            data_0215a078->mUnk_00[a1] = 2;
            break;
        case 1:
            data_0215a078->mUnk_08[a1] = 0;
            break;
    }
}

struct Unk0215a078B *func_021156d0(void) {
    return data_0215a078;
}

struct Unk0215a078B *func_02115658(s32 *a0) {
    s16 v1;

    data_0215a078 = func_020038a8(a0, 0x14);
    for (v1 = 0; v1 < 3; v1++) {
        data_0215a078->mUnk_00[v1] = 0;
        data_0215a078->mUnk_08[v1] = 0;
    }
    func_02114e70(a0);
    func_02114684(func_021156e0);
    func_02114d44();
    return data_0215a078;
}

struct Unk0215a078B **func_02115630(void) {
    func_02114ddc();
    data_0215a078 = 0;
    return &data_0215a078;
}

void func_02115624(struct Unk02025bfc *a0) {
    func_02114d28(a0);
}

void func_02115554(void) {
    s16 v1;
    struct Unk021153a0 *v2;
    struct Unk021153a0 *v3;
    s32 v4;
    struct Unk021153a0 *v5;
    struct Unk0215a078B *v6;
    s32 v7;
    struct Unk021153a0 *v8;

    func_0211493c();
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        if (func_01ffdb08(v1) == 0 && (v5 = data_0215a078->mUnk_08[v1])) {
            func_02115b04(v5);
            data_0215a078->mUnk_08[v1] = v2;
        }
        v6 = data_0215a078;
        if (!v6->mUnk_08[v1]) {
            v7 = v6->mUnk_00[v1];
            if (v7 != 0 && v7 == 2) {
                v6->mUnk_00[v1] = v4;
                v8 = data_0215a078->mUnk_08[v1];
                if (v8) {
                    func_02115b04(v8);
                    data_0215a078->mUnk_08[v1] = v3;
                }
                func_02114698(v1);
            }
        }
        v1++;
    } while (v1 < 3);
}

void func_02115548(void) {
    func_02114820();
}

s32 func_021154b4(s32 a0, s32 a1) {
    void *v1;
    struct Unk02114698B b0;

    v1 = func_01ffdb08(a0);
    if (v1 == 0) {
        return 0;
    }
    b0.mUnk_02 = a0;
    b0.mUnk_00 = a1;
    b0.mUnk_03 = data_02131750[func_02028108(v1)];
    b0.mUnk_04 = 0x94;
    if (func_021147b8(&b0) != 0) {
        data_0215a078->mUnk_00[a0] = 1;
        return 1;
    }
    return 0;
}

s32 func_02115428(s32 a0) {
    struct Unk0215a078B *v1;
    s32 v2;
    struct Unk021153a0 *v3;

    v1 = data_0215a078;
    v2 = v1->mUnk_00[a0];
    if (v2 == 0) {
        return 1;
    }
    if (v2 == 2) {
        v1->mUnk_00[a0] = 0;
        v3 = data_0215a078->mUnk_08[a0];
        if (v3) {
            func_02115b04(v3);
            data_0215a078->mUnk_08[a0] = 0;
        }
        if (func_02114698(a0) != 0) {
            return 1;
        }
    }
    return 0;
}

void func_021153e4(s32 a0) {
    s32 v1;
    struct Unk021153a0 *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = data_0215a078->mUnk_08[v1];
        if (v2 && a0 == v2->mUnk_8c) {
            v2->mUnk_20 = v2->mUnk_20 & ~1;
        }
    }
}

void func_021153a0(s32 a0) {
    s32 v1;
    struct Unk021153a0 *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = data_0215a078->mUnk_08[v1];
        if (v2 && a0 == v2->mUnk_8c) {
            v2->mUnk_20 = v2->mUnk_20 | 1;
        }
    }
}

s32 func_02115354(struct Unk020280c8 *a0) {
    s32 v1;

    v1 = func_020280c8(a0);
    if (v1 >= 0 && v1 <= 0xf) {
        return v1;
    }
    if (v1 >= 0x34 && v1 <= 0x37) {
        return v1;
    }
    return -1;
}

void func_02115084(struct Unk02115084Y *a0, void *a1, s32 a2) {
    s32 v2;
    s32 v3;
    struct Unk02115084W *v4;
    const struct Unk02115084X *v8;
    s32 v15;
    Vec3 b0[4];
    Vec3 b56;
    Vec3 b68;
    MtxFx43 b80;

    v2 = func_02028108(a1);
    v3 = func_02028120(a1);
    v4 = &data_02132514[a2];
    func_0202761c(a1, &b0[0]);
    func_02027168((s32) a1, (struct Unk02027168 *) (&b80), 0xb);
    func_0211576c_inline(&b0[1], b80.mRows[0].x, b80.mRows[0].y, b80.mRows[0].z);
    func_0211576c_inline(&b0[2], b80.mRows[1].x, b80.mRows[1].y, b80.mRows[1].z);
    func_0211576c_inline(&b0[3], b80.mRows[2].x, b80.mRows[2].y, b80.mRows[2].z);
    if (v4->mUnk_01 == 0) {
        v15 = v3;
    } else {
        v8 = &data_02132260[v4->mUnk_01].mUnk_00[v2];
        v15 = (s32) (((s64) v8->mUnk_02 * v3 + 0x800) >> 12);
    }
    func_0211576c_inline2(&b0[1], v4->mUnk_04[v2].mUnk_00);
    func_0211576c_inline2(&b0[2], v4->mUnk_04[v2].mUnk_02);
    func_0211576c_inline2(&b0[3], v4->mUnk_04[v2].mUnk_04);
    b56.x = b0[0].x + (s32) (((s64) v3 * (b0[1].x + b0[2].x + b0[3].x) + 0x800) >> 12);
    b56.y = b0[0].y + (s32) (((s64) v3 * (b0[1].y + b0[2].y + b0[3].y) + 0x800) >> 12);
    b56.z = b0[0].z + (s32) (((s64) v3 * (b0[1].z + b0[2].z + b0[3].z) + 0x800) >> 12);
    func_0211576c_inline(&b0[2], b80.mRows[1].x, b80.mRows[1].y, b80.mRows[1].z);
    func_01ff832c((s32) ((((s64) v15 << 0xb) + 0x800) >> 12), &b0[2], &b56, &b68);
    *(Vec3 *) a0 = b68;
}
