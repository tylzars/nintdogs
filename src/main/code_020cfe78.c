#include "main/code_020cfe78.h"
#include "main/code_020d154c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02065134.h"
#include "code_0206cbc4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020a2428.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020cd01c.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

void func_020d08e8(void) {
    struct Unk02159e38B *v1;

    data_02159e38->mUnk_00 = 1;
    v1 = data_02159e38;
    v1->mUnk_04 = 0;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = 0;
    CARD_LockBackup(data_02159e34);
}

s32 func_020d08c8(void) {
    s32 v1;

    do {
        v1 = func_020d25ac(0);
    } while (v1 == 0);
    return v1;
}

s32 func_020d08b8(void) {
    return func_020d25ac(1);
}

void func_020d08ac(void) {
    func_020d0cc8();
}

void func_020d087c(s32 a0, s32 a1, s32 a2) {
    struct SaveArea *v1;

    v1 = func_020d28d8(a0, a1);
    if (v1->mBuffers[0] != 0) {
        func_020d19c4(v1, a2, 1);
    }
}

void func_020d084c(s32 a0, s32 a1, s32 a2) {
    struct SaveArea *v1;

    v1 = func_020d28d8(a0, a1);
    if (v1->mBuffers[0] != 0) {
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

static inline s32 func_020d058c_inline(const u8 *a0) {
    return a0[3] - 1 + (a0[5] * 0x180 + (a0[4] - 1) * 0x20);
}

static inline s32 func_020d058c_inline2(const u8 *a0) {
    return a0[0] + (a0[2] * 0xe10 + a0[1] * 0x3c);
}

s32 func_020d058c(struct Unk020d0668 *a0, struct Unk020d0668 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    if ((a0->mUnk_00 != 0 || a0->mUnk_04 != 0) && (a1->mUnk_00 != 0 || a1->mUnk_04 != 0)) {
        v2 = func_020d058c_inline((const u8 *) a0);
        v3 = func_020d058c_inline((const u8 *) a1);
        if (v2 < v3) {
            v1 = 1;
        } else if (v2 == v3 && func_020d058c_inline2((const u8 *) a0) < func_020d058c_inline2((const u8 *) a1)) {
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

s32 func_020d04f8(void) {
    s32 v1;
    s16 v3;
    struct Unk020d049cZ *v4;

    v1 = 0;
    for (v3 = 0; v3 < 3; v3++) {
        v4 = data_02159e38->mUnk_143c[v3].mBuffers[0];
        if (v4->mUnk_04.mUnk_00 != 0xffff) {
            v1 = (s16) (v1 + 1);
        }
    }
    return v1;
}

void func_020d04c0(void *a0, s32 a1) {
    struct Unk020d049cZ *v1;

    v1 = data_02159e38->mUnk_143c[(s16) a1].mBuffers[0];
    MIi_CpuCopy16(&v1->mUnk_04, a0, 0x85c);
}

struct Unk020cf098 *func_020d049c(s32 a0) {
    struct Unk020d049cZ *v1;

    v1 = data_02159e38->mUnk_143c[(s16) a0].mBuffers[0];
    return &v1->mUnk_04;
}

void func_020d0454(void *a0, s32 a1) {
    struct Unk020d049cZ *v1;

    v1 = data_02159e38->mUnk_143c[(s16) a1].mBuffers[0];
    MIi_CpuCopy16(a0, &v1->mUnk_04, 0x85c);
    v1->mUnk_8fe = v1->mUnk_8fe | 1;
}

void func_020d03ec(s32 a0) {
    struct Unk020d049cZ *v1;
    volatile u16 b0;

    v1 = data_02159e38->mUnk_143c[(s16) a0].mBuffers[0];
    b0 = 0;
    MIi_CpuClear16(b0, &v1->mUnk_04, 0x85c);
    v1->mUnk_04.mUnk_00 = 0xffff;
    v1->mUnk_8fe = v1->mUnk_8fe | 1;
}

enum func_020d03b4_inline_enum { func_020d03b4_inline_enum_0, func_020d03b4_inline_enum_1 };

void func_020d03b4(s32 a0) {
    struct Unk020d049cZ *v1;
    struct Unk020d049cZ *v2;
    enum func_020d03b4_inline_enum v3;
    v1 = 0;
    v2 = data_02159e38->mUnk_143c[(s16) a0].mBuffers[0];
    v3 = (enum func_020d03b4_inline_enum)(-1);
    v2->mUnk_04.mUnk_06 = v3;
    v2->mUnk_8fe = v2->mUnk_8fe | 1;
}

static inline s16 func_020d0304_inline(void) {
    struct Unk020ce118 *v1;
    struct OptionSettings *v2;
    s32 v3;

    v1 = data_02159e38->mMainData;
    v2 = &v1->mUnk_60;
    v3 = v2->mUnk_22;
    v2->mUnk_22 = v3 + 1;
    v1->mDirtyFlags = v1->mDirtyFlags | 1;
    return v3;
}

void func_020d0304(struct Unk020cf098 *a0, s32 a1) {
    struct Unk020d049cZ *v1;
    struct Unk020cf098 *v2;
    struct Unk020d0304 *v3;
    u32 v6;

    v1 = data_02159e38->mUnk_143c[(s16) a1].mBuffers[0];
    v2 = &v1->mUnk_04;
    MIi_CpuCopy16(a0, v2, 0x85c);
    v3 = &v2->mUnk_640B;
    v6 = OS_GetTick();
    v3->mUnk_00 = data_02159e38->mMainData->mUnk_04.mUnk_00;
    v3->mUnk_08 = func_020d0304_inline();
    v3->mUnk_0a = v6 * 0x10dcd + 1;
    v1->mUnk_8fe = v1->mUnk_8fe | 1;
}

enum func_020d0298_enum { func_020d0298_enum_0 };

s32 func_020d0298(struct Unk020cf098 *a0) {
    struct OwnerProfile *v5;
    struct Unk020ce118 *v4;
    s32 v3;
    enum func_020d0298_enum v6;
    struct Unk020c8d14 *v2;
    s32 v1;

    v6 = func_020d0298_enum_0;
    v1 = a0->mUnk_640.mUnk_00;
    v2 = &a0->mUnk_640;
    v3 = 1;
    if (v1 == 0 && v2->mUnk_04 == 0) {
        v3 = 0;
    }
    if (v3 == 0) {
        return v6;
    }
    v4 = data_02159e38->mMainData;
    v5 = &v4->mUnk_04;
    if (v1 == v4->mUnk_04.mUnk_00.mUnk_00 && v2->mUnk_04 == v5->mUnk_00.mUnk_04) {
        return 1;
    }
    return 0;
}

s32 func_020d0248(void) {
    s32 v3;
    s16 v2;
    struct Unk020d049cZ *v1;

    v3 = -1;
    for (v2 = 0; v2 < 3; v2++) {
        v1 = data_02159e38->mUnk_143c[v2].mBuffers[0];
        if (v1->mUnk_04.mUnk_00 == 0xffff) {
            v3 = v2;
            break;
        }
    }
    return v3;
}

s32 func_020d01f8(void) {
    s32 v3;
    s16 v2;
    struct Unk020d049cZ *v1;

    v3 = 0;
    for (v2 = 0; v2 < 3; v2++) {
        v1 = data_02159e38->mUnk_143c[v2].mBuffers[0];
        if (v1->mUnk_04.mUnk_00 != 0xffff) {
            v3 = 1;
            break;
        }
    }
    return v3;
}

void func_020d01e0(struct Unk020cf098 *a0) {
    struct Unk020c8d14 *v1;

    v1 = &a0->mUnk_640;
    v1->mUnk_00 = 0xffff;
    v1->mUnk_04 = 0xffff;
}

struct Unk020cf098 *func_020d0174(struct Unk020cf098 *a0, u16 *a1) {
    s16 v1;
    s16 v2;
    u16 v4;

    for (v1 = 0; v1 < 8; v1++) {
        a0->mUnk_78[v1] = 0;
    }
    v2 = 0;
    do {
        v4 = *a1;
        if (v4 == 0) {
            return a0;
        }
        a0->mUnk_78[v2] = v4;
        v2++;
        a1++;
    } while (v2 < 7);
    return a0;
}

void func_020d0108(struct Unk020208f4K *a0, u16 *a1) {
    s16 v1;
    s16 v2;
    u16 v4;

    for (v1 = 0; v1 < 0xb; v1++) {
        a0->mUnk_12[v1] = 0;
    }
    v2 = 0;
    do {
        v4 = *a1;
        if (v4 == 0) {
            return;
        }
        a0->mUnk_12[v2] = v4;
        v2++;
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

void func_020cffa8(struct Unk020cf098 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a1;
    v2 = OS_GetTick();
    if (v1 == -1) {
        v1 = (s16) ((u16) ((u32) ((u16) (v2 * 0x10dcd + 1) * 0x14) >> 0x10) + 0x75);
    }
    a0->mUnk_70 = v1;
}

s32 func_020cfe78(struct Unk020cf098 *a0, struct Unk020cf098 *a1) {
    s32 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s16 v7;
    s16 v5;
    s16 v6;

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
