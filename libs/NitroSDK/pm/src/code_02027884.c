#include "code_02027884.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200e3f4.h"
#include "code_020135fc.h"
#include "code_020142a4.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_02028490.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020ce6d0.h"
#include "ov004/code_0216c0c4.h"
#include "code_02099940.h"

u8 data_02139014[48] = {0xa, 0,    0x5a, 0,   0xa, 0x5a, 5,   5, 0x5a, 0xa, 0,   0x5a, 0,    0xa, 0x5a, 5,
                        5,   0x5a, 0x5a, 5,   5,   0x5a, 0xa, 0, 0x5a, 0,   0xa, 0xa,  0x5a, 0,   5,    0x5a,
                        5,   0,    0x5a, 0xa, 0xa, 0x5a, 0,   5, 0x5a, 5,   0,   0x5a, 0xa,  0,   0,    0};
struct Unk02139044 data_02139044[5] = {
    {{2, 2, 1, 1, 0}}, {{2, 2, 0, 0, 1}}, {{1, 0, 2, 2, 1}}, {{1, 0, 2, 2, 1}}, {{0, 1, 1, 1, 2}}};
struct Unk0213942c data_0213942c[19] = {{{3, 1, 2, 2, 2, 1, 0, 2, 1, 2, 2, 0, 2, 0, 2, 1, 2, 2, 0}},
                                        {{1, 3, 2, 2, 2, 2, 0, 0, 2, 0, 1, 1, 1, 2, 1, 1, 1, 2, 1}},
                                        {{2, 2, 3, 1, 1, 0, 2, 2, 2, 1, 2, 2, 2, 1, 1, 0, 0, 0, 2}},
                                        {{2, 2, 1, 3, 0, 0, 2, 1, 1, 1, 2, 2, 1, 0, 0, 2, 1, 0, 2}},
                                        {{2, 2, 1, 0, 3, 0, 2, 0, 0, 2, 2, 1, 0, 0, 0, 1, 1, 0, 2}},
                                        {{1, 2, 0, 0, 0, 3, 1, 1, 2, 2, 0, 1, 0, 0, 0, 1, 1, 0, 1}},
                                        {{0, 0, 2, 2, 2, 1, 3, 2, 1, 2, 2, 0, 0, 2, 2, 2, 0, 1, 0}},
                                        {{2, 0, 2, 1, 0, 1, 2, 3, 0, 0, 2, 1, 1, 1, 0, 1, 1, 1, 2}},
                                        {{1, 2, 2, 1, 0, 2, 1, 0, 3, 0, 1, 2, 2, 1, 0, 0, 2, 1, 2}},
                                        {{2, 0, 1, 1, 2, 2, 2, 0, 0, 3, 2, 1, 1, 2, 1, 1, 1, 2, 2}},
                                        {{2, 1, 2, 2, 2, 0, 2, 2, 1, 2, 3, 2, 0, 0, 1, 2, 2, 2, 1}},
                                        {{0, 1, 2, 2, 1, 1, 0, 1, 2, 1, 2, 3, 0, 1, 2, 0, 0, 2, 0}},
                                        {{2, 1, 2, 1, 0, 0, 0, 1, 2, 1, 0, 0, 3, 0, 0, 2, 2, 2, 1}},
                                        {{0, 2, 1, 0, 0, 0, 2, 1, 1, 2, 0, 1, 0, 3, 0, 1, 2, 0, 0}},
                                        {{2, 1, 1, 0, 0, 0, 2, 0, 0, 1, 1, 2, 0, 0, 3, 2, 2, 0, 2}},
                                        {{1, 1, 0, 2, 1, 1, 2, 1, 0, 1, 2, 0, 2, 1, 2, 3, 0, 1, 2}},
                                        {{2, 1, 0, 1, 1, 1, 0, 1, 2, 1, 2, 0, 2, 2, 2, 0, 3, 0, 0}},
                                        {{2, 2, 0, 0, 0, 0, 1, 1, 1, 2, 2, 2, 2, 0, 0, 1, 0, 3, 2}},
                                        {{0, 1, 2, 2, 2, 1, 0, 2, 2, 2, 1, 0, 1, 0, 2, 2, 0, 2, 3}}};

u8 data_02139e0c[6][9] = {{5, 4, 3, 2, 1, 3, 1, 0, 0}, {5, 4, 3, 2, 1, 3, 1, 0, 0}, {4, 5, 1, 3, 2, 3, 1, 0, 0},
                          {4, 5, 2, 3, 1, 3, 1, 0, 0}, {5, 4, 3, 2, 1, 3, 1, 0, 0}, {5, 4, 3, 2, 1, 3, 1, 0, 0}};

static inline BOOL func_0202818c_inline(struct Unk0202818cW *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_f0;
    if (v1 >= 4 && v1 <= 8) {
        return 1;
    }
    if (v1 == 0x57) {
        return 1;
    }
    v2 = a0->mUnk_ea;
    return (v2 >= 0xf && v2 <= 0x4b) ? 1 : v2 >= 0x119 && v2 <= 0x13c;
}

static inline BOOL func_0202818c_inline2(struct Unk0202818cW *a0) {
    s32 v1;

    if (func_0202818c_inline(a0)) {
        return 0;
    }
    v1 = a0->mUnk_ea;
    if (v1 >= 0x478 && v1 <= 0x47e) {
        return 0;
    }
    if (v1 >= 0x4c7 && v1 <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

void func_0202818c(struct Unk0202818cW *a0) {
    struct Unk0202818cU *v2;
    s32 v7;
    s32 v9;
    s32 v10;
    s16 v17;
    s16 v18;
    Vec3 b0;
    Vec3 b12;

    v2 = func_ov004_0216c650(a0->mUnk_88);
    if (!func_0202818c_inline2(a0)) {
        return;
    }
    v7 = a0->mUnk_ea;
    if (v7 >= 0x4a5 && v7 <= 0x4a6) {
        return;
    }
    if (!v2) {
        return;
    }
    b12 = v2->mUnk_a8;
    VEC_Subtract(&b12, (Vec3 *) a0->mUnk_2d0, &b0);
    v9 = VEC_Mag(&b0);
    v10 = v9 - (v2->mUnk_d8 << 1);
    if (v10 > 0) {
        b0.y = 0;
        func_01ff832c(func_02067ca0(v10, v9) >> 6, &b0, (Vec3 *) &a0->mUnk_260, (Vec3 *) &a0->mUnk_260);
        if (func_0202818c_inline2(a0) && data_02139e4c.mUnk_00[a0->mUnk_fa] <= data_02139e4c.mUnk_0c) {
            a0->mUnk_fa = 6;
        }
        v17 = a0->mUnk_9e8->mUnk_18[5] + 5;
        a0->mUnk_d2 = 1;
        if (v17 < 0) {
            v17 = 0;
        }
        if (v17 > 0x2710) {
            v17 = 0x2710;
        }
        a0->mUnk_9e8->mUnk_18[5] = v17;
    } else {
        v18 = a0->mUnk_9e8->mUnk_18[5] - 1;
        a0->mUnk_d2 = 1;
        if (v18 < 0) {
            v18 = 0;
        }
        if (v18 > 0x2710) {
            v18 = 0x2710;
        }
        a0->mUnk_9e8->mUnk_18[5] = v18;
    }
    a0->mUnk_490 = b0;
}

void func_02028188(void) {}

void func_02028184(void) {}

void func_02028174(struct Unkov003_02187774 *a0) {
    a0->mUnk_d2 = 1;
}

struct Unk020cf098 *func_0202816c(struct Unk02027f7c *a0) {
    return a0->mUnk_9e8;
}

void func_0202812c(struct Unk0202812c *a0) {
    struct Unk020cf098 *v1;
    u8 *v2;
    u8 *v3;

    v1 = a0->mUnk_9e8;
    a0->mUnk_d2 = 1;
    v2 = &v1->mUnk_74;
    v3 = &v2[1];
    *v3 = v2[1] + 0xc;
    for (;;) {
        if (v2[1] < 0x18) {
            break;
        }
        *v3 -= 0x18;
    }
}

s32 func_02028120(struct Unk02027b28 *a0) {
    return a0->mUnk_9e8->mUnk_08;
}

s32 func_02028114(void *a0) {
    struct Unk02027f7c *v0;

    v0 = a0;
    return v0->mUnk_9e8->mUnk_0c;
}

s32 func_02028108(struct Unk02028108 *a0) {
    return a0->mUnk_9e8->mUnk_00;
}

s32 func_020280fc(struct Unk020280fc *a0) {
    return a0->mUnk_9e8->mUnk_02;
}

s32 func_020280f0(void *a0) {
    struct Unk02027f7c *v0;

    v0 = a0;
    return v0->mUnk_9e8->mUnk_03;
}

void *func_020280e4(struct Unk020280e4 *a0) {
    return a0->mUnk_9e8->mUnk_78;
}

void *func_020280d4(struct Unk020280d4Z *a0, s32 a1) {
    return &a0->mUnk_9e8->mUnk_540[a1];
}

s32 func_020280c8(struct Unk020280c8 *a0) {
    return a0->mUnk_9e8->mUnk_06;
}

void func_020280b0(struct Unk020280b0 *a0, s32 a1) {
    a0->mUnk_d2 = 1;
    a0->mUnk_9e8->mUnk_06 = a1;
}

s32 func_020280a0(struct Unk02027b28 *a0, s32 a1) {
    return a0->mUnk_9e8->mUnk_10[a1];
}

void func_0202801c(struct Unkov003_02187774 *a0, s32 a1, s32 a2) {
    s16 v1;
    s32 v2;
    s32 v3;
    struct Unk020cf098 *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a1;
    v2 = (a0->mUnk_9e8)->mUnk_50[v1];
    a0->mUnk_d2 = 1;
    v3 = a2 + v2;
    v4 = a0->mUnk_9e8;
    v5 = v4->mUnk_3c[v1];
    v6 = v5 + 0xffffec78;
    v7 = v5 + 0x1388;
    if (v3 < v6) {
        v3 = v6;
    }
    if (v3 > v7) {
        v3 = v7;
    }
    if (v3 < 0) {
        v3 = 0;
    }
    if (v3 > 0x2710) {
        v3 = 0x2710;
    }
    v4->mUnk_50[v1] = v3;
}

s32 func_02028004(struct Unk02027f7c *a0, s32 a1) {
    return (s16) a0->mUnk_9e8->mUnk_50[(s16) (a1 + 5)];
}

void func_02027f7c(struct Unk02027f7c *a0, s32 a1, s32 a2) {
    s16 v1;
    s32 v2;
    s32 v3;
    struct Unk020cf098 *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a1 + 5;
    v2 = a0->mUnk_9e8->mUnk_50[v1];
    a0->mUnk_d2 = 1;
    v3 = a2 + v2;
    v4 = a0->mUnk_9e8;
    v5 = v4->mUnk_3c[v1];
    v6 = v5 + 0xffffec78;
    v7 = v5 + 0x1388;
    if (v3 < v6) {
        v3 = v6;
    }
    if (v3 > v7) {
        v3 = v7;
    }
    if (v3 < 0) {
        v3 = 0;
    }
    if (v3 > 0x2710) {
        v3 = 0x2710;
    }
    v4->mUnk_50[v1] = v3;
}

s32 func_02027f68(void *a0, s32 a1) {
    struct Unk02027f7c *v0;

    v0 = a0;
    return v0->mUnk_9e8->mUnk_18[(s16) a1];
}

void func_02027f30(struct Unk02027aac *a0, s32 a1, s32 a2) {
    struct Unk020cf098 *a;
    a0->mUnk_d2 = 1;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    a = a0->mUnk_9e8;
    a->mUnk_18[(s16) a1] = a2;
}

void func_02027ed0(void *a0, s32 a1, s32 a2) {
    struct Unk02028ca0 *v1 = a0;
    s16 v2;

    v2 = v1->mUnk_9e8->mUnk_18[(s16) a1] + a2;
    v1->mUnk_d2 = 1;
    if (v2 < 0) {
        v2 = 0;
    }
    if (v2 > 0x2710) {
        v2 = 0x2710;
    }
    *(s16 *) ((u8 *) v1->mUnk_9e8 + (s16) a1 * 2 + 0x18) = v2;
}

s32 func_02027eb8(void *a0, s32 a1) {
    struct Unk02027f7c *v0;

    v0 = a0;
    return v0->mUnk_9e8->mUnk_18[(s16) (a1 + 8)];
}

void func_02027e54(struct Unk02014188 *a0, s32 a1, s32 a2) {
    s16 v2;
    s32 v1;

    v1 = a1 + 8;
    v2 = a2 + a0->mUnk_9e8->mUnk_18[(s16) v1];
    a0->mUnk_d2 = 1;
    if (v2 < 0) {
        v2 = 0;
    }
    if (v2 > 0x2710) {
        v2 = 0x2710;
    }
    *(s16 *) ((u8 *) a0->mUnk_9e8 + (s16) v1 * 2 + 0x18) = v2;
}

s32 func_02027e3c(struct Unk02027e3c *a0, s32 a1) {
    return a0->mUnk_9e8->mUnk_18[(s16) (a1 + 0xe)];
}

void func_02027dd8(struct Unk02025e64 *a0, s32 a1, s32 a2) {
    s16 v2;
    s32 v1;

    v1 = a1 + 0xe;
    v2 = a2 + a0->mUnk_9e8->mUnk_18[(s16) v1];
    a0->mUnk_d2 = 1;
    if (v2 < 0) {
        v2 = 0;
    }
    if (v2 > 0x2710) {
        v2 = 0x2710;
    }
    *(s16 *) ((u8 *) a0->mUnk_9e8 + (s16) v1 * 2 + 0x18) = v2;
}

s32 func_02027dcc(struct Unk02027dcc *a0) {
    return a0->mUnk_9e8->mUnk_72;
}

static inline s32 func_02027cbc_inline(struct Unk020cf098 *a0, s32 a1) {
    return a0->mUnk_50[(s16) a1];
}

void func_02027cbc(struct Unk02027cbc *a0, s32 a1) {
    struct Unk020cf098 *v4;
    s32 v5;
    s8 v3;
    s32 v1;
    s32 v2;

    a0->mUnk_d2 = 1;
    v1 = 0;
    v2 = 0;
    a0->mUnk_9e8->mUnk_72 = a1;
    v4 = a0->mUnk_9e8;
    for (v3 = 0; v3 < 5; v3++) {
        v5 = func_02027cbc_inline(v4, v3);
        if (v2 <= v5) {
            v2 = v5;
            v1 = v3;
        }
    }
    a0->mUnk_8e = v1;
    a0->mUnk_8d = a0->mUnk_8e;
    switch (a0->mUnk_9e8->mUnk_72) {
        case 0:
        case 1:
        case 2:
            if (a0->mUnk_8e != 3 && a0->mUnk_8e != 4) {
                a0->mUnk_8d = 5;
                return;
            }
            a0->mUnk_8d = 7;
            return;
        case 3:
        case 4:
            if (a0->mUnk_8e != 3 && a0->mUnk_8e != 4) {
                a0->mUnk_8d = 6;
                return;
            }
            a0->mUnk_8d = 8;
            return;
    }
}

s32 func_02027c58(void *a0, s32 a1) {
    struct Unk02027f7c *v0;
    struct Unk0214da84 *v1;
    s32 v2;

    v0 = a0;
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return data_02139e0c[(s16) a1][v0->mUnk_8d] - 1 > (u16) ((u32) (v2 << 0x10) >> 0x1e);
}

s32 func_02027c48(struct Unk0200cf88 *a0) {
    return a0->mUnk_9e8->mUnk_64e;
}

void func_02027bcc(struct Unk02027bcc *a0, s32 a1) {
    struct Unk020cf098 *v1;
    u16 v2;

    a0->mUnk_d2 = 1;
    v1 = a0->mUnk_9e8;
    v2 = a1 + v1->mUnk_64e;
    if (v2 < 0x2710) {
        v1->mUnk_64e = v2;
    } else {
        v1->mUnk_64e = 0x2710;
    }
    if (data_0214da84->mUnk_1c[a0->mUnk_88] != 0) {
        return;
    }
    func_020ce8e0(a1);
}

void func_02027b28(struct Unk02027b28 *a0, s32 a1) {
    struct Unk020cf098 *v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    a0->mUnk_d2 = 1;
    v1 = a0->mUnk_9e8;
    v2 = a1 + v1->mUnk_88;
    if (v2 < 0) {
        v1->mUnk_88 = 0;
        v3 = v1->mUnk_88;
        if (v3 < 0) {
            v1->mUnk_88 = 0;
            return;
        }
        if (v3 > 0x2710) {
            v1->mUnk_88 = 0x2710;
        }
    } else if (v2 >= 0x2710) {
        v1->mUnk_88 = 0x2710;
        v4 = v1->mUnk_88;
        if (v4 < 0) {
            v1->mUnk_88 = 0;
            return;
        }
        if (v4 > 0x2710) {
            v1->mUnk_88 = 0x2710;
        }
    } else {
        v1->mUnk_88 = v2;
        v5 = v1->mUnk_88;
        if (v5 < 0) {
            v1->mUnk_88 = 0;
            return;
        }
        if (v5 > 0x2710) {
            v1->mUnk_88 = 0x2710;
        }
    }
}

void func_02027aac(struct Unk02027aac *a0, s32 a1, s32 a2) {
    s32 v1;
    s16 v2;
    s16 v3;

    v1 = a0->mUnk_138[a1];
    v2 = v1 + 0x1388;
    v3 = v1 + 0xffffec78;
    if (a2 > v2) {
        a2 = v2;
    }
    if (a2 < v3) {
        a2 = v3;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    if (a2 < 0) {
        a2 = 0;
    }
    a0->mUnk_132[a1] = a2;
}

static inline u16 func_02027884_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

s32 func_02027884(struct Unk02027884 *a0, struct Unk02027f7c *a1) {
    s16 v4;
    struct Unk020cf098 *v1;
    struct Unk020cf098 *v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v12;
    s32 v14;

    v1 = a0->mUnk_9e8;
    v2 = a1->mUnk_9e8;
    v3 = data_0213942c[v1->mUnk_00].mUnk_00[v2->mUnk_00];
    v4 = a0->mUnk_132[a1->mUnk_88];
    switch (v3) {
        case 3:
            v4 += 0x7d0;
            break;
        case 2:
            v4 += 0x3e8;
            break;
        case 1:
            break;
        case 0:
            v4 -= 0x3e8;
            break;
    }
    v5 = a0->mUnk_8e;
    v6 = data_02139044[v5].mUnk_00[a1->mUnk_8e];
    switch (v6) {
        case 1:
            break;
        default:
            if (v6 == 2) {
                v4 += 0x3e8;
            }
            break;
        case 0:
            v4 -= 0x3e8;
            break;
    }
    v7 = a0->mUnk_8b;
    switch (v7) {
        case 1:
        case 3:
            v4 += 0x3e8;
            break;
        case 2:
            v4 -= 0x3e8;
            break;
    }
    v8 = v1->mUnk_14;
    if (v8 != 0) {
        if (v8 == 2) {
            if (v1->mUnk_03 == v2->mUnk_03) {
                v4 += 0x3e8;
            } else {
                v4 -= 0x3e8;
            }
        }
    } else if (v1->mUnk_03 == v2->mUnk_03) {
        v4 -= 0x3e8;
    } else {
        v4 += 0x3e8;
    }
    v9 = v5 * 9;
    if (v4 <= 0xdac) {
        v9 += 6;
    } else if (v4 <= 0x1b58) {
        v9 += 3;
    }
    v12 = func_02027884_inline(0x64);
    for (v14 = 0; v14 < 3; v14++) {
        v12 -= data_02139014[v9];
        if (v12 < 0) {
            return (s8) (2 - v14);
        }
        v9++;
    }
    return 1;
}
