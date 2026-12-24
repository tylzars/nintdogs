#include "main/code_0212101c.h"
#include "main/code_02121b24.h"
#include "main/code_02121608.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0208e408.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/code_02121014.h"
#include "main/code_0211fe38.h"
#include "main/code_02120804.h"

const u8 data_021319f8[4] = {0, 1, 0, 0};
const u8 data_021319fc[4] = {0x1c, 0x1d, 0, 0};
const u8 data_02131a00[2][2][2] = {{{5, 0}, {6, 2}}, {{4, 1}, {7, 3}}};
const u8 data_02131a08[12] = {8, 9, 0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f};

u8 data_0214b90c[12] = "/birth.bnbl";
u8 data_0214b918[12] = "/birth.bncl";
u8 data_0214b924[28] = "/fs_optionBirth.nce.bncd";
u8 data_0214b940[12] = "/birth.bnll";
u8 data_0214b94c[28] = "/fs_optionBirth_obj.NCLR";
u8 data_0214b968[24] = "/fs_optionBirth_bg.NCLR";
u8 data_0214b980[24] = "/fs_optionBirth_bg.NCGR";
u8 data_0214b998[24] = "/fs_optionBirth_bg.NSCR";
u8 data_0214b9b0[20] = "/fs_option_bg.NSCR";

void func_02121430(struct Unk02120a10 *a0) {
    s32 v2;
    long v4;
    s32 v9;
    s32 v11;

    for (v2 = 0; v2 < 0xc; v2++) {
        func_02102c14(2, data_02131a08[v2], 1);
        func_02102ecc(2, data_02131a08[v2], 0, a0->mUnk_0c << 4 >> 0x10);
    }
    for (v4 = 0; v4 < 2; v4++) {
        for (v9 = 0; v9 < 2; v9++) {
            for (v11 = 0; v11 < 2; v11++) {
                if (v11 == 0 && a0->mUnk_18[v4][v9] != 0) {
                    func_02102c14(2, data_02131a00[v4][v9][v11], 0);
                } else {
                    func_02102c14(2, data_02131a00[v4][v9][v11], 1);
                }
                if (v9 == 0) {
                    func_02102ecc(2, data_02131a00[v4][v9][v11], 0, a0->mUnk_0c + a0->mUnk_14 << 4 >> 0x10);
                } else {
                    func_02102ecc(2, data_02131a00[v4][v9][v11], 0, a0->mUnk_0c - a0->mUnk_14 << 4 >> 0x10);
                }
            }
        }
    }
    func_020ecdcc(&a0->mUnk_68, 2, 0xa, 0x16, 2, a0->mUnk_112, 1, 0);
    func_020ecdcc(&a0->mUnk_90, 2, 0xa, 0x18, 2, (u8) a0->mUnk_113, 1, 0);
}

void func_02121328(u32 a0, u8 *a1, s8 *a2) {
    s32 v4;
    s8 v3;
    s32 v2;
    s32 v1;

    v1 = *a1;
    v2 = *a2;
    v3 = v1;
    v4 = 0x1f;
    switch (a0) {
        case 0:
            v3++;
            break;
        case 1:
            v2 = (s8) (v2 + 1);
            break;
        case 2:
            v3--;
            break;
        case 3:
            v2 = (s8) (v2 - 1);
            break;
    }
    if (v3 < 1) {
        v3 = 0xc;
    }
    if (v3 > 0xc) {
        v3 = 1;
    }
    if (v3 == 2) {
        v4 = 0x1d;
    }
    if (v3 == 4 || v3 == 6 || v3 == 9 || v3 == 0xb) {
        v4 = 0x1e;
    }
    if (v2 < 1) {
        v2 = v4;
    }
    if (v2 > v4) {
        if (v3 != (s8) v1) {
            v2 = v4;
        } else {
            v2 = 1;
        }
    }
    *a1 = v3;
    *a2 = v2;
    if (a0 <= 1) {
        func_0208ff8c(0x19);
        return;
    }
    func_0208ff8c(0x1a);
}

void func_0212101c(struct Unk02120a10 *a0) {
    struct Unk02120a10 *v1;
    struct Unk02120a10 *v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    s32 v6;
    NNSG2dBinaryFileHeader *v9;
    s32 v14;
    void *v10;
    void *v11;
    void *v12;
    NNSG2dBinaryFileHeader *v13;
    u8 *v15;
    u8 *v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;

    v1 = a0;
    v2 = v1;
    v3 = 0;
    v2->mUnk_08 = v3;
    v2->mUnk_00 = v3;
    v2->mUnk_04 = v2->mUnk_00;
    v2->mUnk_0c = 0x64000;
    v2->mUnk_10 = v3;
    v2->mUnk_14 = 0x1e000;
    v4 = &v2->mUnk_1ca4;
    v5 = 0;
    do {
        v6 = 0;
        do {
            v1->mUnk_18[v3][v6] = v5;
            v6++;
        } while (v6 < 2);
        v3++;
    } while (v3 < 2);
    func_020cf170(v1->mUnk_b8);
    *v4 = -2;
    func_020ff1b4(0x15);
    v9 = func_020ff0dc(0x15, data_0214b90c);
    v10 = func_020ff0dc(0x15, data_0214b918);
    v11 = func_020ff0dc(0x15, data_0214b924);
    v12 = func_020ff0dc(0x15, data_0214b940);
    v13 = func_020ff0dc(0x15, data_0214b94c);
    func_0210350c(2, v9);
    func_02103540(2, v10);
    func_0210334c(2, v11);
    func_021032f0(2, v13);
    func_020f2774();
    v14 = 0;
    v15 = (unsigned char *) data_021319fc;
    v16 = (unsigned char *) data_021319f8;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    do {
        func_020f2314(v17, v11, v10, *v15, v17);
        func_020f1d00(v18, *v15);
        func_020f1ba4(v19, v12, *v15, *v16, func_020cbbe8(data_02159e30->mUnk_30, 0xc9, (u16 *) v14));
        v15++;
        v16++;
        v14++;
    } while (v14 < 2);
    func_020f2314(0, v11, v10, 0x1e, 0);
    func_020f2314(0, v11, v10, 0x1f, 0);
    func_020f1d00(0, 0x1e);
    func_020f1d00(0, 0x1f);
    func_020f1ba4(0, v12, 0x1e, 2, func_020cbbe8(data_02159e30->mUnk_30, 0x2f76, 0));
    func_020f1ba4(0, v12, 0x1f, 3, func_020cbbe8(data_02159e30->mUnk_30, 0x2f77, 0));
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 4;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x15, data_0214b968, data_0214b980, data_0214b998, data_0214b9b0);
    v20 = 0;
    v21 = 0;
    do {
        func_02102c14(2, (u16) v20, v21);
        v20++;
    } while (v20 < 0x20);
    func_020f97b8();
    func_02121430(v1);
    func_0208ff8c(0x33);
}
