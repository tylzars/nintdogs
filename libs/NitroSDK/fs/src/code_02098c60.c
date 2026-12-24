#include "code_02093754.h"
#include "code_02098c60.h"
#include "code_0203de80.h"
#include "code_020652a4.h"
#include "code_0207292c.h"
#include "code_0207fd18.h"
#include "code_02088ee4.h"
#include "code_02093e00.h"
#include "code_02094890.h"
#include "code_02096a2c.h"
#include "code_020985d0.h"
#include "code_02099940.h"
#include "code_0209649c.h"
#include "code_020976e8.h"
#include "code_020c608c.h"
#include "sound_archive_open_and_lookup.h"

u32 data_0213d1a8 = 0x28;
s8 *data_02154e20;
struct Unk020978b8B data_02154e24;
s8 *data_02154e28;
struct Unk02154e2c *data_02154e2c;
s32 data_02154e30;
s32 data_02154e34;
s32 data_02154e38;
s32 data_02154e3c;
s32 data_02154e40;
s32 data_02154e44;
s32 data_02154e48;
u32 data_02154e4c;
s32 data_02154ef0;
s32 data_02154ef4;
s32 data_02154ef8;
u8 *data_02154efc;
s32 data_02154f00;

void func_020998f8(void) {
    s32 b0;

    ReceiveMessage(&data_02154f18, (OSMessage *) (&b0), 0);
    if (b0 != 0x504c4159) {
        return;
    }
    func_0209649c();
}

s32 func_020998e8(void) {
    return data_02154f04;
}

s32 func_020998c8(s32 a0) {
    return (s32) data_0215467c[0]->mUnk_94[a0].mUnk_14->mUnk_04;
}

s32 func_020998a8(s32 a0) {
    return (s32) data_0215467c[0]->mUnk_94[a0].mUnk_14->mUnk_64;
}

u16 *func_02099890(void) {
    return data_021545d8->mUnk_14->mUnk_04;
}

u16 *func_02099878(void) {
    return data_021545d8->mUnk_14->mUnk_64;
}

s32 func_02099870(void) {
    return 0x30;
}

s32 func_02099868(void) {
    return 1;
}

s32 func_02099860(s32 a0) {
    return 1;
}

s32 func_02099844(s32 a0) {
    data_02154f00 = a0 * 0x1f40;
    return a0 * 0x1f40 + 0xc;
}

void func_020997f0(struct Unk02097a2c *a0) {
    if (!a0) {
        return;
    }
    data_02154ef4 = 1;
    data_02154ef8 = 0;
    data_02154efc = &a0->mUnk_0c.mUnk_00;
    data_02154ef0 = 0;
}

void func_020997dc(void) {
    data_02154ef0 = 1;
}

void func_020996c8(void) {
    struct Unk02154a30 *v1;
    u32 v2;
    u32 v3;
    u32 v4;
    s32 v7;
    s32 v9;

    if (data_02154ef4 == 0) {
        return;
    }
    v1 = func_02097328();
    v3 = data_02154f00 - data_02154ef8;
    v2 = v1->mUnk_00;
    if (v3 > v2) {
        v3 = v2;
    } else {
        data_02154ef0 = 1;
    }
    v4 = 0;
    if (v4 < v3) {
        do {
            v7 = v1->mUnk_06[v4] * 0x96 / 100;
            v4++;
            if (v7 > 0x7ff0) {
                v7 = 0x7ff0;
            } else if (v7 < -0x7ff0) {
                v7 = -0x7ff0;
            }
            *data_02154efc++ = v7 >> 8;
        } while (v4 < v3);
    }
    v9 = data_02154ef0;
    data_02154ef8 += v3;
    if (v9 == 1) {
        data_02154ef4 = 0;
    }
}

void func_02099670(struct Unk02097a2c *a0, s32 a1, s32 a2) {
    func_02097a2c(a0, 0, 0, 0x1f40, 0, data_02154ef8);
    func_02097ac0(a1, a2, 0x3c, (u32) a0);
}

s32 func_02099660(void) {
    return data_02154ef4;
}

void func_02099630(void) {
    data_0213d1a8 = 0x28;
    data_02154e3c = 0;
    data_02154e38 = 0;
}

void func_02099544(s32 a0) {
    u32 v2;
    s8 *v1;
    struct Unk020978b8B b0;
    s16 b4[4];

    v1 = (s8 *) a0 + 0xc;
    v2 = 0;
    if (data_02154e38 != 0) {
        return;
    }
    MI_CpuCopy8(v1, &b0, 4);
    v1 += 4;
    for (; v2 < data_0213d1ac; v2 += 2) {
        if (v2 % (data_0213d1ac / 0x28) == 0) {
            ((struct Unk020978b8B *) data_02154e50)[v2 / (data_0213d1ac / 0x28)] = b0;
        }
        func_020977a0(v1++, b4, 2, &b0);
    }
    data_02154e38 = 1;
}

static inline s32 func_02098c60_inline(u32 a0) {
    u32 v2;

    if (a0 % (data_0213d1ac / 0x28) == 0) {
        v2 = a0 / (data_0213d1ac / 0x28);
        if (data_02154e24.mUnk_00 == ((struct Unk020978b8B *) data_02154e50)[v2].mUnk_00 &&
            data_02154e24.mUnk_02 == ((struct Unk020978b8B *) data_02154e50)[v2].mUnk_02) {
            return 1;
        }
        ((struct Unk020978b8B *) data_02154e50)[v2] = data_02154e24;
    }
    return 0;
}

// non-matching: regs, sched: addresses and the constant 1 from +0x78: r0, sl, r3, r4 and fp vs r1, fp, r4, sl and r0;
// stores from +0x9c through r2, r4, r1, r3 vs r2, sl, r4, r3; 12 words differ
void func_020992dc(struct Unk020992dcX *a0, struct Unk020992dcV *a1, s32 a2, s32 a3) {
    u32 i;
    s8 *p;
    s8 *q;
    s16 b4[2];
    u32 v1;

    func_02097550();
    func_02097624(a3 * 0x1f40 / 0x100);
    func_020975ac();
    a2 = (u32) (a2 * data_0213d1ac) / 0x7f;
    if (!a1) {
        return;
    }
    p = a0->mUnk_0c.mUnk_00;
    q = (s8 *) &a1->mUnk_0c;
    func_02099544((s32) a1);
    v1 = a2 & ~1;
    data_02154e28 = p + v1;
    data_02154e4c = v1;
    data_02154e44 = 0;
    data_02154e48 = 1;
    if (data_02154e3c == 0) {
        data_02154e3c = 1;
        func_02097b58((s32) a1, (struct Unk02154e2c *) a0, 0, data_0213d1ac, 0);
    }
    data_02154e24.mUnk_00 = ((struct Unk020992dcW *) q)->mUnk_00;
    data_02154e24.mUnk_02 = ((struct Unk020992dcW *) q)->mUnk_02;
    func_020976e8((struct Unk020978b8B *) &data_02154e24, p[0]);
    ((struct Unk020992dcW *) q)->mUnk_00 = data_02154e24.mUnk_00;
    ((struct Unk020992dcW *) q)->mUnk_02 = data_02154e24.mUnk_02;
    q += 4;
    i = (u32) v1 / (data_0213d1ac / 0x28);
    data_02154e24 = ((struct Unk020978b8B *) data_02154e50)[i];
    i *= data_0213d1ac / 0x28;
    q += i >> 1;
    while (i < v1) {
        func_02098c60_inline(i);
        b4[0] = p[i] << 8;
        b4[1] = p[i + 1] << 8;
        i += 2;
        func_020978b8(b4, q, 2, &data_02154e24);
        q++;
    }
    data_02154e20 = q;
    data_0213d1a8 = 0x28;
}

void func_02099164(void) {
    s16 b4[2];

    data_02154e48 = 0;
    while (data_02154e4c < data_0213d1ac) {
        b4[0] = *data_02154e28++ << 8;
        b4[1] = *data_02154e28++ << 8;
        if (func_02098c60_inline(data_02154e4c) == 1) {
            break;
        }
        func_020978b8(b4, data_02154e20++, 2, &data_02154e24);
        data_02154e4c += 2;
    }
    func_02097550();
    func_02097624(0x1f40);
    data_02154e44 = 0;
}

void func_02099120(void) {
    if (data_02154e48 == 0) {
        return;
    }
    data_02154e44 = 1;
    func_02099164();
}

// non-matching: pool, regs, order: two global addresses at +0x1c: r2, r3 vs r3, r2; 9 words differ
void func_02098e24(void) {
    struct Unk02154a30 *v1;
    u32 v4;
    u32 v6;
    u32 v5;
    s32 v9;
    s32 v20;
    s16 b20[2];

    if (data_02154e48 != 0) {
        v1 = func_02097328();
        data_02154e40 = 1;
        v4 = data_0213d1ac - data_02154e4c;
        if (v4 > v1->mUnk_00) {
            v4 = v1->mUnk_00;
        } else {
            data_02154e48 = 0;
        }
        v5 = 0;
        v6 = v4 & ~1;
        if (v6 != 0) {
            do {
                for (v9 = 0; v9 < 2; v9++) {
                    func_02098c60_inline(data_02154e4c + v5);
                    v20 = v1->mUnk_06[v5++] * 0x96 / 100;
                    v20 += *data_02154e28 << 6;
                    if (v20 > 0x7ff0) {
                        v20 = 0x7ff0;
                    } else if (v20 < -0x7ff0) {
                        v20 = -0x7ff0;
                    }
                    b20[v9] = v20;
                    *data_02154e28++ = b20[v9] >> 8;
                }
                func_020978b8(b20, data_02154e20++, 2, &data_02154e24);
            } while (v5 < v6);
        }
        data_02154e4c += v6;
        if (data_02154e44 == 1) {
            func_02099164();
        } else if (data_02154e4c == data_0213d1ac) {
            func_02097550();
            func_02097624(0x1f40);
            func_020975ac();
            data_02154e48 = 0;
        }
    }
    if (data_0213d1a8 >= 0x28) {
        return;
    }
    if (data_02154e30 == 0) {
        return;
    }
    func_02097b58(data_02154e30, data_02154e2c, data_0213d1a8 * (data_0213d1ac / 0x28),
                  (data_0213d1a8 + 1) * (data_0213d1ac / 0x28), data_02154e34);
    data_0213d1a8++;
    data_02154e34 += data_0213d1ac / 0x28;
}

static inline void func_02098c60_inline2(u32 a0, s32 a1, s32 a2, s32 a3) {
    s32 *v1;
    void *v2;
    struct Unk02098bacZ b0;

    v1 = (s32 *) ArcGetBankInfo(a1);
    if (!v1) {
        return;
    }
    v2 = ArcGetFileAddress(*v1);
    if (v2 == 0) {
        return;
    }
    func_020c629c(v2, a2, a3, &b0);
    b0.mUnk_00 = 4;
    b0.mUnk_02 = a0;
    b0.mUnk_04 = a0 >> 0x10;
    b0.mUnk_06 = a3;
    func_020c608c(v2, a2, a3, &b0);
}

// non-matching: frame, pool, regs, order: sub sp #20 vs #28; a4 loaded at +0x38 vs +0x28; a4 & ~1 held in r7 vs a stack
// slot; 57 words differ
void func_02098c60(u32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    u32 v5;
    u32 v7;
    u32 v8;

    data_02154e3c = 0;
    func_02099544(a1);
    a4 = (u32) (a4 * data_0213d1ac) / 0x7f;
    v5 = a4 & ~1;
    v7 = v5 / (data_0213d1ac / 0x28);
    v8 = (v7 + 2) * (data_0213d1ac / 0x28);
    if (v8 >= data_0213d1ac) {
        v8 = data_0213d1ac;
    }
    func_02097b58(a1, (struct Unk02154e2c *) a0, v5, v8, 0);
    data_0213d1a8 = v7 + 2;
    if (data_0213d1a8 >= 0x28) {
        data_0213d1a8 = 0x28;
    }
    data_02154e34 = data_0213d1a8 * (data_0213d1ac / 0x28) - (a4 & ~1);
    data_02154e2c = (struct Unk02154e2c *) a0;
    data_02154e30 = a1;
    func_02097a2c((struct Unk02097a2c *) a0, 0, 0, 0x1f40, 0, data_0213d1ac / 0x64 * 0x64 - (a4 & ~1));
    func_02098c60_inline2(a0, a2, a3, 0x3c);
}
