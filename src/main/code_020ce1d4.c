#include "main/code_020ce1d4.h"
#include "main/code_020cd9f0.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0206cbc4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cd01c.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/data_021314d4.h"

s32 func_020ce6b4(void) {
    return data_02159e38->mMainData->mUnk_60.mUnk_2a;
}

void func_020ce674(s32 a0) {
    struct Unk020ce118 *v1;
    struct OptionSettings *v2;

    v1 = data_02159e38->mMainData;
    v2 = &v1->mUnk_60;
    if (a0 <= v2->mUnk_2a) {
        return;
    }
    v2->mUnk_2a = a0;
    v1->mDirtyFlags = v1->mDirtyFlags | 1;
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
    struct OptionSettings *v1;
    struct RTCDate b0;
    struct RTCTime b16;

    v1 = &data_02159e38->mMainData->mUnk_60;
    func_0200718c(&b0, &b16);
    return func_020cd01c(&v1->mUnk_00, &b0, &b16);
}

struct OptionSettings *func_020ce5fc(void) {
    return &data_02159e38->mMainData->mUnk_60;
}

static inline void func_020ce3dc_inline(struct Unk020ce1d4 *a0, struct Unk020c8d14 *a1, u8 *a2, s32 a3, s32 a4) {
    s16 v1;
    volatile u16 b0;

    if (a1) {
        a0->mUnk_00 = *a1;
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

static inline s32 func_020ce510_inline(const struct Unk020ce1d4 *a0, const u8 *a1) {
    s32 v2;
    s16 v1;

    v2 = 1;
    for (v1 = 0; v1 < 6; v1++) {
        if (a0->mUnk_08[v1] != a1[v1]) {
            v2 = 0;
            break;
        }
    }
    return v2;
}

s32 func_020ce510(struct Unk020c8d14 *a0, u8 *a1) {
    s32 v1;
    s16 v2;
    s32 v5;
    struct Unk020ce1d4 *v3;

    v1 = 1;
    for (v2 = 0; v2 < 0x14; v2++) {
        v3 = &data_02159e38->mMainData->mUnk_568[v2];
        v5 = 0;
        if (v3->mUnk_0e != 0) {
            if ((a0->mUnk_00 == v3->mUnk_00.mUnk_00 && a0->mUnk_04 == v3->mUnk_00.mUnk_04) ||
                func_020ce510_inline(v3, a1)) {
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

s32 func_020ce3dc(struct Unk020c8d14 *a0, u8 *a1, u16 a2, s32 a3) {
    const struct Unk02131554 *v2;
    struct Unk020ce1d4 *v4;
    s32 v1;
    s16 v3;
    struct Unk02131554 b2;

    v1 = 0;
    for (v3 = 0; v3 < 0x14; v3++) {
        v2 = &data_02131554[v3];
        v4 = &data_02159e38->mMainData->mUnk_568[v3];
        if (v2->mUnk_00 == 4 && v2->mUnk_02 == (s16) a2 && v4->mUnk_0e == 0) {
            v1 = 1;
            func_020ce3dc_inline(v4, a0, a1, a3, v3);
            break;
        }
    }
    b2.mUnk_00 = 4;
    b2.mUnk_02 = a2;
    func_020cf19c(&b2, 1);
    return v1;
}

s32 func_020ce250(struct Unk020c8d14 *a0, u8 *a1, s32 a2, s32 a3) {
    u16 v2;
    const struct Unk02131554 *v3;
    struct Unk020ce1d4 *v4;
    s32 v1;
    s16 v5;
    s32 v6;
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
        for (v5 = 0; v5 < 0x14; v5++) {
            v3 = &data_02131554[v5];
            v4 = &data_02159e38->mMainData->mUnk_568[v5];
            if (v3->mUnk_00 == 3 && v3->mUnk_02 == (s16) v2 && v4->mUnk_0e == 0) {
                v1 = 1;
                func_020ce3dc_inline(v4, a0, a1, a3, v5);
                v6 = v3->mUnk_02;
                b2.mUnk_00 = 3;
                b2.mUnk_02 = v6;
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
    v2 = data_02159e38->mMainData->mUnk_568;
    for (v1 = 0; v1 < 0x14; v1++, v2++) {
        if (v2->mUnk_0e != 0 && v2->mUnk_0f >= 0) {
            v0 = v2;
            break;
        }
    }
    return v0;
}

const struct Unk02131554 *func_020ce1d4(struct Unk020ce1d4 *a0) {
    s32 v1;
    const struct Unk02131554 *v2;

    v1 = a0->mUnk_0f;
    v2 = 0;
    if (v1 >= 0) {
        v2 = &data_02131554[v1];
    }
    return v2;
}
