#include "main/code_0211d8f4.h"
#include "code_02002e40.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_02041bfc.h"
#include "code_02080f80.h"
#include "main/code_020d73dc.h"
#include "main/code_0211c2b4.h"

struct Unk0215a080 **func_0211da1c(void) {
    struct Unk0215a070 *v1;
    struct Unk0215a070 *v2;
    struct Unk02081174 *v3;
    struct Unk02081174 *v4;
    struct Unk02081174 *v5;
    struct Unk02081174 *v6;
    struct Unk02081174 *v7;

    v1 = data_0215a070;
    v2 = v1 ? v1->mUnk_00.mUnk_00 : 0;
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

// non-matching: size: 4 bytes smaller (0x124 vs 0x128); 31 words differ (first +0x4)
void func_0211d8f4(s32 a0, s32 a1, s32 *a2, s32 *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = a0 * 0x18 + (s32) data_021318c4;
    v2 = 0;
    v3 = 0;
    v4 = v1 + (a1 << 3);
    do {
        v3++;
        v5 = *(s8 *) ((u8 *) v4);
        v4++;
        if (v5 >= 0) {
            v2++;
        }
    } while (v3 < 8);
    if (v2 == 0) {
        v6 = -1;
    } else {
        v7 = *(s32 *) ((u8 *) &data_0215a080);
        v8 = *(s32 *) ((u8 *) v7 + 0x254) * 0x10dcd + 1;
        *(s32 *) ((u8 *) v7 + 0x254) = v8;
        v6 = *(s8 *) ((u8 *) v1 + (u16) ((u32) ((u16) v2 * (u16) v8) >> 0x10) + (a1 << 3));
    }
    *(s32 *) ((u8 *) a2) = v6;
    if (*(s32 *) ((u8 *) a2) == -1) {
        return;
    }
    *(s32 *) ((u8 *) a3) = -1;
    v9 = 0;
    v10 = *(u8 *) ((u8 *) &data_0213187c + a1);
    if (v10 <= 0) {
        return;
    }
    v11 = a1 + (s32) &data_0213187c;
    do {
        v12 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a080) + *(s32 *) ((u8 *) a2) * 0x14 + a1 * 0xa0 + (v9 << 2) +
                        0x50);
        if (v12 != 0 && (*(u8 *) ((u8 *) v12 + 1) & 1) != 0) {
            *(s32 *) ((u8 *) a3) = v9;
            v9 = *(u8 *) ((u8 *) v11);
        }
        v9++;
        v13 = *(u8 *) ((u8 *) v11);
    } while (v9 < v13);
}
