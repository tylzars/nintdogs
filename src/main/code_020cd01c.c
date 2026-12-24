#include "main/code_020cd01c.h"
#include "code_02006724.h"
#include "code_02009688.h"
#include "code_0206cbc4.h"
#include "code_02080d64.h"
#include "code_02080df4.h"
#include "code_02099940.h"
#include "main/code_020cc580.h"
#include "reset_interrupts_halt_5.h"

const s32 data_02130de0[13] = {0, 0x1f, 0x1c, 0x1f, 0x1e, 0x1f, 0x1e, 0x1f, 0x1f, 0x1e, 0x1f, 0x1e, 0x1f};

void *func_020cd9cc(s32 a0) {
    return &data_02159e38->mUnk_1434->mUnk_04[(s16) a0];
}

void func_020cd974(s32 a0) {
    struct Unk020cd974 *v1;
    volatile u16 v2;

    v1 = data_02159e38->mUnk_1434;
    v2 = 0;
    MIi_CpuClear16(v2, &v1->mUnk_04[(s16) a0], sizeof(struct Unk020cf000));
    v1->mUnk_2012 |= 1;
}

struct Unk020cd92c *func_020cd92c(s32 a0, s32 a1) {
    struct Unk020cd92c *v1;

    v1 = 0;
    if (a1 >= 2 && a1 <= 5) {
        v1 = &data_02159e38->mUnk_141c->mUnk_f8[(s16) a0][(s16) (a1 - 2)];
    }
    return v1;
}

s32 func_020cd884(struct Unk020cd92c *a0, s32 a1, s32 a2, s32 a3, s16 a4) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_00 == 0xffff || a2 < a0->mUnk_14) {
        v1 = 1;
    } else if (a2 == a0->mUnk_14) {
        switch (a1) {
            case 0:
                if (a3 > a0->mUnk_16) {
                    v1 = 1;
                }
                break;
            case 1:
                if (a3 > a0->mUnk_16) {
                    v1 = 1;
                } else if (a3 == a0->mUnk_16 && a4 < a0->mUnk_18) {
                    v1 = 1;
                }
                break;
            case 2:
                if (a3 > a0->mUnk_16) {
                    v1 = 1;
                }
                break;
        }
    }
    return v1;
}

void func_020cd76c(struct Unk020cf098 *a0, s32 a1, s32 a2, s32 a3, s16 a4, s16 a5) {
    struct Unk020cd92c *v1;
    s16 i;
    u16 v2;

    if (a2 < 2) {
        return;
    }
    if (a2 > 5) {
        return;
    }
    v1 = &data_02159e38->mUnk_141c->mUnk_f8[(s16) a1][(s16) (a2 - 2)];
    if (func_020cd884(v1, a1, a3, a4, a5) == 0) {
        return;
    }
    v1->mUnk_00 = a0->mUnk_00;
    v1->mUnk_02 = a0->mUnk_02;
    v1->mUnk_03 = a0->mUnk_03;
    for (i = 0; i < 8; i++) {
        v1->mUnk_04[i] = 0;
    }
    for (i = 0; i < 7; i++) {
        v2 = (&a0->mUnk_78)[i];
        if (v2 == 0) {
            break;
        }
        v1->mUnk_04[i] = v2;
    }
    v1->mUnk_14 = a3;
    v1->mUnk_16 = a4;
    v1->mUnk_18 = a5;
}

s32 func_020cd6bc(struct Unk020cd6bc *a0) {
    s32 v1;
    s16 v2;
    struct Unk020070b0 b0;
    struct Unk020070b0B b16;

    v1 = 0;
    for (v2 = 0; v2 < 6; v2++) {
        if (a0->mUnk_08[v2] != 0) {
            v1 = 1;
            break;
        }
    }
    if (v1 != 0) {
        b0.mUnk_00 = a0->mUnk_13;
        b0.mUnk_04 = a0->mUnk_12;
        b0.mUnk_08 = a0->mUnk_11;
        b0.mUnk_0c = 0;
        b16.mUnk_00 = a0->mUnk_10;
        b16.mUnk_04 = a0->mUnk_0f;
        b16.mUnk_08 = a0->mUnk_0e;
        v1 = func_020072f4((struct Unk020072f4 *) &b0) != 0 && func_020072c0((struct Unk020072c0 *) (&b16)) != 0;
    }
    return v1;
}

static inline void func_020cd624_inline(struct Unk020cd6bc *a0, struct Unk020070b0 *a1, struct Unk020070b0B *a2) {
    s64 v1;
    OwnerInfo b0;

    v1 = func_02080d64();
    OS_GetOwnerInfo(&b0);
    a0->mUnk_00 = v1 & 0xffffffff;
    a0->mUnk_04 = (v1 >> 32) & 0xffffffff;
    OS_GetMacAddress(a0->mUnk_08);
    a0->mUnk_0e = a2->mUnk_08;
    a0->mUnk_0f = a2->mUnk_04;
    a0->mUnk_10 = a2->mUnk_00;
    a0->mUnk_11 = a1->mUnk_08;
    a0->mUnk_12 = a1->mUnk_04;
    a0->mUnk_13 = a1->mUnk_00;
}

void func_020cd624(struct Unk020cd6bc *a0, struct Unk020070b0 *a1, struct Unk020070b0B *a2) {
    func_020cd624_inline(a0, a1, a2);
}

static inline s32 func_020cd418_inline(s32 a0) {
    s32 v1;
    u32 v2;

    v1 = 0;
    v2 = a0 + 0x7d0;
    if ((v2 & 3) == 0 && v2 % 0x64 != 0 || v2 % 0x190 == 0) {
        v1 = 1;
    }
    return v1;
}

static inline s32 func_020cd418_inline2(struct Unk020070b0 *a0) {
    s32 v1;
    s32 v2;
    u32 i;

    v1 = func_020cd418_inline(a0->mUnk_00) != 0 ? 1 : 0;
    v2 = 0;
    for (i = 1; i <= a0->mUnk_04 - 1; i++) {
        v2 += data_02130de0[i];
        if (i == 2) {
            v2 += v1;
        }
    }
    return v2;
}

static inline s32 func_020cd418_inline4(struct Unk020070b0 *a0) {
    s32 v2;
    u32 i;
    s32 v1;

    if (func_020cd418_inline(a0->mUnk_00)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    v2 = 0;
    for (i = 1; i <= a0->mUnk_04 - 1; i++) {
        v2 += data_02130de0[i];
        if (i == 2) {
            v2 += v1;
        }
    }
    return v2;
}

static inline s32 func_020cd418_inline3(u32 a0, u32 a1) {
    u32 i;
    s32 v1;
    s32 v2;

    i = a0 + 0x7d0;
    v1 = 0;
    v2 = a1 + 0x7d0;
    if (a0 < a1) {
        for (; i <= v2 - 1; i++) {
            v1 += 0x16d;
            if (func_020cd418_inline(i)) {
                v1++;
            }
        }
    }
    return v1;
}

s32 func_020cd418(struct Unk020070b0 *a0, struct Unk020070b0 *a1) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v3 = a0->mUnk_08 + func_020cd418_inline2(a0);
    v1 = a0->mUnk_00;
    v2 = a1->mUnk_00;
    v4 = func_020cd418_inline3(v1, v2);
    v5 = a1->mUnk_08 + func_020cd418_inline4(a1);
    return v4 + v5 - v3;
}

static inline s32 func_020cd01c_inline(struct Unk020070b0 *a0) {
    return a0->mUnk_08 - 1 + (a0->mUnk_00 * 0x180 + (a0->mUnk_04 - 1) * 0x20);
}

static inline s32 func_020cd01c_inline2(struct Unk020070b0B *a0) {
    s32 v1;

    v1 = a0->mUnk_08;
    v1 += a0->mUnk_04 * 0x3c + a0->mUnk_00 * 0xe10;
    return v1;
}

static inline s64 func_020cd01c_inline3(struct Unk020070b0 *a0, struct Unk020070b0B *a1, struct Unk020070b0 *a2,
                                        struct Unk020070b0B *a3) {
    s64 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (func_020cd01c_inline(a2) < func_020cd01c_inline(a0)) {
        v1 = 0;
    } else {
        v2 = func_020cd418(a0, a2);
        v3 = func_020cd01c_inline2(a3);
        v4 = func_020cd01c_inline2(a1);
        v1 = v2 * 0x15180 + (v3 - v4);
    }
    return v1;
}

// non-matching: regs, sched: in the last seconds sum the +4 loads through r8 then r2 vs r2 then r8, the mov of 60 and
// the +8 loads around them; 5 words differ (first +0x318)
s64 func_020cd01c(struct Unk020cd6bc *a0, struct Unk020070b0 *a1, struct Unk020070b0B *a2) {
    s32 v1;
    s16 i;
    s64 v2;
    s64 v3;
    s64 v4;
    s64 v5;
    u8 b0[6];
    struct Unk020070b0 b1;
    struct Unk020070b0B b2;

    OS_GetMacAddress(b0);
    v1 = 1;
    for (i = 0; i < 6; i++) {
        if (b0[i] != a0->mUnk_08[i]) {
            v1 = 0;
            break;
        }
    }
    if (v1 != 0) {
        v2 = func_02080d64();
        v3 = (s64) a0->mUnk_04 << 32 | (u32) a0->mUnk_00;
        b1.mUnk_00 = a0->mUnk_13;
        b1.mUnk_04 = a0->mUnk_12;
        b1.mUnk_08 = a0->mUnk_11;
        b2.mUnk_00 = a0->mUnk_10;
        b2.mUnk_04 = a0->mUnk_0f;
        b2.mUnk_08 = a0->mUnk_0e;
        if (v2 == v3) {
            v4 = func_020cd01c_inline3(&b1, &b2, a1, a2);
        } else {
            v5 = v2 - v3;
            if (v5 < 0) {
                v5 = 0;
            }
            v4 = func_020cd01c_inline3(&b1, &b2, a1, a2);
            v4 -= v5;
            if (v4 < 0) {
                v4 = 0;
            }
        }
    } else {
        func_020cd624_inline(a0, &data_02159e4c, &data_02159e40);
        v4 = func_020cd01c_inline3(&data_02159e4c, &data_02159e40, a1, a2);
    }
    if (v4 <= 0) {
        v4 = 0;
        func_020cd624_inline(a0, a1, a2);
    }
    return v4;
}
