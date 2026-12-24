#include "code_02043bbc.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02028490.h"
#include "code_02037a8c.h"
#include "code_02041bfc.h"
#include "code_0206cbc4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_0203ec80.h"
#include "main/code_020cfe78.h"
#include "main/data_0213aa1c.h"

struct Unk02043bbcC data_02134fc4[5] = {{{0x3e8, 0x3e8, 0, 0x7d0}, {0xbb9, 0xbb9, 0xbb9, 0xbb9}},
                                        {{0x3e8, 0x7d0, 0x3e8, 0x3e8}, {0xbb9, 0xbb9, 0xbb9, 0xbb9}},
                                        {{0x7d0, 0, 0x3e8, 0x3e8}, {0xbb9, 0xbb9, 0xbb9, 0xbb9}},
                                        {{0x3e8, 0x3e8, 0x7d0, 0}, {0xbb9, 0xbb9, 0xbb9, 0xbb9}},
                                        {{0x3e8, 0x7d0, 0, 0x3e8}, {0xbb9, 0xbb9, 0xbb9, 0xbb9}}};
s16 data_02135014[4][3][6] = {
    {{0, 0, 0, 0, -1, -1}, {0, 0, 0, 1000, -1, -1}, {0, 0, 0, -1, -1, -1}},
    {{0, 0, 0, 0, 1000, 2000}, {0, 0, 0, 1000, 2000, -1}, {0, 0, 0, 2000, -1, -1}},
    {{0, 0, 0, 2000, 4000, 6000}, {0, 0, 0, 2000, 4000, -1}, {0, 0, 0, 3000, -1, -1}},
    {{0, 0, 0, 2000, 4000, 6000}, {0, 0, 0, 2000, 4000, -1}, {0, 0, 0, 3000, -1, -1}},
};
struct Unk02043bbcB data_02135464[2][5] = {
    {{{0x1770, 0x1388, 0x1388, 0xfa0,  0x1770, 0x1388, 0xfa0, 0xfa0,  0x1388, 0xfa0, 0x1770,
       0xfa0,  0x1388, 0xfa0,  0x1388, 0x1388, 0x3e8,  0xfa0, 0x1388, 0x1388, 0xfa0, 0xfa0},
      {0x3e9, 0x7d1, 0x7d1, 0xbb9, 0x3e9, 0x7d1, 0xbb9, 0xbb9, 0x7d1, 0xbb9, 0x3e9,
       0xbb9, 0x7d1, 0xbb9, 0x7d1, 0x7d1, 0xfa1, 0xbb9, 0x7d1, 0x7d1, 0xbb9, 0xbb9}},
     {{0x1388, 0xfa0, 0xfa0, 0xfa0, 0xfa0, 0xfa0, 0xfa0, 0xfa0,  0xfa0, 0xfa0, 0x1388,
       0xfa0,  0xfa0, 0xfa0, 0xfa0, 0x3e8, 0x3e8, 0xfa0, 0x1770, 0xfa0, 0xfa0, 0x1770},
      {0x7d1, 0xbb9, 0xbb9, 0xbb9, 0xbb9, 0xbb9, 0xbb9, 0xbb9, 0xbb9, 0xbb9, 0x7d1,
       0xbb9, 0xbb9, 0xbb9, 0xbb9, 0xfa1, 0xfa1, 0xbb9, 0x3e9, 0xbb9, 0xbb9, 0x3e9}},
     {{0xfa0, 0x1770, 0xfa0,  0x1770, 0x1388, 0x1770, 0xfa0,  0x1770, 0x1770, 0x1388, 0xfa0,
       0xfa0, 0xfa0,  0x1388, 0x1770, 0x3e8,  0x3e8,  0x1770, 0xfa0,  0xfa0,  0x1388, 0xfa0},
      {0xbb9, 0x3e9, 0xbb9, 0x3e9, 0x7d1, 0x3e9, 0xbb9, 0x3e9, 0x3e9, 0x7d1, 0xbb9,
       0xbb9, 0xbb9, 0x7d1, 0x3e9, 0xfa1, 0xfa1, 0x3e9, 0xbb9, 0xbb9, 0x7d1, 0xbb9}},
     {{0xfa0,  0xfa0,  0x1770, 0xfa0, 0xfa0, 0xfa0,  0x1388, 0xfa0, 0xfa0,  0x1770, 0xfa0,
       0x1770, 0x1770, 0xfa0,  0xfa0, 0x3e8, 0x1388, 0xfa0,  0xfa0, 0x1770, 0xfa0,  0xfa0},
      {0xbb9, 0xbb9, 0x3e9, 0xbb9, 0xbb9, 0xbb9, 0x7d1, 0xbb9, 0xbb9, 0x3e9, 0xbb9,
       0x3e9, 0x3e9, 0xbb9, 0xbb9, 0xfa1, 0x7d1, 0xbb9, 0xbb9, 0x3e9, 0xbb9, 0xbb9}},
     {{0xfa0,  0xfa0, 0xfa0,  0x1388, 0xfa0, 0xfa0, 0x1770, 0x1388, 0xfa0, 0xfa0,  0xfa0,
       0x1388, 0xfa0, 0x1770, 0xfa0,  0x3e8, 0x3e8, 0x1388, 0xfa0,  0xfa0, 0x1770, 0x1388},
      {0xbb9, 0xbb9, 0xbb9, 0x7d1, 0xbb9, 0xbb9, 0x3e9, 0x7d1, 0xbb9, 0xbb9, 0xbb9,
       0x7d1, 0xbb9, 0x3e9, 0xbb9, 0xfa1, 0xfa1, 0x7d1, 0xbb9, 0xbb9, 0x3e9, 0x7d1}}},
    {{{0x1770, 0x1388, 0x1388, 0xfa0,  0x1770, 0x1388, 0xfa0, 0xfa0,  0x1388, 0xfa0, 0x1770,
       0xfa0,  0x1388, 0xfa0,  0x1388, 0x1388, 0x3e8,  0xfa0, 0x1388, 0x1388, 0xfa0, 0xfa0},
      {0x3e9, 0x7d1, 0x7d1, 0xbb9, 0x3e9, 0x7d1, 0xbb9, 0xbb9, 0x7d1, 0xbb9, 0x3e9,
       0xbb9, 0x7d1, 0xbb9, 0x7d1, 0x7d1, 0xfa1, 0xbb9, 0x7d1, 0x7d1, 0xbb9, 0xbb9}},
     {{0x1388, 0xfa0, 0xfa0, 0xfa0, 0xfa0, 0xfa0, 0xfa0, 0xfa0,  0xfa0, 0xfa0, 0x1388,
       0xfa0,  0xfa0, 0xfa0, 0xfa0, 0x3e8, 0x3e8, 0xfa0, 0x1770, 0xfa0, 0xfa0, 0x1770},
      {0x7d1, 0xbb9, 0xbb9, 0xbb9, 0xbb9, 0xbb9, 0xbb9, 0xbb9, 0xbb9, 0xbb9, 0x7d1,
       0xbb9, 0xbb9, 0xbb9, 0xbb9, 0xfa1, 0xfa1, 0xbb9, 0x3e9, 0xbb9, 0xbb9, 0x3e9}},
     {{0x1388, 0x1770, 0x1388, 0x1770, 0x1388, 0x1770, 0x1388, 0x1770, 0x1770, 0x1388, 0x1388,
       0x1388, 0x1388, 0x1388, 0x1770, 0x3e8,  0x3e8,  0x1770, 0x1388, 0xfa0,  0x1388, 0xfa0},
      {0x7d1, 0x3e9, 0x7d1, 0x3e9, 0x7d1, 0x3e9, 0x7d1, 0x3e9, 0x3e9, 0x7d1, 0x7d1,
       0x7d1, 0x7d1, 0x7d1, 0x3e9, 0xfa1, 0xfa1, 0x3e9, 0x7d1, 0xbb9, 0x7d1, 0xbb9}},
     {{0x1388, 0x1388, 0x1770, 0x1388, 0x1388, 0x1388, 0x1388, 0x1388, 0x1388, 0x1770, 0x1388,
       0x1770, 0x1770, 0x1388, 0xfa0,  0x3e8,  0x1388, 0x1388, 0x1388, 0x1770, 0xfa0,  0xfa0},
      {0x7d1, 0x7d1, 0x3e9, 0x7d1, 0x7d1, 0x7d1, 0x7d1, 0x7d1, 0x7d1, 0x3e9, 0x7d1,
       0x3e9, 0x3e9, 0x7d1, 0xbb9, 0xfa1, 0x7d1, 0x7d1, 0x7d1, 0x3e9, 0xbb9, 0xbb9}},
     {{0x1388, 0x1388, 0x1388, 0x1388, 0x1388, 0x1388, 0x1770, 0x1388, 0x1388, 0x1388, 0x1388,
       0x1388, 0x1388, 0x1770, 0xfa0,  0x3e8,  0x3e8,  0x1388, 0x1388, 0xfa0,  0x1770, 0x1388},
      {0x7d1, 0x7d1, 0x7d1, 0x7d1, 0x7d1, 0x7d1, 0x3e9, 0x7d1, 0x7d1, 0x7d1, 0x7d1,
       0x7d1, 0x7d1, 0x3e9, 0xbb9, 0xfa1, 0xfa1, 0x7d1, 0x7d1, 0xbb9, 0x3e9, 0x7d1}}}};
u8 data_021350a4[22] = {3, 3, 2, 4, 4, 2, 2, 4, 2, 4, 2, 2, 2, 2, 4, 2, 2, 4, 4, 4, 3, 3};
u8 data_021350ba[154] = {3, 3, 3, 2, 2, 3, 3, 2, 3, 2, 3, 3, 3, 3, 2, 3, 3, 2, 2, 2, 2, 2, 1, 1, 1, 3, 1, 2, 1, 3, 1,
                         1, 1, 1, 1, 1, 3, 1, 1, 3, 1, 3, 1, 1, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 5, 5, 3,
                         3, 3, 3, 3, 4, 2, 3, 2, 3, 1, 3, 3, 2, 4, 2, 2, 2, 3, 3, 3, 3, 2, 4, 3, 1, 3, 2, 3, 3, 3, 3,
                         3, 3, 3, 3, 2, 3, 3, 3, 3, 3, 3, 3, 3, 2, 3, 3, 2, 1, 3, 2, 4, 3, 4, 2, 4, 3, 4, 2, 2, 2, 3,
                         4, 3, 3, 4, 2, 3, 3, 1, 3, 3, 3, 2, 3, 2, 3, 2, 3, 2, 3, 3, 3, 2, 2, 3, 3, 2, 3, 2, 2, 3};

s16 data_02139b88[8] = {0x2710, 0, 0, 0x7d0, 0x3e8, 0, 0, 0x1f40};

s32 func_02044878(void) {
    return data_0214da84->mUnk_0e != 0;
}

void func_02044838(s32 a0) {
    s8 v1;
    struct Unk0200cf88 *v2;

    for (v1 = 0; v1 < 3; v1 = v1 + 1) {
        v2 = data_0214da84->mUnk_54[v1];
        if (v2 != 0) {
            v2->mUnk_b6 = 0xff;
        }
    }
}

struct Unk0200c0d8 *func_02044824(void) {
    return data_0214da84->mUnk_60;
}

void func_020447ac(void *a0) {
    struct Unk0214da84 *v1;
    Vec3 *v2;
    Vec3 *v3;

    v3 = a0;
    v1 = data_0214da84;
    if (v1->mUnk_64 == 0) {
        v1->mUnk_64 = data_0214da80;
        v2 = &data_0214da84->mUnk_68;
        *v2 = data_02159e94->mUnk_1c->mUnk_48;
        func_01ff8980(v2);
    }
    *v3 = data_0214da84->mUnk_68;
}

s32 func_02044788(s32 a0, s32 a1, s32 a2) {
    return data_0213aa1c[(s16) a0].mUnk_16[(s16) a1][a2];
}

struct Unk0204474c *func_0204474c(s32 a0, s32 a1) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    if (!v1->mUnk_19[a0]) {
        return 0;
    }
    return (struct Unk0204474c *) v1->mUnk_64c8[a0].mUnk_00[a1];
}

void func_02044710(s16 a0, struct Unk020cf098 *a1) {
    MIi_CpuCopy16(a1, &data_0214da84->mUnk_1a4[a0], 0x85c);
}

s32 func_020446fc(void) {
    return data_0214da84->mUnk_04;
}

s32 func_020446c4(void) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0204386c *v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_06;
    v3 = v1->mUnk_19[v2] != 0 ? &v1->mUnk_1a4[v2] : 0;
    return v3->mUnk_0c;
}

void func_020446b0(s32 a0) {
    data_0214da84->mUnk_44 = a0;
}

s32 func_0204469c(void) {
    return data_0214da84->mUnk_44;
}

s32 func_0204467c(void) {
    return data_0214da84->mUnk_13 == 3;
}

s32 func_0204464c(void) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    if (v1->mUnk_13 == 3) {
        v1->mUnk_13 = 1;
    }
    return data_0214da84->mUnk_13;
}

void func_0204462c(s32 a0) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    if (v1->mUnk_13 == 3) {
        v1->mUnk_13 = a0;
    }
}

static inline u16 func_020444b8_inline(s32 *a0) {
    s32 v1;

    v1 = *a0 * 0x10dcd + 1;
    *a0 = v1;
    return (u16) (v1 & 0xfff);
}

void func_020444b8(s32 *a0, s32 *a1, s32 *a2, s32 a3) {
    s32 v3;
    s16 v2;
    s32 v8;
    struct Unk0213aa1c *v4;

    v4 = &data_0213aa1c[a3];
    v2 = func_020444b8_inline(a2);
    v3 = 0;
    *a0 = (s32) (((s64) v4->mUnk_00 * ((s32) (((s64) v2 * 0x19a + 0x800) >> 12) + 0xf33) + 0x800) >> 12);
    *a1 = (s32) (((s64) *a0 * v4->mUnk_04 + 0x800) >> 12);
    v8 = *a1;
    if (v8 >= 0xccd) {
        v3 = v8 <= 0x119a ? 1 : 2;
    }
    switch (v3) {
        default:
            return;
        case 0:
            if (v8 < 0xa66) {
                *a1 = 0xa66;
            }
            if (*a1 > 0xc00) {
                *a1 = 0xc00;
            }
            return;
        case 1:
            if (v8 < 0xe66) {
                *a1 = 0xe66;
            }
            return;
        case 2:
            if (v8 < 0x1400) {
                *a1 = 0x1400;
            }
            return;
    }
}

static inline s32 func_02044340_inline(s32 a0, s32 a1) {
    enum { func_02044340_enum } v1;

    if (a0 >= a1) {
        v1 = func_02044340_enum;
        return v1;
    }
    return 0;
}

static inline u16 func_02044384_inline(s32 *a0, s32 a1) {
    s32 v1;

    v1 = *a0 * 0x10dcd + 1;
    *a0 = v1;
    return (u32) (a1 * (u16) v1) >> 0x10;
}

s32 func_02044384(s32 *a0, s32 a1, s32 a2) {
    if (a2 >= 0 && a2 < 4) {
        return (((u8(*)[44]) data_021350a4)[a2][a1] + func_02044384_inline(a0, ((u8(*)[44]) data_021350ba)[a2][a1])) &
               0xff;
    }
    if (a2 == 4) {
        switch (func_02044384_inline(a0, 0xa)) {
            case 0:
            case 1:
            case 2:
                return 0;
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
                return 1;
            case 8:
            case 9:
            default:
                return 2;
        }
    }
    return func_02044340_inline(a2, 5);
}

s32 func_02044340(s32 *a0, s32 a1, s32 a2) {
    if (a2 >= 0 && a2 < 8) {
        return data_02139b88[a2];
    }
    if (a2 >= 8 && a2 < 0xe) {
        return 0;
    }
    return func_02044340_inline(a2, 0xe);
}

void func_02044158(s32 *a0, s32 a1, s32 a2, s16 *a3, u8 *a4) {
    s16 v3;
    s32 v4;
    s16 v1;
    s32 v2;

    v3 = 0;
    v4 = 0;
    for (v1 = 0; v1 < 10; v1++) {
        a3[v1] = 0;
    }
    for (v2 = 0; v2 < 5; v2 = (s16) (v2 + 1)) {
        a3[v2] = ((struct Unk02043bbcB(*)[5]) data_02135464)[a2][v2].mUnk_00[a1] +
                 func_02044384_inline(a0, ((struct Unk02043bbcB(*)[5]) data_02135464)[a2][v2].mUnk_2c[a1]);
        if (a3[v2] > v4) {
            v4 = a3[v2];
            v3 = v2;
        }
    }
    for (v1 = 5; v1 < 9; v1++) {
        a3[v1] = data_02134fc4[v3].mUnk_00[v1 - 5] +
                 func_02044384_inline(a0, ((struct Unk02043bbcC *) data_02134fc4)[v3].mUnk_08[v1 - 5]);
    }
    switch (v3) {
        case 0:
            a4[1] = 1;
            a4[0] = 0;
            return;
        case 1:
            a4[1] = 0;
            a4[0] = 0;
            return;
        case 2:
            a4[1] = 0x17;
            a4[0] = 0;
            return;
        case 3:
            a4[1] = 0x16;
            a4[0] = 0;
            return;
        case 4:
            a4[1] = 0x15;
            a4[0] = 0;
            return;
        default:
            a4[1] = 0;
            a4[0] = 0;
            return;
    }
}

void *func_02044148(void) {
    return data_0214da84;
}

void func_02043bbc(void) {
    s8 v1;
    s8 v2;
    s8 v3;
    struct Unk02043bbcZ *v4;
    struct Unk02043bbcD *v5;
    s16 v6;
    s32 v7;
    Vec3 *v8;
    s32 *v9;
    Vec3 *v10;
    u16 b0[1];
    u16 b1[1];

    data_0214da80 = 0;
    data_0214da84->mUnk_10 = 0;
    data_0214da84->mUnk_11 = -1;
    data_0214da84->mUnk_12 = -1;
    for (v1 = 0; v1 < 3; v1++) {
        data_0214da84->mUnk_19[v1] = 0;
        data_0214da84->mUnk_1c[v1] = 0;
        data_0214da84->mUnk_48[v1] = 0;
        data_0214da84->mUnk_54[v1] = 0;
        data_0214da84->mUnk_740c[v1] = 0;
        func_020d054c(&data_0214da84->mUnk_1a4[v1].mUnk_00);
        for (v2 = 0; v2 < 0x14; v2++) {
            *(u16 *) b0 = 0;
            MIi_CpuClear16(*(u16 *) b0, data_0214da84->mUnk_1ab8[v1].mUnk_00[v2], 0x13c);
            *(u16 *) b1 = 0;
            MIi_CpuClear16(*(u16 *) b1, data_0214da84->mUnk_64c8[v1].mUnk_00[v2], 0x40);
        }
    }
    data_0214da84->mUnk_7420 = 0;
    data_0214da84->mUnk_60 = 0;
    for (v3 = 0; v3 < 0x40; v3++) {
        data_0214da84->mUnk_a4[v3] = 0;
    }
    v8 = &data_0214da84->mUnk_74;
    v8->x = 0;
    v8->y = 0;
    v8->z = 0;
    v9 = &data_0214da84->mUnk_80;
    v9[0] = 0;
    v9[1] = 0;
    v9[2] = 0;
    v10 = &data_0214da84->mUnk_8c;
    v10->x = 0;
    v10->y = 0;
    v10->z = 0;
    data_0214da84->mUnk_98 = 0;
    data_0214da84->mUnk_9c = 0;
    data_0214da84->mUnk_a0 = 0;
    data_0214da84->mUnk_06 = -1;
    for (v3 = 0; v3 < 3; v3++) {
        (&data_0214da84->mUnk_38)[v3] = 0;
    }
    for (v3 = 0; v3 < 3; v3++) {
        data_0214da84->mUnk_16[v3] = -1;
    }
    data_0214da84->mUnk_15 = -1;
    data_0214da84->mUnk_64 = 0;
    data_0214da84->mUnk_68.x = 0;
    data_0214da84->mUnk_68.y = 0;
    data_0214da84->mUnk_68.z = -0x1000;
    if (data_02139a48 != 0) {
        data_0214da84->mUnk_26 = 0xb4;
    } else {
        data_0214da84->mUnk_26 = 0;
    }
    data_0214da84->mUnk_04 = 0;
    data_0214da84->mUnk_28 = 0;
    data_0214da84->mUnk_07 = -1;
    data_0214da84->mUnk_08 = -1;
    data_0214da84->mUnk_09 = -1;
    data_0214da84->mUnk_40 = 0;
    data_0214da84->mUnk_14 = 0;
    data_0214da84->mUnk_2c = 0;
    data_0214da84->mUnk_2e = 0;
    data_0214da84->mUnk_30 = 0;
    data_0214da84->mUnk_32 = 0;
    data_0214da84->mUnk_34 = 0;
    data_0214da84->mUnk_36 = 0;
    data_0214da84->mUnk_0b = 1;
    data_0214da84->mUnk_0c = 0;
    data_0214da84->mUnk_24 = 0;
    data_0214da84->mUnk_05 = -1;
    data_0214da84->mUnk_0d = 1;
    data_0214da84->mUnk_0e = 0;
    data_0214da84->mUnk_0f = 0;
    data_0214da84->mUnk_22 = 0;
    v9 = &data_0214da84->mUnk_73c8;
    v9[0] = 0;
    v9[1] = 0;
    v9[2] = 0;
    v9 = &data_0214da84->mUnk_73d4;
    v9[0] = 0;
    v9[1] = 0;
    v9[2] = 0;
    for (v3 = 0; v3 < 9; v3++) {
        (&data_0214da84->mUnk_73e0)[v3] = 0;
    }
    data_0214da84->mUnk_2a = 0;
    data_0214da84->mUnk_0a = -1;
    data_0214da84->mUnk_20 = -1;
    data_0214da84->mUnk_7408 = 0;
    data_0214da84->mUnk_7404 = 0;
    data_0214da84->mUnk_741c = 0;
    data_0214da84->mUnk_7418 = 0;
    data_0214da84->mUnk_44 = -1;
    data_0214da84->mUnk_13 = 3;
    if (data_02159e7c->mUnk_00 != 3) {
        return;
    }
    v4 = func_0200c488(0, 0);
    if (v4 != 0) {
        data_0214da84->mUnk_74 = v4->mUnk_08;
    }
    v7 = data_0214da7c->mUnk_20[9].mUnk_02;
    for (v6 = 0; v6 < v7; v6++) {
        v5 = func_0200c488(9, v6);
        if (v5 != 0 && v5->mUnk_28 != 0) {
            data_0214da84->mUnk_32 = v5->mUnk_20 + 1;
        }
    }
}
