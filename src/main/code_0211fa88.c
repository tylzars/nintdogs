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
#include "main/code_02102e30.h"
#include "main/code_0211e344.h"
#include "main/code_0211f270.h"

const struct Unk021319ac data_021319ac[4] = {
    {{0, 0, 0, 0, 0, 0}}, {{2, 19, 0, 0, 0, 0}}, {{1, 22, 23, 24, 25, 26}}, {{3, 20, 0, 0, 0, 0}}};

const u8 data_02131988 = 7;
const u8 data_02131984 = 0x20;
const u8 data_02131990[4] = {6, 8, 9, 0};
const u8 data_02131994[4] = {1, 2, 6, 2};
const u8 data_0213198c[4] = "9:";
const struct Unk02131998 data_02131998[4] = {{0xa, 0xb}, {0xc, 0xd}, {0xe, 0xf}, {0, 0}};
const u8 data_021319a0[12] = {4, 5, 0x10, 0x11, 0x12, 0x15, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f, 0};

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
    v1 = &data_02159eb4->mUnk_4000;
    v1->mUnk_868 = 1;
    return v1;
}

void func_0211fa88(struct Unk0211fa88 *a0) {
    s32 v3;
    s8 *v25;
    s32 v5;
    s32 v9;
    s32 v10;
    s32 v11;
    u32 v15;
    u32 v14;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    struct Unk02027f7c *v21;
    s32 v23;
    s32 v24;

    for (v3 = 0; v3 < 4; v3++) {
        for (v5 = 0; v5 < data_02131994[v3]; v5++) {
            func_02102c14(2, data_021319ac[v3].mUnk_00[v5], 1);
            func_02102ecc(2, data_021319ac[v3].mUnk_00[v5], a0->mUnk_1c[v3].mUnk_00 << 4 >> 0x10,
                          a0->mUnk_1c[v3].mUnk_04 << 4 >> 0x10);
        }
    }
    v10 = 0;
    for (v3 = 0; v3 < 0xb; v3++) {
        func_02102c14(2, data_021319a0[v3], 1);
        func_02102ecc(2, data_021319a0[v3], v10, a0->mUnk_3c << 4 >> 0x10);
    }
    v11 = 0;
    for (v3 = 0; v3 < 3; v3++) {
        func_02102c14(2, data_02131990[v3], v11);
        v14 = data_02131998[v3].mUnk_00;
        func_02102c14(2, v14, v11);
        v15 = data_02131998[v3].mUnk_01;
        func_02102c14(2, v15, v11);
        func_02102ecc(2, v14, v11, a0->mUnk_3c << 4 >> 0x10);
        func_02102ecc(2, v15, v11, a0->mUnk_3c << 4 >> 0x10);
    }
    v18 = 0;
    v19 = 0;
    v20 = 0;
    for (v3 = 0; v3 < 3; v3++) {
        v21 = func_01ffdb08((s16) v3);
        if (v21 != 0) {
            func_02102c14(2, data_02131990[v11], 1);
            func_02102ecc(2, data_02131990[v11], v18, a0->mUnk_3c << 4 >> 0x10);
            if (func_020280f0(v21) == 0) {
                func_02102c14(2, data_02131998[v11].mUnk_00, 1);
                func_02102c14(2, data_02131998[v11].mUnk_01, v20);
            } else {
                func_02102c14(2, data_02131998[v11].mUnk_00, v19);
                func_02102c14(2, data_02131998[v11].mUnk_01, 1);
            }
            v11++;
        }
    }
    v25 = (s8 *) &data_02131988;
    func_02102c14(2, *((u8 *) v25), 1);
    func_02102ecc(2, *((u8 *) v25), (s16) (a0->mUnk_14 >> 0xc), (s16) (a0->mUnk_18 >> 0xc));
    v25 = (s8 *) &data_02131984;
    func_02102c14(2, *((u8 *) v25), 1);
    func_02102ecc(2, *((u8 *) v25), a0->mUnk_40 << 4 >> 0x10, 0);
    v24 = 0;
    for (v3 = 0; v3 < 2; v3++) {
        func_02102c14(2, data_0213198c[v3], 1);
        func_02102ecc(2, data_0213198c[v3], a0->mUnk_44 << 4 >> 0x10, v24);
    }
}
