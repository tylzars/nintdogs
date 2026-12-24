#include "main/code_020cd9f0.h"
#include "code_02006724.h"
#include "code_02009688.h"
#include "code_020230ec.h"
#include "code_0206cbc4.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "main/code_020c8af0.h"
#include "main/code_020cd01c.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"

s32 func_020ce6b4(void) {
    return data_02159e38->mUnk_141c->mUnk_60.mUnk_2a;
}

void func_020ce674(s32 a0) {
    struct Unk020ce118 *v1;
    struct Unk020ce674 *v2;

    v1 = data_02159e38->mUnk_141c;
    v2 = &v1->mUnk_60;
    if (a0 <= v2->mUnk_2a) {
        return;
    }
    v2->mUnk_2a = a0;
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

s32 func_020ce66c(void) {
    return 0;
}

void func_020ce668(void) {}

s32 func_020ce664(s32 a0) {
    return a0;
}

void func_020ce660(void) {}

s64 func_020ce618(void) {
    struct Unk020ce674 *v1;
    struct Unk020070b0 b0;
    struct Unk020070b0B b16;

    v1 = &data_02159e38->mUnk_141c->mUnk_60;
    func_0200718c(&b0, &b16);
    return func_020cd01c(&v1->mUnk_00, &b0, &b16);
}

struct Unk020ce674 *func_020ce5fc(void) {
    return &data_02159e38->mUnk_141c->mUnk_60;
}

static inline void func_020ce3dc_inline(struct Unk020ce1d4 *a0, struct Unk020c8d14 *a1, u8 *a2, s32 a3, s32 a4) {
    s16 v1;
    volatile u16 b0;

    if (a1) {
        a0->mUnk_00 = a1->mUnk_00;
        a0->mUnk_04 = a1->mUnk_04;
    } else {
        b0 = 0;
        MIi_CpuClear16(b0, a0, 8);
    }
    for (v1 = 0; v1 < 6; v1++) {
        if (a2) {
            a0->mUnk_08[v1] = a2[v1];
        } else {
            a0->mUnk_08[v1] = 0;
        }
    }
    a0->mUnk_0e = a3;
    a0->mUnk_0f = a4;
}

static inline s32 func_020ce510_inline(const u8 *a0, const u8 *a1) {
    s16 v1;
    s32 v2;

    v2 = 1;
    for (v1 = 0; v1 < 6; v1++) {
        if (*a0 != *a1) {
            v2 = 0;
            break;
        }
        a0++;
        a1++;
    }
    return v2;
}

// non-matching: regs, order: add #8 to the entry before the loop vs ldrb at #8, pointers in r6, r5 vs lr, r4; 18 words
// differ
s32 func_020ce510(struct Unk020c8d14 *a0, u8 *a1) {
    s32 v1;
    s16 v2;
    s32 v5;
    struct Unk020ce1d4 *v3;

    v1 = 1;
    v3 = data_02159e38->mUnk_141c->mUnk_568;
    for (v2 = 0; v2 < 0x14; v2++, v3++) {
        v5 = 0;
        if (v3->mUnk_0e != 0) {
            if ((a0->mUnk_00 == v3->mUnk_00 && a0->mUnk_04 == v3->mUnk_04) || func_020ce510_inline(v3->mUnk_08, a1)) {
                v5 = 1;
            }
        }
        if (v5 != 0) {
            v1 = 0;
            break;
        }
    }
    return v1;
}

// non-matching: regs, sched: the two parameters in r9, r8 vs r7, r6 and the entry in r7 vs r9; 22 words differ
s32 func_020ce3dc(struct Unk020c8d14 *a0, u8 *a1, s32 a2, s32 a3) {
    struct Unk02131554 *v2;
    struct Unk020ce1d4 *v4;
    s16 v5;
    s32 v1;
    s16 v3;
    struct Unk02131554 b2;

    v1 = 0;
    v2 = data_02131554;
    v4 = data_02159e38->mUnk_141c->mUnk_568;
    v5 = a2;
    for (v3 = 0; v3 < 0x14; v3++, v2++, v4++) {
        if (v2->mUnk_00 == 4 && v2->mUnk_02 == v5 && v4->mUnk_0e == 0) {
            v1 = 1;
            func_020ce3dc_inline(v4, a0, a1, a3, v3);
            break;
        }
    }
    b2.mUnk_00 = 4;
    b2.mUnk_02 = v5;
    func_020cf19c(&b2, 1);
    return v1;
}

// non-matching: regs, sched: the two parameters in r9, r8 vs r7, r6 and the entry in r6 vs r8; 22 words differ
s32 func_020ce250(struct Unk020c8d14 *a0, u8 *a1, s32 a2, s32 a3) {
    s32 v2;
    struct Unk02131554 *v3;
    struct Unk020ce1d4 *v4;
    s32 v1;
    s16 v5;
    s16 v6;
    s32 v7;
    struct Unk02131554 b2;

    v1 = 0;
    v2 = 0xffff;
    switch (a2) {
        default:
            if (a2 == 2) {
                v2 = data_021314e4;
            }
            break;
        case 0:
            v2 = data_021314d8;
            break;
        case 1:
            v2 = data_021314e8;
            break;
    }
    if (v2 != 0xffff) {
        v3 = data_02131554;
        v4 = data_02159e38->mUnk_141c->mUnk_568;
        v5 = v2;
        for (v6 = 0; v6 < 0x14; v6++, v3++, v4++) {
            if (v3->mUnk_00 == 3 && v3->mUnk_02 == v5 && v4->mUnk_0e == 0) {
                v1 = 1;
                func_020ce3dc_inline(v4, a0, a1, a3, v6);
                v7 = v3->mUnk_02;
                b2.mUnk_00 = 3;
                b2.mUnk_02 = v7;
                func_020cf19c(&b2, 1);
                break;
            }
        }
    }
    return v1;
}

struct Unk020ce1d4 *func_020ce1f0(void) {
    struct Unk020ce1d4 *v0;
    s16 v1;
    struct Unk020ce1d4 *v2;

    v0 = 0;
    v2 = data_02159e38->mUnk_141c->mUnk_568;
    for (v1 = 0; v1 < 0x14; v1++, v2++) {
        if (v2->mUnk_0e != 0 && v2->mUnk_0f >= 0) {
            v0 = v2;
            break;
        }
    }
    return v0;
}

struct Unk02131554 *func_020ce1d4(struct Unk020ce1d4 *a0) {
    s32 v1;
    struct Unk02131554 *v2;

    v1 = a0->mUnk_0f;
    v2 = 0;
    if (v1 >= 0) {
        v2 = &data_02131554[v1];
    }
    return v2;
}

void func_020ce1a0(struct Unk020ce1a0 *a0, s32 a1, s32 a2, u8 *a3) {
    s16 v1;

    v1 = 0;
    do {
        if (*a3 != a0->mUnk_08[v1]) {
            return;
        }
        v1++;
        a3++;
    } while (v1 < 6);
}

void func_020ce174(void *a0) {
    MIi_CpuCopy16(data_02159e38->mUnk_141c->mUnk_b4, a0, 0x44);
}

struct Unk020ce154B *func_020ce154(s32 a0) {
    return (struct Unk020ce154B *) &data_02159e38->mUnk_141c->mUnk_b4[4] + a0;
}

void func_020ce118(void *a0) {
    struct Unk020ce118 *v1;

    v1 = data_02159e38->mUnk_141c;
    MIi_CpuCopy16(a0, v1->mUnk_b4, 0x44);
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

void func_020ce0e8(struct Unk02154228 *a0) {
    MIi_CpuCopy16(data_02159e38->mUnk_14dc->mUnk_04, a0, 0x4e38);
}

void func_020ce0a8(void *a0) {
    struct Unk020ce0a8 *v1;

    v1 = data_02159e38->mUnk_14dc;
    MIi_CpuCopy16(a0, v1->mUnk_04, 0x4e38);
    v1->mUnk_4e42 = v1->mUnk_4e42 | 1;
}

struct Unk0209a128 *func_020ce084(s32 a0) {
    struct Unk020cdfd4Z *v1;

    v1 = data_02159e38->mUnk_14e4[(s16) a0].mUnk_10[0];
    return &v1->mUnk_04;
}

void func_020ce03c(struct Unk020d5e78 *a0, s32 a1) {
    struct Unk020cdfd4Z *v1;

    v1 = data_02159e38->mUnk_14e4[(s16) a1].mUnk_10[0];
    MIi_CpuCopy16(a0, &v1->mUnk_04, 0x85c);
    v1->mUnk_8fe = v1->mUnk_8fe | 1;
}

void func_020cdfd4(s32 a0) {
    struct Unk020cdfd4Z *v1;
    volatile u16 b0;

    v1 = data_02159e38->mUnk_14e4[(s16) a0].mUnk_10[0];
    b0 = 0;
    MIi_CpuClear16(b0, &v1->mUnk_04, 0x85c);
    v1->mUnk_04.mUnk_00 = 0xffff;
    v1->mUnk_8fe = v1->mUnk_8fe | 1;
}

s32 func_020cdf80(void) {
    s16 v1;
    s16 v3;
    struct Unk020cdfd4Z *v4;

    v1 = 0;
    for (v3 = 0; v3 < 5; v3++) {
        v4 = data_02159e38->mUnk_14e4[v3].mUnk_10[0];
        if (v4->mUnk_04.mUnk_00 != 0xffff) {
            v1++;
        }
    }
    return v1;
}

s32 func_020cdf30(void) {
    s32 v1;
    s16 v2;
    struct Unk020cdfd4Z *v3;

    v1 = -1;
    for (v2 = 0; v2 < 5; v2++) {
        v3 = data_02159e38->mUnk_14e4[v2].mUnk_10[0];
        if (v3->mUnk_04.mUnk_00 == 0xffff) {
            v1 = v2;
            break;
        }
    }
    return v1;
}

void func_020cdee8(struct Unk020cdee8 *a0, struct Unk020cdee8B *a1) {
    a0->mUnk_00 = a1->mUnk_00;
    a0->mUnk_02 = a1->mUnk_02;
    a0->mUnk_03 = a1->mUnk_03;
    MIi_CpuCopy16(a1->mUnk_78, a0->mUnk_04, 0x10);
}

static inline void func_020cd9f0_inline3(u8 *a0, struct Unk020070b0 *a1, struct Unk020070b0B *a2) {
    a0[5] = a1->mUnk_00;
    a0[4] = a1->mUnk_04;
    a0[3] = a1->mUnk_08;
    a0[2] = a2->mUnk_00;
    a0[1] = a2->mUnk_04;
    a0[0] = a2->mUnk_08;
}

static inline void func_020cd9f0_inline(struct Unk020cf000 *a0, struct Unk020cf000 *a1) {
    s16 v1;

    if (a0->mUnk_00 == a1->mUnk_00 && a0->mUnk_04 == a1->mUnk_04) {
        *(struct Unk020cd9f0Y *) a0 = *(struct Unk020cd9f0Y *) a1;
        if (a0->mUnk_5c < 0x63) {
            a0->mUnk_5c++;
        }
    } else {
        *(struct Unk020cd9f0Y *) a0 = *(struct Unk020cd9f0Y *) a1;
        a0->mUnk_5c = 1;
    }
    a0->mUnk_5e = 0;
    func_020cd9f0_inline3(a0->mUnk_60, &data_0214d750->mUnk_1c, &data_0214d750->mUnk_2c);
    a0->mUnk_60[6] = 0;
    a0->mUnk_60[7] = 0;
    for (v1 = 0; v1 < 3; v1++) {
        a0->mUnk_68[v1] = a1->mUnk_68[v1];
    }
}

static inline s32 func_020cd9f0_inline2(struct Unk020cf000 *a0) {
    s32 v1;

    v1 = 1;
    if (a0->mUnk_00 == 0 && a0->mUnk_04 == 0) {
        v1 = 0;
    }
    return v1;
}

void func_020cd9f0(void *a0) {
    s16 v1;
    s16 v4;
    s16 v2;
    struct Unk020cd974 *v3;
    s16 v6;
    struct Unk020cf000 *v5;
    struct Unk020cf000 *v7;
    struct Unk020d058cZ b4;

    v1 = -1;
    v2 = -1;
    v3 = data_02159e38->mUnk_1434;
    v5 = a0;
    v6 = -1;
    b4.mUnk_00 = 0;
    b4.mUnk_04 = 0;
    for (v4 = 0; v4 < 0x32; v4++) {
        v7 = &v3->mUnk_04[v4];
        if (func_020cd9f0_inline2(v7) != 0) {
            if (v5->mUnk_00 == v7->mUnk_00 && v5->mUnk_04 == v7->mUnk_04) {
                v1 = v4;
                break;
            }
            if ((b4.mUnk_00 == 0 && b4.mUnk_04 == 0) ||
                func_020d058c((struct Unk020d058cZ *) v7->mUnk_60, (struct Unk0202333cX *) &b4) != 0) {
                v6 = v4;
                b4 = *(struct Unk020d058cZ *) v7->mUnk_60;
            }
        } else if (v2 < 0) {
            v2 = v4;
        }
    }
    if (v1 >= 0) {
        v7 = &v3->mUnk_04[v1];
        func_020cd9f0_inline(v7, v5);
    } else if (v2 >= 0) {
        v7 = &v3->mUnk_04[v2];
        func_020cd9f0_inline(v7, v5);
    } else {
        v7 = &v3->mUnk_04[v6];
        func_020cd9f0_inline(v7, v5);
    }
    v3->mUnk_2012 |= 1;
}
