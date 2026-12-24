#include "main/code_020cfe78.h"
#include "main/code_020d154c.h"
#include "code_02009688.h"
#include "code_020230ec.h"
#include "code_02065134.h"
#include "code_0206cbc4.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "main/code_020a2428.h"
#include "main/code_020c665c.h"
#include "main/code_020cd01c.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "tick_counter_and_alarm_init.h"

void func_020d08e8(void) {
    struct Unk02159e38B *v1;

    data_02159e38->mUnk_00 = 1;
    v1 = data_02159e38;
    v1->mUnk_04 = 0;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = 0;
    func_02065144(data_02159e34);
}

void *func_020d08c8(void) {
    void *v1;

    do {
        v1 = func_020d25ac(0);
    } while (v1 == 0);
    return v1;
}

void *func_020d08b8(void) {
    return func_020d25ac(1);
}

s32 func_020d08ac(void) {
    return func_020d0cc8();
}

void func_020d087c(s32 a0, s32 a1, s32 a2) {
    struct Unk020d154c *v1;

    v1 = func_020d28d8(a0, a1);
    if (v1->mUnk_10 != 0) {
        func_020d19c4(v1, a2, 1);
    }
}

void func_020d084c(s32 a0, s32 a1, s32 a2) {
    struct Unk020d154c *v1;

    v1 = func_020d28d8(a0, a1);
    if (v1->mUnk_10 != 0) {
        func_020d19c4(v1, a2, 0);
    }
}

void func_020d0718(void) {
    u16 v4;
    u16 v7;
    s32 v2;
    s32 v6;
    u16 v8;
    u16 v1;
    u16 v5;
    u16 v3;

    func_020d084c(0, 0, 0);
    func_020d087c(6, 0, 0);
    v1 = 0;
    v2 = 0;
    do {
        func_020d087c(1, v1, v2);
        v1++;
    } while (v1 < 3);
    for (v3 = 0; v3 < 3; v3++) {
        for (v4 = 0; v4 < 0x14; v4++) {
            func_020d087c(2, v3, v4);
        }
    }
    func_020d087c(3, 0, 0);
    v5 = 0;
    v6 = 0;
    do {
        func_020d087c(4, v5, v6);
        v5++;
    } while (v5 < 5);
    for (v7 = 0; v7 < 5; v7++) {
        for (v8 = 0; v8 < 0x14; v8++) {
            func_020d087c(5, v7, v8);
        }
    }
}

void func_020d06c8(s32 a0) {
    u16 v1;
    u16 v2;

    v1 = a0;
    func_020d087c(1, v1, 0);
    for (v2 = 0; v2 < 0x14; v2++) {
        func_020d087c(2, v1, v2);
    }
}

void func_020d0678(s32 a0) {
    u16 v1;
    u16 v2;

    v1 = a0;
    func_020d087c(4, v1, 0);
    for (v2 = 0; v2 < 0x14; v2++) {
        func_020d087c(5, v1, v2);
    }
}

struct Unk020d0668 *func_020d0668(struct Unk020d0668 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    return a0;
}

// non-matching: size, frame: 8 bytes larger (0xe4 vs 0xdc); 22 words differ (first +0x0)
s32 func_020d058c(struct Unk020d058cZ *a0, struct Unk0202333cX *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    if ((a0->mUnk_00 != 0 || a0->mUnk_04 != 0) && (a1->mUnk_00 != 0 || a1->mUnk_04 != 0)) {
        v2 = *(u8 *) ((u8 *) a0 + 3) - 1 + (*(u8 *) ((u8 *) a0 + 5) * 0x180 + (*(u8 *) &a0->mUnk_04 - 1 << 5));
        v3 = *(u8 *) ((u8 *) a1 + 3) - 1 + (*(u8 *) ((u8 *) a1 + 5) * 0x180 + (*(u8 *) &a1->mUnk_04 - 1 << 5));
        if (v2 < v3) {
            v1 = 1;
        } else if (v2 == v3 &&
                   *(u8 *) &a0->mUnk_00 + (*(u8 *) ((u8 *) a0 + 2) * 0xe10 + *(u8 *) ((u8 *) a0 + 1) * 0x3c) <
                       *(u8 *) &a1->mUnk_00 + (*(u8 *) ((u8 *) a1 + 2) * 0xe10 + *(u8 *) ((u8 *) a1 + 1) * 0x3c)) {
            v1 = 1;
        }
    }
    return v1;
}

void func_020d054c(u16 *a0) {
    volatile u16 b0;

    b0 = 0;
    MIi_CpuClear16(b0, a0, 0x85c);
    *a0 = 0xffff;
}

// non-matching: size: 24 bytes larger (0x6c vs 0x54); 14 words differ (first +0x0)
s32 func_020d04f8(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk020d04f8Z *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = 0;
    v2 = (s32) data_02159e38;
    v3 = 0;
    do {
        v4 = *(struct Unk020d04f8Z **) ((u8 *) v2 + 0x144c);
        v2 += 0x18;
        v5 = v4->mUnk_04;
        v6 = v3 + 1;
        if (v5 != 0xffff) {
            v1++;
        }
        v7 = v6 << 0x10;
        if (v5 != 0xffff) {
            v1 <<= 0x10;
        }
        v3 = v7 >> 0x10;
        if (v5 != 0xffff) {
            v1 >>= 0x10;
        }
    } while (v3 < 3);
    return v1;
}

void func_020d04c0(void *a0, s32 a1) {
    MIi_CpuCopy16((void *) (*(s32 *) ((u8 *) data_02159e38 + (s16) a1 * (s16) 0x18 + 0x144c) + 4), a0, 0x85c);
}

struct Unk020cf098 *func_020d049c(s32 a0) {
    return &(*(struct Unk020d049cZ **) ((u8 *) data_02159e38 + (s16) a0 * (s16) 0x18 + 0x144c))->mUnk_04;
}

void func_020d0454(void *a0, s32 a1) {
    struct Unk020d0454Z *v1;

    v1 = *(struct Unk020d0454Z **) ((u8 *) data_02159e38 + (s16) a1 * (s16) 0x18 + 0x144c);
    MIi_CpuCopy16(a0, v1->mUnk_04, 0x85c);
    v1->mUnk_8fe = v1->mUnk_8fe | 1;
}

// non-matching: size: 16 bytes smaller (0x58 vs 0x68); 11 words differ (first +0x4)
void func_020d03ec(s32 a0) {
    struct Unk020d03ecZ *v1;
    u16 b0;

    v1 = *(struct Unk020d03ecZ **) ((u8 *) data_02159e38 + (s16) a0 * (s16) 0x18 + 0x144c);
    b0 = 0;
    MIi_CpuClear16(b0, &v1->mUnk_04, 0x85c);
    v1->mUnk_04 = 0xffff;
    v1->mUnk_8fe = v1->mUnk_8fe | 1;
}

enum func_020d03b4_inline_enum { func_020d03b4_inline_enum_0, func_020d03b4_inline_enum_1 };

void func_020d03b4(s32 a0) {
    struct Unk020d03b4Z *a;
    struct Unk020d03b4Z *b;
    enum func_020d03b4_inline_enum c;
    a = 0;
    b = *(struct Unk020d03b4Z **) ((u8 *) data_02159e38 + (s16) a0 * (s16) 0x18 + 0x144c);
    c = (enum func_020d03b4_inline_enum)(-1);
    b->mUnk_0a = c;
    b->mUnk_8fe = b->mUnk_8fe | 1;
}

// non-matching: size, frame: 8 bytes larger (0xb8 vs 0xb0); 33 words differ (first +0x0)
void func_020d0304(struct Unk020d62d8 *a0, s32 a1) {
    struct Unk020d0304X *v1;
    struct Unk020d0304Y *v2;
    struct Unk020d0304Z *v3;
    struct Unk02159e38B *v4;
    struct Unk020d0304V *v5;
    s32 v6;
    s32 v7;
    struct Unk020d0304V *v8;
    struct Unk020d0304W *v9;
    s32 v10;

    v1 = *(struct Unk020d0304X **) ((u8 *) data_02159e38 + (s16) a1 * (s16) 0x18 + 0x144c);
    v2 = &v1->mUnk_04;
    MIi_CpuCopy16(a0, v2, 0x85c);
    v3 = &v2->mUnk_640;
    v4 = data_02159e38;
    v5 = (struct Unk020d0304V *) v4->mUnk_141c;
    v6 = OS_GetTick() * 0x10dcd + 1;
    v7 = v5->mUnk_08;
    v2->mUnk_640.mUnk_00 = v5->mUnk_04;
    v3->mUnk_04 = v7;
    v8 = (struct Unk020d0304V *) v4->mUnk_141c;
    v9 = &v8->mUnk_60;
    v10 = v9->mUnk_22;
    v9->mUnk_22 = v10 + 1;
    v8->mUnk_6ae = v8->mUnk_6ae | 1;
    v3->mUnk_08 = v10;
    v3->mUnk_0a = v6;
    v1->mUnk_8fe = v1->mUnk_8fe | 1;
}

// non-matching: order: 7 words differ (first +0xc)
s32 func_020d0298(struct Unk020d0298Y *a0) {
    struct Unk020d0298X *v5;
    struct Unk020d0298W *v4;
    s32 v3;
    struct Unk020d0298Z *v2;
    s32 v1;

    v1 = a0->mUnk_640.mUnk_00;
    v2 = &a0->mUnk_640;
    v3 = 1;
    if (v1 == 0 && v2->mUnk_04 == 0) {
        v3 = 0;
    }
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct Unk020d0298W *) data_02159e38->mUnk_141c;
    v5 = &v4->mUnk_04;
    if (v1 == v4->mUnk_04.mUnk_00 && v2->mUnk_04 == v5->mUnk_04) {
        return 1;
    }
    return 0;
}

// non-matching: size: 4 bytes smaller (0x4c vs 0x50); 8 words differ (first +0x0)
s32 func_020d0248(void) {
    s32 v1;
    s16 v2;

    v1 = (s32) data_02159e38;
    v2 = 0;
    do {
        if ((*(struct Unk020d0248Z **) ((u8 *) v1 + 0x144c))->mUnk_04 == 0xffff) {
            return v2;
        }
        v2++;
        v1 += 0x18;
    } while (v2 < 3);
    return -1;
}

// non-matching: regs, order: 17 words differ (first +0x0)
s32 func_020d01f8(void) {
    s32 v1;
    s16 v2;

    v1 = (s32) data_02159e38;
    v2 = 0;
    do {
        if ((*(struct Unk020d01f8Z **) ((u8 *) v1 + 0x144c))->mUnk_04 != 0xffff) {
            return 1;
        }
        v2++;
        v1 += 0x18;
    } while (v2 < 3);
    return 0;
}

// non-matching: size: 4 bytes smaller (0x14 vs 0x18); 3 words differ (first +0x0)
void func_020d01e0(struct Unk020d01e0 *a0) {
    a0->mUnk_640 = 0xffff;
    a0->mUnk_644 = 0xffff;
}

// non-matching: size: 12 bytes larger (0x78 vs 0x6c); 14 words differ (first +0x8)
s32 func_020d0174(s32 a0, u16 *a1) {
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = 0;
    v2 = 0;
    do {
        v3 = a0 + (v1 << 1);
        v1++;
        *(u16 *) ((u8 *) v3 + 0x78) = v2;
    } while (v1 < 8);
    do {
        v4 = *a1;
        if (v4 == 0) {
            return a0;
        }
        v5 = a0 + (v2 << 1);
        v2++;
        *(u16 *) ((u8 *) v5 + 0x78) = v4;
        a1++;
    } while (v2 < 7);
    return a0;
}

// non-matching: size: 8 bytes larger (0x74 vs 0x6c); 13 words differ (first +0x8)
void func_020d0108(s32 a0, u16 *a1) {
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = 0;
    v2 = 0;
    do {
        v3 = a0 + (v1 << 1);
        v1++;
        *(u16 *) ((u8 *) v3 + 0x12) = v2;
    } while (v1 < 0xb);
    do {
        v4 = *a1;
        if (v4 == 0) {
            return;
        }
        v5 = a0 + (v2 << 1);
        v2++;
        *(u16 *) ((u8 *) v5 + 0x12) = v4;
        a1++;
    } while (v2 < 0xa);
}

void func_020d00dc(struct Unk020cf098 *a0, s32 a1, s32 a2) {
    switch (a1) {
        default:
            if (a1 == 2) {
                a0->mUnk_6c = a2;
            }
            return;
        case 0:
            a0->mUnk_68 = a2;
            return;
        case 1:
            a0->mUnk_6a = a2;
            return;
    }
}

s32 func_020d0010(struct Unk020cf098 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unk020d0010 *v2;
    s32 v3;

    v1 = 0;
    v2 = 0;
    switch (a1) {
        default:
            if (a1 == 2) {
                v2 = &a0->mUnk_7e0;
            }
            break;
        case 0:
            v2 = &a0->mUnk_7d0;
            break;
        case 1:
            v2 = &a0->mUnk_7d8;
            break;
    }
    v3 = v2->mUnk_00;
    if (a2 > v3) {
        v1 = 1;
    } else if (a2 == v3 && a3 >= 1 && a3 <= 3 && a3 < v2->mUnk_02) {
        v1 = 1;
    }
    if (v1 != 0) {
        v2->mUnk_00 = a2;
        v2->mUnk_02 = a3;
    }
    if (a2 == 5) {
        if (a3 == 1) {
            v2->mUnk_04 = v2->mUnk_04 + 1;
            if (v2->mUnk_04 >= 0x63) {
                v2->mUnk_04 = 0x63;
            }
        } else {
            v2->mUnk_04 = 0;
        }
        v1 = 1;
    }
    return v1;
}

void func_020cffa8(struct Unk020cffa8 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a1;
    v2 = OS_GetTick();
    if (v1 == -1) {
        v1 = (s16) ((u16) ((u32) ((u16) (v2 * 0x10dcd + 1) * 0x14) >> 0x10) + 0x75);
    }
    a0->mUnk_70 = v1;
}

// non-matching: regs: 15 words differ (first +0x9c)
s32 func_020cfe78(struct Unk020cfe78 *a0, struct Unk020cfe48 *a1) {
    s32 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    s16 v7;

    v1 = -1;
    v2 = 0;
    v3 = OS_GetTick();
    for (v4 = 0; v4 < 8; v4++) {
        if (a1->mUnk_7e8[v4] != 0 && a0->mUnk_7e8[v4] == 0) {
            v2++;
        }
    }
    if (v2 > 0) {
        v5 = 0;
        v6 = 0;
        v7 = (u16) ((u32) ((u16) v2 * (u16) (v3 * 0x10dcd + 1)) >> 0x10);
        do {
            if (a1->mUnk_7e8[v6] != 0 && a0->mUnk_7e8[v6] == 0) {
                if (v5 == v7) {
                    v1 = v6;
                    break;
                }
                v5++;
            }
            v6++;
        } while (v6 < 8);
        a0->mUnk_7e8[v1] = a1->mUnk_7e8[v1];
    }
    return v1;
}
