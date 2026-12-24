#include "main/code_020d154c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_02065134.h"
#include "code_02065194.h"
#include "code_02065508.h"
#include "code_0206cbc4.h"
#include "code_02080d64.h"
#include "code_02080df4.h"
#include "main/code_020a2428.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d6808.h"
#include "reset_interrupts_halt_5.h"
#include "main/data_021314d4.h"

static char data_02143c10[] = "Dog";
static char data_02143c14[] = "Voice";
static char data_02143c34[] = "HotelDog";
static char data_02143c28[] = "SoundCol";
static char data_02143c40[] = "HotelSC ";
static char data_02143c1c[] = "Friend  ";
static char data_02143c4c[] = "Registory";

const struct Unk020d17a8Y data_02130e50[7] = {
    {data_02143c4c, 0x6b0, 1}, {data_02143c10, 0x900, 1},    {data_02143c28, 0x188, 0x14}, {data_02143c14, 0x4e44, 1},
    {data_02143c34, 0x900, 1}, {data_02143c40, 0x188, 0x14}, {data_02143c1c, 0x2014, 1}};

static inline void func_020d1bd4_inline(struct Unk020ce674 *a0, s64 a1) {
    enum { func_020d1bd4_enum = -1 } v1;
    s32 v2;
    s32 v3;

    v1 = func_020d1bd4_enum;
    v2 = (s32) a1 & v1;
    v3 = (s32) (a1 >> 32) & v1;
    a0->mUnk_00.mUnk_00 = v2;
    a0->mUnk_00.mUnk_04 = v3;
}

static inline void func_020d1db0_inline(struct Unk020ce674 *a0, s64 a1) {
    s64 v1 = -1;

    a0->mUnk_00.mUnk_00 = a1 & v1;
    a0->mUnk_00.mUnk_04 = (a1 >> 32) & v1;
}

static inline void func_020d18ac_inline(s32 a0, void *a1, void *a2, s32 a3, s32 a4) {
    struct Unk02159e38B *v1;
    struct Unk020d25acZ *v2;

    v1 = data_02159e38;
    v2 = &v1->mUnk_0c[v1->mUnk_06];
    v2->mUnk_00 = a0;
    v2->mUnk_04 = a1;
    v2->mUnk_08 = a2;
    v2->mUnk_0c = a3;
    v2->mUnk_10 = a4;
    data_02159e38->mUnk_06++;
}

static inline u16 func_020d1cdc_inline(u8 *a0, u32 a1) {
    u32 v3;
    u16 v1;
    u32 v2;
    s32 v4;

    v1 = 0;
    v2 = 0;
    a1 -= 4;
    v3 = a1;
    if (v3 != 0) {
        do {
            v4 = a0[v2];
            v2++;
            v1 += v4;
        } while (v2 < v3);
    }
    return v1;
}

static inline s32 func_020d154c_inline(struct Unk020d1cdcZ *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_00 == 0x444f473f || a0->mUnk_00 == 0x544f5458) {
        v1 = 1;
    }
    return v1;
}

static inline s32 func_020d154c_inline2(const struct Unk020d1cdcZ *a0, u8 *a1, u32 a2) {
    if (a0->mUnk_00 == 0x544f5458) {
        return 0;
    }
    if (a0->mUnk_04 != func_020d1cdc_inline(a1, a2)) {
        return 0;
    }
    return 1;
}

void func_020d218c(void) {
    s32 *v1;

    v1 = data_02159e38->mUnk_141c->mUnk_04;
    if (v1[0] == 0 && v1[1] == 0) {
        func_020d21e4((struct Unk020d21e4 *) v1);
    }
}

void func_020d1db0(struct Unk020d154c *a0, s32 a1) {
    s32 v1;
    void *v2;
    struct Unk020d1cdcZ *v30;
    struct Unk020ce118 *v3;
    struct Unk020d049cZ *v4;
    struct Unk020ce674 *v5;
    s64 v6;
    s16 v7;
    s32 v8;
    u8 *v9;
    u16 *v10;
    struct Unk020ce1d4 *v29;
    s16 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    struct Unk020ceb98 *v17;
    s16 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s32 v23;
    s16 v24;
    s32 v25;
    s32 v27;
    s16 v28;
    s16 v12;
    volatile u16 b0;
    volatile u16 b2;
    volatile u16 b4;
    struct Unk020d6808W b6;
    struct RTCDate b12;
    struct RTCTime b28;
    OwnerInfo b40;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_10[0] + v1 * a1;
    b0 = 0;
    MIi_CpuClear16(b0, v2, v1);
    v30 = v2 + v1 - 8;
    v30->mUnk_06 |= 1;
    switch (a0->mUnk_00) {
        case 1:
            v4 = v2;
            b2 = 0;
            MIi_CpuClear16(b2, &v4->mUnk_04, 0x85c);
            v4->mUnk_04.mUnk_00 = 0xffff;
            return;
        case 0:
            v3 = v2;
            v5 = &v3->mUnk_60;
            func_0200718c(&b12, &b28);
            v6 = func_02080d64();
            OS_GetOwnerInfo(&b40);
            func_020d1db0_inline(v5, v6);
            OS_GetMacAddress(v5->mUnk_00.mUnk_08);
            v5->mUnk_00.mUnk_0e = b28.mSecond;
            v5->mUnk_00.mUnk_0f = b28.mMinute;
            v5->mUnk_00.mUnk_10 = b28.mHour;
            v5->mUnk_00.mUnk_11 = b12.mDay;
            v5->mUnk_00.mUnk_12 = b12.mMonth;
            v5->mUnk_00.mUnk_13 = b12.mYear;
            v7 = 0;
            v5->mUnk_18 = data_021314ec;
            v8 = data_021314e0;
            v5->mUnk_1c = v8;
            v5->mUnk_1e = -1;
            v5->mUnk_20 = 0xffff;
            v5->mUnk_22 = v7;
            v5->mUnk_24 = 3;
            v5->mUnk_25 = v7;
            v5->mUnk_26 = 1;
            v5->mUnk_27 = v7;
            v5->mUnk_28 = v7;
            v5->mUnk_29 = v7;
            v5->pad_2b[0] = v7;
            v9 = v3->mUnk_b4;
            do {
                *(s8 *) (v9 + v7) = -1;
                v7++;
            } while (v7 < 4);
            v10 = (u16 *) (v9 + 4);
            v12 = 0;
            do {
                ((s16 *) v10)[0] = -1;
                v10[1] = 0;
                v12++;
                *(s32 *) (v10 + 2) = 0;
                v10 += 4;
            } while (v12 < 8);
            for (v13 = 0; v13 < 3; v13++) {
                for (v15 = 0; v15 < 4; v15++) {
                    v3->mUnk_f8[v13][v15].mUnk_00 = 0xffff;
                }
            }
            v17 = v3->mUnk_248;
            v19 = 0;
            for (v18 = 0; v18 < 0xc8; v18++, v17++) {
                v17->mUnk_00 = -1;
                v17->mUnk_02 = -1;
                v17->mUnk_03 = v19;
            }
            b6.mUnk_00 = 2;
            b6.mUnk_02 = v19;
            func_020cf19c(&b6, 1);
            b6.mUnk_00 = 3;
            b6.mUnk_02 = v8;
            func_020cf19c(&b6, 2);
            v20 = 0;
            v21 = data_021314dc;
            if (v21 > 0) {
                do {
                    v23 = data_021314f0[v20];
                    b6.mUnk_00 = 3;
                    b6.mUnk_02 = v23;
                    func_020cf19c(&b6, 1);
                    v20++;
                } while (v20 < v21);
            }
            v24 = 0;
            v25 = data_021314d4;
            if (v25 > 0) {
                do {
                    v27 = data_021314f8[v24];
                    b6.mUnk_00 = 4;
                    b6.mUnk_02 = v27;
                    func_020cf19c(&b6, 1);
                    v24++;
                } while (v24 < v25);
            }
            v29 = v3->mUnk_568;
            v19 = 0;
            for (v28 = 0; v28 < 0x14; v28++, v29++) {
                v29->mUnk_0e = v19;
                v29->mUnk_0f = -1;
            }
            return;
        case 4:
            v4 = v2;
            b4 = 0;
            MIi_CpuClear16(b4, &v4->mUnk_04, 0x85c);
            v4->mUnk_04.mUnk_00 = 0xffff;
            return;
        case 2:
        case 3:
        case 5:
        case 6:
        default:
            return;
    }
}

void func_020d1cdc(struct Unk020d154c *a0, s32 a1, s32 a2) {
    s32 v1;
    u8 *v2;
    struct Unk020d1cdcZ *v3;

    v1 = a0->mUnk_04;
    v2 = (u8 *) a0->mUnk_10[0] + v1 * a1;
    v3 = (struct Unk020d1cdcZ *) (v2 + v1) - 1;
    if ((v3->mUnk_06 & 1) == 0) {
        return;
    }
    v3->mUnk_06 &= ~1;
    *(s32 *) v2 = 0;
    if (a2 != 0) {
        v3->mUnk_00 = 0x444f473f;
        v3->mUnk_04 = func_020d1cdc_inline(v2, v1);
    } else {
        v3->mUnk_00 = 0x544f5458;
        v3->mUnk_04 = func_020d1cdc_inline(v2, v1) ^ 0xffff;
    }
    v3->mUnk_06 = v3->mUnk_06 | 2;
}

void func_020d1bd4(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0214d750B *v4;
    struct Unk020ce118 *v5;
    struct Unk020ce674 *v6;
    struct RTCTime *v7;
    struct RTCDate *v8;
    s64 v9;
    struct Unk020d154c *v10;
    OwnerInfo b12;

    v1 = a1;
    v2 = a2;
    v3 = a3;
    if (a0 == 0) {
        v4 = data_0214d750;
        v5 = data_02159e38->mUnk_141c;
        v7 = &v4->mUnk_2c;
        v8 = &v4->mUnk_1c;
        v6 = &v5->mUnk_60;
        v9 = func_02080d64();
        OS_GetOwnerInfo(&b12);
        func_020d1bd4_inline(v6, v9);
        OS_GetMacAddress(v6->mUnk_00.mUnk_08);
        v6->mUnk_00.mUnk_0e = v7->mSecond;
        v6->mUnk_00.mUnk_0f = v7->mMinute;
        v6->mUnk_00.mUnk_10 = v4->mUnk_2c.mHour;
        v6->mUnk_00.mUnk_11 = v8->mDay;
        v6->mUnk_00.mUnk_12 = v8->mMonth;
        v6->mUnk_00.mUnk_13 = v4->mUnk_1c.mYear;
        v5->mUnk_6ae = v5->mUnk_6ae | 1;
    }
    v10 = func_020d28d8(a0, v1);
    if (!v10->mUnk_10[0]) {
        return;
    }
    func_020d1cdc(v10, v2, v3);
}

void func_020d1bc4(s32 a0, s32 a1, s32 a2) {
    func_020d1bd4(a0, a1, a2, 1);
}

void func_020d1b74(s32 a0) {
    u16 v1;
    u16 v2;

    v1 = a0;
    func_020d1bc4(1, v1, 0);
    for (v2 = 0; v2 < 0x14; v2++) {
        func_020d1bc4(2, v1, v2);
    }
}

void func_020d1b24(s32 a0) {
    u16 v1;
    u16 v2;

    v1 = a0;
    func_020d1bc4(4, v1, 0);
    for (v2 = 0; v2 < 0x14; v2++) {
        func_020d1bc4(5, v1, v2);
    }
}

void func_020d19f0(s32 a0) {
    u16 v4;
    u16 v7;
    s32 v2;
    s32 v6;
    u16 v8;
    u16 v1;
    u16 v5;
    u16 v3;

    v1 = 0;
    v2 = 0;
    do {
        func_020d1bc4(1, v1, v2);
        v1++;
    } while (v1 < 3);
    for (v3 = 0; v3 < 3; v3++) {
        for (v4 = 0; v4 < 0x14; v4++) {
            func_020d1bc4(2, v3, v4);
        }
    }
    func_020d1bd4(0, 0, 0, a0);
    func_020d1bc4(6, 0, 0);
    func_020d1bc4(3, 0, 0);
    v5 = 0;
    v6 = 0;
    do {
        func_020d1bc4(4, v5, v6);
        v5++;
    } while (v5 < 5);
    for (v7 = 0; v7 < 5; v7++) {
        for (v8 = 0; v8 < 0x14; v8++) {
            func_020d1bc4(5, v7, v8);
        }
    }
}

void func_020d19c4(struct Unk020d154c *a0, s32 a1, s32 a2) {
    func_020d1db0(a0, a1);
    func_020d1cdc(a0, a1, a2);
}

struct Unk020d154c *func_020d18ac(struct Unk020d154c *a0, s32 a1, s32 a2) {
    void *v3;
    void *v5;
    s32 v1;
    struct Unk020d1cdcZ *v4;
    s32 v2;
    enum { func_020d18ac_enum } v6;

    v1 = a0->mUnk_04;
    v2 = v1 * a1;
    v3 = a0->mUnk_10[0] + v2;
    v5 = a0->mUnk_10[1] + v2;
    v4 = v3 + v1 - 8;
    v6 = func_020d18ac_enum;
    if (a2 != 0) {
        func_020d18ac_inline(a0->mUnk_08 + v2, v3, v5, v1, a2);
        return (struct Unk020d154c *) v6;
    }
    if ((v4->mUnk_06 & 2) == 0) {
        return (struct Unk020d154c *) v6;
    }
    v4->mUnk_06 &= ~2;
    v4->mUnk_06 = 0;
    MIi_CpuCopy16(v3, v5, v1);
    func_020d18ac_inline(a0->mUnk_08 + v2, v3, v5, v1, a2);
    return (struct Unk020d154c *) 1;
}

s32 func_020d17a8(struct Unk020d154c *a0, s32 *a1, s32 a2, s32 a3) {
    const struct Unk020d17a8Y *v1;
    s32 v2;
    s32 v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = &data_02130e50[a2];
    v2 = v1->mUnk_04 * v1->mUnk_08;
    v3 = 0;
    v4 = func_020038a8(a1, (v2 << 1));
    func_02065144(data_02159e34);
    a0->mUnk_00 = a2;
    v5 = 0;
    a0->mUnk_02 = v1->mUnk_08;
    a0->mUnk_04 = v1->mUnk_04;
    a0->mUnk_08 = a3;
    a0->mUnk_0c = a1;
    a0->mUnk_10[0] = v4;
    a0->mUnk_10[1] = v4 + v2;
    func_020659e4(a3, a0->mUnk_10[0], v2, v5, v5, 1);
    func_02065820();
    v6 = 0;
    v7 = func_020651dc();
    func_020659e4(a3 + 0x20000, a0->mUnk_10[1], v2, v6, v6, 1);
    func_02065820();
    v8 = func_020651dc();
    if (v7 != 0 || v8 != 0) {
        v3 = 3;
    }
    func_02065134(data_02159e34);
    return v3;
}

s32 func_020d154c(struct Unk020d154c *a0) {
    s32 v3;
    struct Unk020d1cdcZ *v21;
    struct Unk020d1cdcZ *v30;
    s32 v4;
    u16 v1;
    s32 v14;
    s32 v15;
    u8 *v17;
    u8 *v19;
    s32 v16;
    s32 v23;
    s32 v22;
    struct Unk020d1cdcZ *v20;

    v3 = 0;
    v4 = a0->mUnk_04;
    for (v1 = 0; v1 < (u32) a0->mUnk_02; v1++) {
        v14 = 0;
        v16 = 0;
        v15 = a0->mUnk_04 * v1;
        v17 = (u8 *) a0->mUnk_10[0] + v15;
        v19 = (u8 *) a0->mUnk_10[1] + v15;
        v20 = (struct Unk020d1cdcZ *) (v17 + v4);
        v23 = 0;
        v22 = 0;
        v21 = v20 - 1;
        if (v20[-1].mUnk_00 == 0x444f473f || v20[-1].mUnk_00 == 0x544f5458) {
            v22 = 1;
        }
        if (v22) {
            if (func_020d154c_inline2(v21, v17, v4)) {
                v14 |= 1;
            } else {
                v16 = 1;
            }
        } else {
            v23 = 1;
        }
        v30 = (struct Unk020d1cdcZ *) (v19 + v4) - 1;
        if (func_020d154c_inline(v30)) {
            if (func_020d154c_inline2(v30, v19, v4)) {
                v14 |= 2;
            } else {
                v16 = 1;
            }
        } else {
            v23 = 1;
        }
        switch (v14) {
            case 0:
                func_020d19c4(a0, v1, 1);
                if (v16 != 0) {
                    v3 = 1;
                } else if (v23 != 0) {
                    v3 = 2;
                }
                break;
            case 1:
                v30->mUnk_06 |= 1;
                MIi_CpuCopy16(v17, v19, v4);
                break;
            case 2:
                v21->mUnk_06 |= 1;
                MIi_CpuCopy16(v19, v17, v4);
                break;
        }
    }
    return v3;
}
