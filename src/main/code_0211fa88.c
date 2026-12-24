#include "main/code_0211fa88.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_0201ca60.h"
#include "code_02027884.h"
#include "code_0209b160.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ed8a0.h"
#include "main/code_02102570.h"
#include "main/code_0211e344.h"
#include "main/code_0211f270.h"

void func_0211fe34(void) {}

void func_0211fe24(void) {
    func_02003d80(0x14);
}

void func_0211fdf8(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_0211fdf4(void) {}

struct Unk020edc34 *func_0211fdb4(struct Unk0211fdb4 *a0) {
    struct Unk020edc34 *v1;

    if (a0->mUnk_70 == 0) {
        func_020cf134(a0->mUnk_74);
    }
    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
    v1->mUnk_868 = (struct Unk02159eb4 *) 0x1;
    return v1;
}

// non-matching: size: 8 bytes larger (0x334 vs 0x32c); 63 words differ (first +0x8)
void func_0211fa88(struct Unk0211fa88 *a0) {
    struct Unk021319ac *v1;
    u8 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u8 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u8 *v16;
    s32 v17;
    s32 v18;
    struct Unk020edc34 *v19;
    struct Unk020edc34 *v20;
    struct Unk02027f7c *v21;
    u8 *v22;
    s32 v23;
    s32 v24;

    v1 = data_021319ac;
    v2 = &data_02131994;
    v3 = 0;
    v4 = 0;
    do {
        v5 = 0;
        v6 = *v2;
        if (v6 > 0) {
            do {
                func_02102c14(2, v1->mUnk_00[v5], (struct Unk020edc34 *) 1);
                func_02102ecc(2, v1->mUnk_00[v5], a0->mUnk_1c[v3].mUnk_00 << 4 >> 0x10,
                              a0->mUnk_1c[v3].mUnk_04 << 4 >> 0x10);
                v5++;
                v7 = *v2;
            } while (v5 < v7);
        }
        v3++;
        v1++;
        v2++;
    } while (v3 < 4);
    v8 = &data_021319a0;
    v9 = 0;
    v10 = 0;
    do {
        func_02102c14(2, *v8, (struct Unk020edc34 *) 1);
        func_02102ecc(2, *v8, v10, a0->mUnk_3c << 4 >> 0x10);
        v9++;
        v8++;
    } while (v9 < 0xb);
    v11 = 0;
    v12 = &data_02131990;
    for (v13 = 0; v13 < 3; v13++) {
        func_02102c14(2, *v12, (struct Unk020edc34 *) v11);
        v14 = data_02131998[v13].mUnk_00;
        func_02102c14(2, v14, (struct Unk020edc34 *) v11);
        v15 = data_02131998[v13].mUnk_01;
        func_02102c14(2, v15, (struct Unk020edc34 *) v11);
        func_02102ecc(2, v14, v11, a0->mUnk_3c << 4 >> 0x10);
        func_02102ecc(2, v15, v11, a0->mUnk_3c << 4 >> 0x10);
        v12++;
    }
    v16 = &data_02131990;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    do {
        v21 = func_01ffdb08((s16) v17);
        if (v21 != 0) {
            func_02102c14(2, *v16, (struct Unk020edc34 *) 1);
            func_02102ecc(2, *v16, v18, a0->mUnk_3c << 4 >> 0x10);
            if (func_020280f0(v21) == 0) {
                func_02102c14(2, data_02131998[v11].mUnk_00, (struct Unk020edc34 *) 1);
                func_02102c14(2, data_02131998[v11].mUnk_01, v20);
            } else {
                func_02102c14(2, data_02131998[v11].mUnk_00, v19);
                func_02102c14(2, data_02131998[v11].mUnk_01, (struct Unk020edc34 *) 1);
            }
            v16++;
            v11++;
        }
        v17++;
    } while (v17 < 3);
    func_02102c14(2, data_02131988, (struct Unk020edc34 *) 1);
    func_02102ecc(2, data_02131988, a0->mUnk_14 << 4 >> 0x10, a0->mUnk_18 << 4 >> 0x10);
    func_02102c14(2, data_02131984, (struct Unk020edc34 *) 1);
    func_02102ecc(2, data_02131984, a0->mUnk_40 << 4 >> 0x10, 0);
    v22 = &data_0213198c;
    v23 = 0;
    v24 = 0;
    do {
        func_02102c14(2, *v22, (struct Unk020edc34 *) 1);
        func_02102ecc(2, *v22, a0->mUnk_44 << 4 >> 0x10, v24);
        v23++;
        v22++;
    } while (v23 < 2);
}
