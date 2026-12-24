#include "main/code_020cf19c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_0206cbc4.h"
#include "code_02080d64.h"
#include "code_02080df4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a60fc.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "reset_interrupts_halt_5.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

void func_020cfe48(struct Unk020cfe48 *a0, s32 a1) {
    s16 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    do {
        if (v1 != a1) {
            a0->mUnk_7e8[v1] = v2;
        }
        v1++;
    } while (v1 < 8);
}

s32 func_020cfe34(struct Unk020cf098 *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_72 >= 5) {
        v1 = 1;
    }
    return v1;
}

s32 func_020cfdc0(struct Unk020cf098 *a0, struct RTCDate *a1, struct RTCTime *a2) {
    s32 v1;

    v1 = 0;
    if (func_020cd6bc(&a0->mUnk_834) != 0) {
        if (func_020cd01c(&a0->mUnk_834, a1, a2) >= 0x708) {
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    return v1;
}

s32 func_020cfcd4(struct Unk020cf098 *a0, struct RTCDate *a1, struct RTCTime *a2) {
    struct Unk020cd6bc *v1;
    s32 v2;
    s16 v3;
    s16 v4;
    struct Unk020208f4K *v5;
    s32 v6;
    s16 v7;
    s16 v8;
    struct Unk020208f4K *v9;
    s32 v10;

    v1 = &a0->mUnk_848;
    v2 = -1;
    if (func_020cd6bc(v1) != 0) {
        if (func_020ccf24(v1, a1, a2) == 0) {
            if (a0->mUnk_6e >= a0->mUnk_6f) {
                v2 = 0;
            } else {
                v3 = 0;
                v4 = 0;
                v5 = a0->mUnk_90;
                do {
                    v6 = v5->mUnk_28;
                    v5++;
                    if (v6 != 0) {
                        v3++;
                    }
                    v4++;
                } while (v4 < 0x14);
                if (v3 >= 0xf) {
                    v2 = 1;
                }
            }
        } else {
            v7 = 0;
            v8 = 0;
            v9 = a0->mUnk_90;
            do {
                v10 = v9->mUnk_28;
                v9++;
                if (v10 != 0) {
                    v7++;
                }
                v8++;
            } while (v8 < 0x14);
            if (v7 >= 0xf) {
                v2 = 1;
            }
        }
    }
    return v2;
}

static inline u16 func_020cfb98_inline(u32 a0, s32 a1) {
    return (u32) ((u16) (a0 * 0x10dcd + 1) * a1) >> 0x10;
}

void func_020cfb98(struct Unk020cf098 *a0, struct RTCDate *a1, struct RTCTime *a2) {
    struct Unk020cd6bc *v1;
    u16 v2;
    u64 v5;
    OwnerInfo b0;

    v1 = &a0->mUnk_848;
    if (func_020cd6bc(v1) != 0) {
        if (func_020ccf24(v1, a1, a2) != 0) {
            v2 = func_020cfb98_inline(OS_GetTick(), 2);
            a0->mUnk_6e = 1;
            a0->mUnk_6f = v2 + 3;
        } else {
            a0->mUnk_6e = a0->mUnk_6e + 1;
            if (a0->mUnk_6e >= a0->mUnk_6f) {
                a0->mUnk_6e = a0->mUnk_6f;
            }
        }
    } else {
        a0->mUnk_6e = 1;
    }
    v5 = func_02080d64();
    OS_GetOwnerInfo(&b0);
    v1->mUnk_00 = v5 & 0xffffffff;
    v1->mUnk_04 = (v5 >> 32) & 0xffffffff;
    OS_GetMacAddress(v1->mUnk_08);
    v1->mUnk_0e = a2->mSecond;
    v1->mUnk_0f = a2->mMinute;
    v1->mUnk_10 = a2->mHour;
    v1->mUnk_11 = a1->mDay;
    v1->mUnk_12 = a1->mMonth;
    v1->mUnk_13 = a1->mYear;
}

s32 func_020cfb38(struct Unk020cf098 *a0, struct RTCDate *a1, struct RTCTime *a2) {
    s32 v2;
    struct Unk020cd6bc *v1;

    v1 = &a0->mUnk_7f8;
    v2 = 0;
    if (func_020cd6bc(v1) != 0 && func_020ccf24(v1, a1, a2) == 0 && a0->mUnk_8a >= 3) {
        v2 = 1;
    }
    return v2;
}

void func_020cfa30(struct Unk020cf098 *a0, struct RTCDate *a1, struct RTCTime *a2) {
    struct Unk020cd6bc *v1;
    s8 *v2;
    u64 v3;
    OwnerInfo b0;

    v1 = &a0->mUnk_7f8;
    if (func_020cd6bc(v1) != 0) {
        if (func_020ccf24(v1, a1, a2) != 0) {
            a0->mUnk_8a = 1;
        } else {
            v2 = &a0->mUnk_8a;
            *v2 = a0->mUnk_8a + 1;
            if (a0->mUnk_8a >= 3) {
                *v2 = 3;
            }
        }
    } else {
        a0->mUnk_8a = 1;
    }
    v3 = func_02080d64();
    OS_GetOwnerInfo(&b0);
    v1->mUnk_00 = v3 & 0xffffffff;
    v1->mUnk_04 = (v3 >> 32) & 0xffffffff;
    OS_GetMacAddress(v1->mUnk_08);
    v1->mUnk_0e = a2->mSecond;
    v1->mUnk_0f = a2->mMinute;
    v1->mUnk_10 = a2->mHour;
    v1->mUnk_11 = a1->mDay;
    v1->mUnk_12 = a1->mMonth;
    v1->mUnk_13 = a1->mYear;
}

void func_020cf9d8(void *a0, s32 a1, s32 a2) {
    struct Unk020d0cc8B *v1;
    u8 *v3;
    struct Unk020cf9d8 *v2;

    v1 = &(&data_02159e38->mUnk_143c[3])[(s16) a1];
    v3 = v1->mUnk_10[0];
    v2 = (struct Unk020cf9d8 *) (v3 + v1->mUnk_04 * (u16) a2);
    MIi_CpuCopy16(v2->mUnk_04, a0, 0x13c);
}

void func_020cf980(void *a0, s32 a1, s32 a2) {
    struct Unk020d0cc8B *v1;
    u8 *v3;
    struct Unk020cf9d8 *v2;

    v1 = &data_02159e38->mUnk_155c[(s16) a1];
    v3 = v1->mUnk_10[0];
    v2 = (struct Unk020cf9d8 *) (v3 + v1->mUnk_04 * (u16) a2);
    MIi_CpuCopy16(v2->mUnk_04, a0, 0x13c);
}

void func_020cf924(void *a0, s32 a1, s32 a2) {
    struct Unk020d0cc8B *v1;
    u8 *v3;
    struct Unk020cf9d8 *v2;

    v1 = &(&data_02159e38->mUnk_143c[3])[(s16) a1];
    v3 = v1->mUnk_10[0];
    v2 = (struct Unk020cf9d8 *) (v3 + v1->mUnk_04 * (u16) a2);
    MIi_CpuCopy16(a0, v2->mUnk_04, 0x13c);
    v2->mUnk_186 |= 1;
}

void func_020cf8c8(struct Unk020d5e78B *a0, s32 a1, s32 a2) {
    struct Unk020d0cc8B *v1;
    u8 *v3;
    struct Unk020cf9d8 *v2;

    v1 = &data_02159e38->mUnk_155c[(s16) a1];
    v3 = v1->mUnk_10[0];
    v2 = (struct Unk020cf9d8 *) (v3 + v1->mUnk_04 * (u16) a2);
    MIi_CpuCopy16(a0, v2->mUnk_04, 0x13c);
    v2->mUnk_186 |= 1;
}

void func_020cf870(void *a0, s32 a1, s32 a2) {
    struct Unk020d0cc8B *v1;
    u8 *v3;
    struct Unk020cf9d8 *v2;

    v1 = &(&data_02159e38->mUnk_143c[3])[(s16) a1];
    v3 = v1->mUnk_10[0];
    v2 = (struct Unk020cf9d8 *) (v3 + v1->mUnk_04 * (u16) a2);
    MIi_CpuCopy16(v2->mUnk_140, a0, 0x40);
}

void func_020cf818(void *a0, s32 a1, s32 a2) {
    struct Unk020d0cc8B *v1;
    u8 *v3;
    struct Unk020cf9d8 *v2;

    v1 = &data_02159e38->mUnk_155c[(s16) a1];
    v3 = v1->mUnk_10[0];
    v2 = (struct Unk020cf9d8 *) (v3 + v1->mUnk_04 * (u16) a2);
    MIi_CpuCopy16(v2->mUnk_140, a0, 0x40);
}

void func_020cf7bc(void *a0, s32 a1, s32 a2) {
    struct Unk020d0cc8B *v1;
    u8 *v3;
    struct Unk020cf9d8 *v2;

    v1 = &(&data_02159e38->mUnk_143c[3])[(s16) a1];
    v3 = v1->mUnk_10[0];
    v2 = (struct Unk020cf9d8 *) (v3 + v1->mUnk_04 * (u16) a2);
    MIi_CpuCopy16(a0, v2->mUnk_140, 0x40);
    v2->mUnk_186 |= 1;
}

void func_020cf760(struct Unk020d5e78C *a0, s32 a1, s32 a2) {
    struct Unk020d0cc8B *v1;
    u8 *v3;
    struct Unk020cf9d8 *v2;

    v1 = &data_02159e38->mUnk_155c[(s16) a1];
    v3 = v1->mUnk_10[0];
    v2 = (struct Unk020cf9d8 *) (v3 + v1->mUnk_04 * (u16) a2);
    MIi_CpuCopy16(a0, v2->mUnk_140, 0x40);
    v2->mUnk_186 |= 1;
}

s32 func_020cf6d4(void) {
    s32 v1;
    s16 v2;
    struct Unk020ceb98 *v3;
    struct Unk021482b8 *v4;

    v1 = 0;
    for (v2 = 0; v2 < 0xc8; v2++) {
        v3 = &data_02159e38->mUnk_141c->mUnk_248[v2];
        if (v3->mUnk_03 > 0) {
            v4 = func_020ff59c(v3->mUnk_02, v3->mUnk_00);
            if (v4->mUnk_00.mUnk_04 != 7 && v4->mUnk_00.mUnk_14 != 0x80) {
                v1 = 1;
                break;
            }
        }
    }
    return v1;
}

s32 func_020cf600(void) {
    s32 v3;
    s32 v4;
    s16 v2;
    s32 v1;
    s8 v6;
    s8 v7;
    s16 v9;
    struct Unk020ceb98 *v5;
    struct Unk020ce118 *v8;

    v1 = 0;
    v3 = data_02159e38->mUnk_141c->mUnk_60.mUnk_1e;
    v4 = 0x89;
    for (v2 = 0; v2 < 0xc8; v2++) {
        v5 = &data_02159e38->mUnk_141c->mUnk_248[v2];
        v6 = v5->mUnk_03;
        v9 = v5->mUnk_00;
        v7 = v5->mUnk_02;
        if (v6 > 0 && v7 == 0 && func_020a6b10(v9) == 5) {
            if (v4 > v9) {
                v4 = v9;
            }
            if (v3 == v9) {
                v1 = 1;
                break;
            }
        }
    }
    if (v1 == 0) {
        v3 = v4;
        v8 = data_02159e38->mUnk_141c;
        v8->mUnk_60.mUnk_1e = v4;
        v8->mUnk_6ae = v8->mUnk_6ae | 1;
    }
    return v3;
}

static inline s32 func_020cf588_inline(s32 a0, s32 a1) {
    s32 v1;
    s16 v2;

    v1 = 0;
    for (v2 = 0; v2 < 0xc8; v2++) {
        struct Unk020ceb98 *v7;
        s32 v8 = v2 * 4;
        s32 v5;
        s32 v6;
        s32 v4;

        if (v2 != 0) {
            v7 = (struct Unk020ceb98 *) ((u8 *) data_02159e38->mUnk_141c->mUnk_248 + v8);
        } else {
            v7 = (struct Unk020ceb98 *) ((u8 *) data_02159e38->mUnk_141c->mUnk_248 + v2 * 4);
        }
        v5 = v7->mUnk_00;
        v6 = v7->mUnk_02;
        v4 = v7->mUnk_03;
        if (v4 > 0 && v6 == a0 && v5 == a1) {
            v1 = v4;
            break;
        }
    }
    return v1;
}

s32 func_020cf588(s32 a0, s32 a1) {
    return func_020cf588_inline(a0, a1);
}

s32 func_020cf504(void) {
    s32 v1;
    s8 v6;
    s8 v7;
    s16 v9;
    s16 v2;
    struct Unk020ceb98 *v3;

    v1 = 0;
    for (v2 = 0; v2 < 0xc8; v2++) {
        v3 = &data_02159e38->mUnk_141c->mUnk_248[v2];
        v6 = v3->mUnk_03;
        v9 = v3->mUnk_00;
        v7 = v3->mUnk_02;
        if (v6 > 0 && v7 == 0 && func_020a6b10(v9) == 5) {
            v1 = 1;
            break;
        }
    }
    return v1;
}

void *func_020cf4e4(s32 a0) {
    return &data_02159e38->mUnk_141c->mUnk_248[a0];
}

static inline void func_020cf19c_inline(struct Unk020ceb98 *a0, s16 a1, s32 a2, s8 a3) {
    a0->mUnk_00 = a1;
    a0->mUnk_02 = a2;
    a0->mUnk_03 = a3;
    switch (a0->mUnk_02) {
        case 3:
            if (a0->mUnk_03 > 2) {
                a0->mUnk_03 = 2;
            }
            break;
        case 4:
            if (a0->mUnk_03 > 1) {
                a0->mUnk_03 = 1;
            }
            break;
    }
}

void func_020cf19c(void *a0, s32 a1) {
    struct Unk02131554 *v5;
    s32 v1;
    s32 v2;
    struct Unk020ce118 *v3;
    s16 v4;
    struct Unk020ceb98 *v7;
    s32 v8;
    s16 v9;
    s32 v10;
    struct Unk02131554 b0;
    struct Unk02131554 b4;

    if (a1 == 0) {
        return;
    }
    v5 = a0;
    v1 = -1;
    v2 = -1;
    v3 = data_02159e38->mUnk_141c;
    for (v4 = 0; v4 < 0xc8; v4++) {
        v7 = &v3->mUnk_248[v4];
        if (v7->mUnk_03 > 0) {
            v10 = v7->mUnk_00;
            if (v5->mUnk_00 == v7->mUnk_02 && v5->mUnk_02 == v10) {
                v1 = v4;
                break;
            }
        } else if (v2 < 0) {
            v2 = v4;
        }
    }
    if (v1 >= 0) {
        v7 = &v3->mUnk_248[v1];
        v8 = v7->mUnk_03;
        if (a1 > 0) {
            v9 = v8 + a1;
            if (v9 > 0x63) {
                v9 = 0x63;
            }
        } else {
            v9 = v8 + a1;
        }
        if (v9 > 0) {
            func_020cf19c_inline(v7, v7->mUnk_00, v7->mUnk_02, v9);
        } else {
            func_020cf19c_inline(v7, -1, -1, v9);
        }
    } else {
        v7 = &v3->mUnk_248[v2];
        func_020cf19c_inline(v7, v5->mUnk_02, v5->mUnk_00, a1);
        if (v5->mUnk_00 == 0 && v5->mUnk_02 == 0x1c) {
            if (func_020cf588_inline(4, 0x12) <= 0) {
                b0.mUnk_00 = 4;
                b0.mUnk_02 = 0x12;
                func_020cf19c(&b0, 1);
            }
        }
        if (v5->mUnk_00 == 1 && v5->mUnk_02 == 0x3a) {
            if (func_020cf588_inline(4, 0x13) <= 0) {
                b4.mUnk_00 = 4;
                b4.mUnk_02 = 0x13;
                func_020cf19c(&b4, 1);
            }
        }
    }
    v3->mUnk_6ae |= 1;
}
