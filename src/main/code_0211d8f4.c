#include "main/code_0211d8f4.h"
#include "code_02002e40.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_02041bfc.h"
#include "code_02080f80.h"
#include "main/code_020d73dc.h"
#include "main/code_0211c2b4.h"

struct Unk0215a080 **func_0211da1c(void) {
    struct Unk02111fc4 *v1;
    struct Unk0215a070 *v2;
    struct Unk02081174 *v3;
    struct Unk02081174 *v4;
    struct Unk02081174 *v5;
    struct Unk02081174 *v6;
    struct Unk02081174 *v7;

    v1 = data_0215a070;
    v2 = v1 ? v1->mUnk_00 : 0;
    if (v2) {
        v3 = data_0215a080->mUnk_2c;
        if (v3) {
            func_02081174((s32) v2, (s32) v3);
        }
        v4 = data_0215a080->mUnk_30;
        if (v4) {
            func_02081174((s32) v2, (s32) v4);
        }
        v5 = data_0215a080->mUnk_34;
        if (v5) {
            func_02081174((s32) v2, (s32) v5);
        }
        v6 = data_0215a080->mUnk_38;
        if (v6) {
            func_02081174((s32) v2, (s32) v6);
        }
        v7 = data_0215a080->mUnk_3c;
        if (v7) {
            func_02081174((s32) v2, (s32) v7);
        }
    }
    data_0215a080 = 0;
    return &data_0215a080;
}

struct Unk0215a080 *data_0215a080;

static inline u16 func_0211d8f4_inline(u16 a0) {
    struct Unk0215a080 *v1;
    s32 v2;

    v1 = data_0215a080;
    v2 = v1->mUnk_254 * 0x10dcd + 1;
    v1->mUnk_254 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline s32 func_0211d8f4_inline2(s32 a0, s32 a1) {
    const s8(*v1)[8];
    s32 v3;
    s32 v2;

    v1 = data_021318c4[a0].mUnk_00;
    v2 = 0;
    for (v3 = 0; v3 < 8; v3++) {
        if (v1[a1][v3] >= 0) {
            v2++;
        }
    }
    if (v2 == 0) {
        return -1;
    }
    return v1[a1][func_0211d8f4_inline(v2)];
}

void func_0211d8f4(s32 a0, s32 a1, s32 *a2, s32 *a3) {
    s32 v9;
    const u8 *v11;
    struct Unk021249c8 *v12;

    *a2 = func_0211d8f4_inline2(a0, a1);
    if (*a2 == -1) {
        return;
    }
    *a3 = -1;
    v11 = data_0213187c.mUnk_00;
    for (v9 = 0; v9 < v11[a1]; v9++) {
        v12 = data_0215a080->mUnk_50[a1][*a2].mUnk_00[v9];
        if (v12 != 0 && (v12->mUnk_01 & 1) != 0) {
            *a3 = v9;
            v9 = v11[a1];
        }
    }
}
