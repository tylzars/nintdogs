#include "main/code_020ce6d0.h"
#include "code_02006724.h"
#include "code_02009688.h"
#include "code_0206cbc4.h"
#include "code_02080d64.h"
#include "code_02080df4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cf19c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "reset_interrupts_halt_5.h"

const struct Unk02131554 data_02131554[20] = {
    {-1, -1}, {4, 6}, {4, 7}, {3, 7},  {4, 11}, {4, 20}, {3, 31}, {4, 0}, {4, 17}, {3, 6},
    {4, 14},  {4, 8}, {3, 1}, {4, 21}, {4, 12}, {3, 0},  {4, 1},  {4, 2}, {4, 19}, {4, 18},
};

const s32 data_02130e14[15] = {0x63,   0x12b,  0x3e7,  0x7cf,  0xbb7,   0x1387,  0x1b57, 0x270f,
                               0x3a97, 0x4e1f, 0x752f, 0xc34f, 0x1116f, 0x1869e, 0x1869f};
const s32 data_02131504[20] = {0,      0x7d0,  0xfa0,  0x1770, 0x1f40, 0x2710, 0x2ee0, 0x36b0, 0x3e80, 0x4650,
                               0x4e20, 0x55f0, 0x61a8, 0x7530, 0x88b8, 0x9c40, 0xafc8, 0xc350, -1,     -1};

void func_020cf170(void *a0) {
    MIi_CpuCopy16(data_02159e38->mUnk_141c->mUnk_04, a0, 0x5c);
}

void func_020cf134(u8 *a0) {
    struct Unk020ce118 *v1;

    v1 = data_02159e38->mUnk_141c;
    MIi_CpuCopy16(a0, v1->mUnk_04, 0x5c);
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

struct Unk020cf000 *func_020cf098(struct Unk020cf098 *a0) {
    struct Unk020cf000 *v1;
    s16 v2;
    struct Unk020d0298 *v3;
    s32 v5;
    struct Unk020cf000 *v4;

    v1 = 0;
    v3 = &a0->mUnk_640;
    v4 = data_02159e38->mUnk_1434->mUnk_04;
    for (v2 = 0; v2 < 0x32; v2++, v4++) {
        v5 = 1;
        if (v4->mUnk_00 == 0 && v4->mUnk_04 == 0) {
            v5 = 0;
        }
        if (v5 && v4->mUnk_00 == v3->mUnk_00 && v4->mUnk_04 == v3->mUnk_04) {
            v1 = v4;
            break;
        }
    }
    return v1;
}

struct Unk020cf000 *func_020cf000(struct Unk020ce1d4 *a0) {
    struct Unk020cf000 *v1;
    s16 v2;
    s32 v5;
    struct Unk020cf000 *v3;

    v1 = 0;
    v3 = data_02159e38->mUnk_1434->mUnk_04;
    for (v2 = 0; v2 < 0x32; v2++, v3++) {
        v5 = 1;
        if (v3->mUnk_00 == 0 && v3->mUnk_04 == 0) {
            v5 = 0;
        }
        if (v5 && v3->mUnk_00 == a0->mUnk_00 && v3->mUnk_04 == a0->mUnk_04) {
            v1 = v3;
            break;
        }
    }
    return v1;
}

void func_020cefd4(void *a0) {
    MIi_CpuCopy16(&data_02159e38->mUnk_141c->mUnk_60, a0, 0x54);
}

void func_020cef98(u8 *a0) {
    struct Unk020ce118 *v1;

    v1 = data_02159e38->mUnk_141c;
    MIi_CpuCopy16(a0, &v1->mUnk_60, 0x54);
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

s32 func_020cef64(void) {
    s32 v1;

    v1 = 0;
    if (data_02159e38->mUnk_141c->mUnk_60.mUnk_18 < data_021314ec) {
        v1 = 1;
    }
    return v1;
}

const s32 data_021314ec = 100000;

s32 func_020cef48(void) {
    return data_02159e38->mUnk_141c->mUnk_60.mUnk_18;
}

void func_020ceef8(s32 a0) {
    struct Unk020ce118 *v1;
    struct Unk020ce674 *v2;

    v1 = data_02159e38->mUnk_141c;
    v2 = &v1->mUnk_60;
    if (v2->mUnk_18 == a0) {
        return;
    }
    v2->mUnk_18 = a0;
    if (v2->mUnk_18 > 0x5f5e0ff) {
        v2->mUnk_18 = 0x5f5e0ff;
    }
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

void func_020ceeac(s32 a0) {
    struct Unk020ce118 *v1;
    struct Unk020ce674 *v2;

    v1 = data_02159e38->mUnk_141c;
    v2 = &v1->mUnk_60;
    v2->mUnk_18 = v2->mUnk_18 + a0;
    if (v2->mUnk_18 > 0x5f5e0ff) {
        v2->mUnk_18 = 0x5f5e0ff;
    }
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

void func_020cedd4(s32 a0) {
    struct Unk020ce118 *v1;
    struct Unk020ce674 *v2;
    u64 v3;
    struct RTCDate b0;
    struct RTCTime b16;
    OwnerInfo b28;

    v1 = data_02159e38->mUnk_141c;
    v2 = &v1->mUnk_60;
    if (v2->mUnk_20 == a0) {
        return;
    }
    v2->mUnk_20 = a0;
    func_0200718c(&b0, &b16);
    v3 = func_02080d64();
    OS_GetOwnerInfo(&b28);
    v2->mUnk_2c.mUnk_00 = v3 & 0xffffffff;
    v2->mUnk_2c.mUnk_04 = (v3 >> 32) & 0xffffffff;
    OS_GetMacAddress(v2->mUnk_2c.mUnk_08);
    v2->mUnk_2c.mUnk_0e = b16.mSecond;
    v2->mUnk_2c.mUnk_0f = b16.mMinute;
    v2->mUnk_2c.mUnk_10 = b16.mHour;
    v2->mUnk_2c.mUnk_11 = b0.mDay;
    v2->mUnk_2c.mUnk_12 = b0.mMonth;
    v2->mUnk_2c.mUnk_13 = b0.mYear;
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

s32 func_020ced34(void) {
    s32 v1;
    struct Unk020ce118 *v2;
    struct Unk020ce674 *v3;
    struct RTCDate b0;
    struct RTCTime b16;

    v1 = 0;
    v2 = data_02159e38->mUnk_141c;
    v3 = &v2->mUnk_60;
    if (v3->mUnk_20 != 0xffff) {
        func_0200718c(&b0, &b16);
        if ((func_020cd01c(&v3->mUnk_2c, &b0, &b16)) >= (0x15180)) {
            v3->mUnk_1c = v3->mUnk_20;
            v3->mUnk_20 = 0xffff;
            v1 = 1;
            v2->mUnk_6ae = v2->mUnk_6ae | 1;
        }
    }
    return v1;
}

s32 func_020ced04(void) {
    s32 v1;

    v1 = 0;
    if (data_02159e38->mUnk_141c->mUnk_60.mUnk_20 != 0xffff) {
        v1 = 1;
    }
    return v1;
}

s32 func_020cece8(void) {
    return data_02159e38->mUnk_141c->mUnk_60.mUnk_1c;
}

s32 func_020cece0(void) {
    return 0;
}

s32 func_020cecdc(s32 a0) {
    return a0;
}

void func_020cecb0(s32 a0) {
    struct Unk020ce118 *v1;

    v1 = data_02159e38->mUnk_141c;
    v1->mUnk_60.mUnk_1e = a0;
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

s32 func_020cec94(void) {
    return data_02159e38->mUnk_141c->mUnk_60.mUnk_28;
}

void func_020cec60(void) {
    struct Unk020ce118 *v1;

    v1 = data_02159e38->mUnk_141c;
    v1->mUnk_60.mUnk_28 = 0;
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

s32 func_020cec44(void) {
    return data_02159e38->mUnk_141c->mUnk_60.mUnk_24;
}

static inline s32 func_020ceb98_inline(s32 a0, s32 a1) {
    s32 v1;
    s16 v2;

    v1 = 0;
    for (v2 = 0; v2 < 0xc8; v2++) {
        s32 v5 = ((struct Unk020ceb98 *) ((u8 *) data_02159e38->mUnk_141c->mUnk_248 + v2 * 4))->mUnk_00;
        s32 v6 = ((struct Unk020ceb98 *) ((u8 *) data_02159e38->mUnk_141c->mUnk_248 + v2 * 4))->mUnk_02;
        s32 v4 = ((struct Unk020ceb98 *) ((u8 *) data_02159e38->mUnk_141c->mUnk_248 + v2 * 4))->mUnk_03;

        if (v4 > 0 && v6 == a0 && v5 == a1) {
            v1 = v4;
            break;
        }
    }
    return v1;
}

s32 func_020ceb98(void) {
    struct Unk020ce118 *v3;
    struct Unk020ce674 *v4;
    s32 v1;

    v3 = data_02159e38->mUnk_141c;
    v4 = &v3->mUnk_60;
    v1 = func_020ceb98_inline(2, v4->mUnk_25);
    if (v1 <= 0) {
        v4->mUnk_25 = 0;
        v3->mUnk_6ae = v3->mUnk_6ae | 1;
    }
    return v4->mUnk_25;
}

void func_020ceb58(s32 a0) {
    struct Unk020ce118 *v1;
    struct Unk020ce674 *v2;

    v1 = data_02159e38->mUnk_141c;
    v2 = &v1->mUnk_60;
    if (v2->mUnk_25 == a0) {
        return;
    }
    v2->mUnk_25 = a0;
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}

s32 func_020ceb30(void) {
    return data_02159e38->mUnk_141c->mUnk_60.mUnk_26 != 0;
}

s32 func_020ceb08(void) {
    return data_02159e38->mUnk_141c->mUnk_60.mUnk_29 != 0;
}

static inline void func_020ce8e0_inline2(struct Unk02131554 *a0, s16 a1, s16 a2) {
    a0->mUnk_00 = a1;
    a0->mUnk_02 = a2;
}

static inline void func_020ce8e0_inline(struct Unk020ce1d4 *a0, struct Unk020c8d14 *a1, const u8 *a2, s32 a3, s32 a4) {
    s32 v1;
    volatile u16 b0;

    if (a1) {
        *(struct Unk020c8d14 *) a0 = *a1;
    } else {
        b0 = 0;
        MIi_CpuClear16(b0, a0, 8);
    }
    for (v1 = 0; v1 < 6; v1 = (s16) (v1 + 1)) {
        if (a2) {
            a0->mUnk_08[v1] = a2[v1];
        } else {
            a0->mUnk_08[v1] = 0;
        }
    }
    a0->mUnk_0e = a3;
    a0->mUnk_0f = a4;
}

void func_020ce8e0(s32 a0) {
    struct Unk020ce118 *v1;
    struct Unk020ce72c *v3;
    s32 v6;
    s16 v14;
    s32 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s16 v9;
    const struct Unk02131554 *v15;
    struct Unk020ce1d4 *v16;
    struct Unk02131554 b14;
    enum { func_020ce8e0_enum } v17;
    u8 *v18;

    v1 = data_02159e38->mUnk_141c;
    v3 = (struct Unk020ce72c *) v1->mUnk_04;
    v6 = v3->mUnk_08;
    v3->mUnk_08 += a0;
    if (v3->mUnk_08 > 0x1869f) {
        v3->mUnk_08 = 0x1869f;
    } else if (v3->mUnk_08 < 0) {
        v3->mUnk_08 = 0;
    }
    v9 = v1->mUnk_60.mUnk_16;
    if (v9 < 0x14) {
        v10 = 0;
        v11 = v3->mUnk_08;
        for (v12 = 0; v12 < 0x14; v12++) {
            v13 = data_02131504[v12];
            if (v13 < 0 || v11 < v13) {
                break;
            }
            v10 = v12;
        }
        if (v10 > 0x14) {
            v10 = 0x14;
        }
        if (v10 > v9) {
            v14 = v9 + 1;
            if (v14 <= v10) {
                v15 = &data_02131554[v14];
                v16 = &v1->mUnk_568[v14];
                do {
                    if (v14 < 0x14 && v15->mUnk_00 != -1 && v16->mUnk_0e == 0) {
                        v17 = 0;
                        v18 = 0;
                        func_020ce8e0_inline(v16, (struct Unk020c8d14 *) v17, v18, 2, v14);
                        func_020ce8e0_inline2(&b14, v15->mUnk_00, v15->mUnk_02);
                        func_020cf19c(&b14, 1);
                    }
                    v14++;
                    v15++;
                    v16++;
                } while (v14 <= v10);
            }
            v1->mUnk_60.mUnk_16 = v10;
            v1->mUnk_6ae |= 1;
        }
    }
    if (v6 != v3->mUnk_08) {
        v1->mUnk_6ae |= 1;
    }
}

s32 func_020ce8c4(void) {
    return data_02159e38->mUnk_141c->mUnk_0c;
}

s32 func_020ce888(s32 a0) {
    s32 v1;
    s16 v2;

    v1 = 0;
    for (v2 = 0; v2 < 0xf; v2++) {
        if (a0 <= data_02130e14[v2]) {
            v1 = v2;
            break;
        }
    }
    return v1;
}

void *func_020ce86c(void) {
    return data_02159e38->mUnk_141c->mUnk_10;
}

void func_020ce7e8(u16 *a0) {
    struct Unk020ce72c *v1;
    s16 v2;
    s16 v3;

    v1 = (struct Unk020ce72c *) data_02159e38->mUnk_141c->mUnk_04;
    for (v2 = 0; v2 < 0xb; v2++) {
        v1->mUnk_0c[v2] = 0;
    }
    for (v3 = 0; v3 < 0xa; v3++, a0++) {
        if (*a0 == 0) {
            return;
        }
        v1->mUnk_0c[v3] = *a0;
    }
}

u16 *func_020ce7cc(void) {
    return data_02159e38->mUnk_141c->mUnk_26;
}

void func_020ce748(u16 *a0) {
    struct Unk020ce72c *v1;
    s16 v2;
    s16 v3;

    v1 = (struct Unk020ce72c *) data_02159e38->mUnk_141c->mUnk_04;
    for (v2 = 0; v2 < 0x1b; v2++) {
        v1->mUnk_22[v2] = 0;
    }
    for (v3 = 0; v3 < 0x1a; v3++, a0++) {
        if (*a0 == 0) {
            return;
        }
        v1->mUnk_22[v3] = *a0;
    }
}

struct Unk020ce72c *func_020ce72c(void) {
    return (struct Unk020ce72c *) data_02159e38->mUnk_141c->mUnk_04;
}

s32 func_020ce710(void) {
    return data_02159e38->mUnk_141c->mUnk_60.mUnk_27;
}

void func_020ce6d0(s32 a0) {
    struct Unk020ce118 *v1;
    struct Unk020ce674 *v2;

    v1 = data_02159e38->mUnk_141c;
    v2 = &v1->mUnk_60;
    if (a0 <= v2->mUnk_27) {
        return;
    }
    v2->mUnk_27 = a0;
    v1->mUnk_6ae = v1->mUnk_6ae | 1;
}
