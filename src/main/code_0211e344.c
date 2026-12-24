#include "main/code_0211e344.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02067c84.h"
#include "code_02085c58.h"
#include "code_0208fda4.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_0211fa88.h"
#include "main/code_0211fdb4.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"

static inline s32 func_0211e344_inline(Unk02055a0cEntry *a0, s32 a1, u32 a2, u32 a3) {
    Unk02055a0cEntry *v4 = &a0[a1];
    u32 v0 = func_02085ca0(a0[a1].mUnk_00, v4->mUnk_04);
    u32 v1 = func_02085c58(v4->mUnk_02, v4->mUnk_05);
    u32 v2 = v0 + v4->mUnk_04;
    u32 v3 = v1 + v4->mUnk_05;

    if (v0 <= a2 && a2 <= v2 && v1 <= a3 && a3 <= v3) {
        return 1;
    }
    return 0;
}

static inline s32 func_0211e344_inline2(s32 a0, s32 a1) {
    enum { func_0211e344_enum } v0 = a0;

    v0 -= a1;
    return v0;
}

static inline s32 func_0211e344_inline3(s32 a0, s32 a1) {
    enum { func_0211e344_enum2 } v0 = a0;

    v0 += a1;
    return v0;
}

void func_0211e344(struct Unk0211fa88 *a0) {
    s32 v4;
    s32 v8;
    struct Unk0211e344Y *v0;
    s32 v2;
    s32 v6;
    s32 v5;
    s32 v3;
    s32 v7;
    s32 v1;

    a0->mUnk_00 = a0->mUnk_04;
    v0 = &a0->mUnk_1c98;
    switch (a0->mUnk_00) {
        case 0:
            if (func_020039c8() == 0) {
                break;
            }
            v1 = 1;
            a0->mUnk_0c = func_0211e344_inline2(a0->mUnk_0c, 0x7800);
            if (a0->mUnk_0c <= 0) {
                a0->mUnk_0c = 0;
            } else {
                v1 = 0;
            }
            a0->mUnk_10 = func_0211e344_inline3(a0->mUnk_10, 0x71c);
            if (a0->mUnk_10 >= 0x10000) {
                a0->mUnk_10 = 0x10000;
            } else {
                v1 = 0;
            }
            for (v5 = 0; v5 < 4; v5++) {
                a0->mUnk_1c[v5].mUnk_04 = func_0211e344_inline2(a0->mUnk_1c[v5].mUnk_04, 0x7800);
                if (a0->mUnk_1c[v5].mUnk_04 <= 0) {
                    a0->mUnk_1c[v5].mUnk_04 = 0;
                } else {
                    v1 = 0;
                }
            }
            a0->mUnk_3c = func_0211e344_inline2(a0->mUnk_3c, 0x7800);
            if (a0->mUnk_3c <= 0) {
                a0->mUnk_3c = 0;
            } else {
                v1 = 0;
            }
            a0->mUnk_18 = func_0211e344_inline2(a0->mUnk_18, 0x7800);
            if (a0->mUnk_18 <= 0) {
                a0->mUnk_18 = 0;
            } else {
                v1 = 0;
            }
            if (v1 != 0) {
                a0->mUnk_04 = 1;
                func_020f9874();
                if (data_02159eb4->mUnk_bc == 0xf) {
                    func_0208ff8c(0x2e);
                }
            }
            break;
        case 1:
            a0->mUnk_40 = func_0211e344_inline2(a0->mUnk_40, 0x6000);
            if (a0->mUnk_40 <= 0) {
                a0->mUnk_40 = 0;
                a0->mUnk_04 = 2;
            }
            break;
        case 2:
            func_020f9614(1);
            if (data_02159eb4->mUnk_48b8 == 1) {
                a0->mUnk_04 = 3;
                return;
            }
            if (data_02159eb4->mUnk_4860 == 0) {
                break;
            }
            v2 = data_0214d624.mUnk_00;
            v3 = data_0214d624.mUnk_01;
            if (func_021027bc(2, v2, v3) == 0) {
                func_02107ebc(&a0->mUnk_54, 2, 0x20, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
                func_02107e14(&a0->mUnk_54, (s16) v2, (s16) v3);
                a0->mUnk_50 = -2;
                a0->mUnk_04 = 7;
                func_020f9614(0);
                func_020f9614(0);
                func_0208ff8c(0x2f);
                return;
            }
            if ((data_0214d624.mUnk_02 & 2) == 0) {
                break;
            }
            v4 = 1;
            if (func_0211e344_inline(data_02159eb4->mUnk_1dec[2].mUnk_04->mUnk_08, 5, v2, v3)) {
                a0->mUnk_50 = 0;
            } else if (func_0211e344_inline(data_02159eb4->mUnk_1dec[2].mUnk_04->mUnk_08, 6, v2, v3)) {
                a0->mUnk_50 = 1;
            } else if (func_0211e344_inline(data_02159eb4->mUnk_1dec[2].mUnk_04->mUnk_08, 7, v2, v3)) {
                a0->mUnk_50 = 2;
            } else if (func_0211e344_inline(data_02159eb4->mUnk_1dec[2].mUnk_04->mUnk_08, 8, v2, v3)) {
                a0->mUnk_50 = 3;
            } else {
                v4 = 0;
            }
            if (v4 == 0) {
                break;
            }
            if (a0->mUnk_50 == 0) {
                func_02107ebc(&a0->mUnk_54, 2, 7, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
                func_02102c14(2, 0x42, 1);
            } else {
                func_02107ebc(&a0->mUnk_54, 2, data_021319ac[a0->mUnk_50].mUnk_00[0], 1, 4, 5, 0, 0, 0, 0xa, 0xa);
            }
            func_02107e14(&a0->mUnk_54, (s16) v2, (s16) v3);
            v0->mUnk_04 = 1;
            a0->mUnk_04 = 7;
            func_020f9614(0);
            func_0208ff8c(2);
            break;
        case 3:
            if (data_02159eb4->mUnk_48bc == 1) {
                a0->mUnk_04 = 9;
                func_020f9800();
                func_0208ff8c(0x35);
            }
            break;
        case 4:
            v1 = 1;
            if (a0->mUnk_4c != 0) {
                a0->mUnk_10 = func_0211e344_inline2(a0->mUnk_10, 0x2492);
                if (a0->mUnk_10 <= 0) {
                    NNSG2dBinaryBlockHeader *b;

                    a0->mUnk_10 = 0;
                    if (NNS_G2dGetUnpackedScreenData(func_020ff0dc(0x13, (u8 *) "fs_ownerEdit_bg.NSCR"), &b) != 0) {
                        NNS_GfdRegisterNewVramTransferTask(0x19, 0, (u8 *) b + 0xc, 0x800);
                    }
                    a0->mUnk_4c = 0;
                } else {
                    v1 = 0;
                }
            }
            for (v5 = 0; v5 < 4; v5++) {
                a0->mUnk_1c[v5].mUnk_04 = func_0211e344_inline3(a0->mUnk_1c[v5].mUnk_04, 0x7800);
                if (a0->mUnk_1c[v5].mUnk_04 >= a0->mUnk_108[v5]) {
                    a0->mUnk_1c[v5].mUnk_04 = a0->mUnk_108[v5];
                } else {
                    v1 = 0;
                }
            }
            a0->mUnk_18 = func_0211e344_inline3(a0->mUnk_18, 0x7800);
            if (a0->mUnk_18 >= a0->mUnk_11c) {
                a0->mUnk_18 = a0->mUnk_11c;
            } else {
                v1 = 0;
            }
            a0->mUnk_3c = func_0211e344_inline3(a0->mUnk_3c, 0x7800);
            if (a0->mUnk_3c >= 0x50000) {
                a0->mUnk_3c = 0x50000;
            } else {
                v1 = 0;
            }
            a0->mUnk_40 = func_0211e344_inline3(a0->mUnk_40, 0x6000);
            if (a0->mUnk_40 >= 0x3c000) {
                a0->mUnk_40 = 0x3c000;
            } else {
                v1 = 0;
            }
            if (v1 != 0) {
                a0->mUnk_04 = 5;
            }
            break;
        case 5:
            v1 = 1;
            a0->mUnk_10 = func_0211e344_inline3(a0->mUnk_10, 0x2492);
            if (a0->mUnk_10 >= 0x10000) {
                a0->mUnk_10 = 0x10000;
            } else {
                v1 = 0;
            }
            a0->mUnk_44 = func_0211e344_inline3(a0->mUnk_44, 0x11111);
            if (a0->mUnk_44 >= 0) {
                a0->mUnk_44 = 0;
            } else {
                v1 = 0;
            }
            a0->mUnk_1c[0].mUnk_00 = func_0211e344_inline3(a0->mUnk_1c[0].mUnk_00, 0x11111);
            if (a0->mUnk_1c[0].mUnk_00 >= 0) {
                a0->mUnk_1c[0].mUnk_00 = 0;
            } else {
                v1 = 0;
            }
            a0->mUnk_14 = func_0211e344_inline2(a0->mUnk_14, func_02067ca0(-a0->mUnk_118, 0xf000));
            if (a0->mUnk_14 <= a0->mUnk_118) {
                a0->mUnk_14 = a0->mUnk_118;
            } else {
                v1 = 0;
            }
            if (v1 != 0) {
                a0->mUnk_04 = 6;
            }
            break;
        case 6:
            func_020f9614(1);
            if (data_02159eb4->mUnk_48b8 == 1) {
                func_0208ff8c(0x41);
                a0->mUnk_04 = 8;
                return;
            }
            if (data_02159eb4->mUnk_4860 == 0) {
                break;
            }
            v6 = data_0214d624.mUnk_00;
            v7 = data_0214d624.mUnk_01;
            if ((data_0214d624.mUnk_02 & 2) == 0) {
                break;
            }
            v8 = 1;
            if (func_0211e344_inline(data_02159eb4->mUnk_1dec[2].mUnk_04->mUnk_08, 1, v6, v7)) {
                a0->mUnk_50 = 0;
            } else if (func_0211e344_inline(data_02159eb4->mUnk_1dec[2].mUnk_04->mUnk_08, 2, v6, v7)) {
                a0->mUnk_50 = 1;
            } else if (func_0211e344_inline(data_02159eb4->mUnk_1dec[2].mUnk_04->mUnk_08, 3, v6, v7)) {
                a0->mUnk_50 = 2;
            } else if (func_0211e344_inline(data_02159eb4->mUnk_1dec[2].mUnk_04->mUnk_08, 4, v6, v7)) {
                a0->mUnk_50 = 3;
            } else {
                v8 = 0;
            }
            if (v8 == 0) {
                break;
            }
            func_02107ebc(&a0->mUnk_54, 2, data_021319ac[a0->mUnk_50].mUnk_00[0], 1, 4, 5, 0, 0, 0, 0xa, 0xa);
            func_02107e14(&a0->mUnk_54, (s16) v6, (s16) v7);
            v0->mUnk_04 = 0;
            a0->mUnk_04 = 7;
            func_020f9614(0);
            func_0208ff8c(2);
            break;
        case 7:
            if (func_02107d0c(&a0->mUnk_54) != 0) {
                if (a0->mUnk_50 == -2) {
                    a0->mUnk_04 = 4;
                } else {
                    func_02003c00(0x14);
                    a0->mUnk_04 = 0xc;
                }
            }
            if (a0->mUnk_54.mUnk_1c == 2) {
                func_02102c14(2, 0x42, 0);
            }
            break;
        case 8:
            if (data_02159eb4->mUnk_48bc == 1) {
                a0->mUnk_04 = 0xb;
                func_020f9614(0);
            }
            break;
        case 9:
            v1 = 1;
            a0->mUnk_0c = func_0211e344_inline3(a0->mUnk_0c, 0x7800);
            if (a0->mUnk_0c >= 0xb4000) {
                a0->mUnk_0c = 0xb4000;
            } else {
                v1 = 0;
            }
            a0->mUnk_10 = func_0211e344_inline2(a0->mUnk_10, 0xaaa);
            if (a0->mUnk_10 <= 0) {
                a0->mUnk_10 = 0;
            }
            for (v5 = 0; v5 < 4; v5++) {
                a0->mUnk_1c[v5].mUnk_04 = func_0211e344_inline3(a0->mUnk_1c[v5].mUnk_04, 0x7800);
                if (a0->mUnk_1c[v5].mUnk_04 >= 0xb4000) {
                    a0->mUnk_1c[v5].mUnk_04 = 0xb4000;
                } else {
                    v1 = 0;
                }
            }
            a0->mUnk_3c = func_0211e344_inline3(a0->mUnk_3c, 0x7800);
            if (a0->mUnk_3c >= 0xb4000) {
                a0->mUnk_3c = 0xb4000;
            } else {
                v1 = 0;
            }
            a0->mUnk_18 = func_0211e344_inline3(a0->mUnk_18, 0x7800);
            if (a0->mUnk_18 >= 0xb4000) {
                a0->mUnk_18 = 0xb4000;
            } else {
                v1 = 0;
            }
            a0->mUnk_44 = func_0211e344_inline2(a0->mUnk_44, 0x11111);
            if (a0->mUnk_44 <= -0x100000) {
                a0->mUnk_44 = -0x100000;
            } else {
                v1 = 0;
            }
            a0->mUnk_40 = func_0211e344_inline3(a0->mUnk_40, 0x6000);
            if (a0->mUnk_40 >= 0x3c000) {
                a0->mUnk_40 = 0x3c000;
            } else {
                v1 = 0;
            }
            if (v1 != 0) {
                v0->mUnk_00 = -1;
                func_020eea98(0xf);
            }
            break;
        case 10:
            v1 = 1;
            if (a0->mUnk_4c == 0) {
                a0->mUnk_10 = func_0211e344_inline2(a0->mUnk_10, 0x2492);
                if (a0->mUnk_10 <= 0) {
                    NNSG2dBinaryBlockHeader *b;

                    a0->mUnk_10 = 0;
                    if (NNS_G2dGetUnpackedScreenData(func_020ff0dc(0x13, (u8 *) "fs_ownerInfo_bg.NSCR"), &b) != 0) {
                        NNS_GfdRegisterNewVramTransferTask(0x19, 0, (u8 *) b + 0xc, 0x800);
                    }
                    a0->mUnk_4c = 1;
                } else {
                    v1 = 0;
                }
            } else {
                a0->mUnk_10 = func_0211e344_inline3(a0->mUnk_10, 0x2492);
                if (a0->mUnk_10 >= 0x10000) {
                    a0->mUnk_10 = 0x10000;
                } else {
                    v1 = 0;
                }
            }
            for (v5 = 0; v5 < 4; v5++) {
                a0->mUnk_1c[v5].mUnk_04 = func_0211e344_inline2(a0->mUnk_1c[v5].mUnk_04, 0x7800);
                if (a0->mUnk_1c[v5].mUnk_04 <= 0) {
                    a0->mUnk_1c[v5].mUnk_04 = 0;
                } else {
                    v1 = 0;
                }
            }
            a0->mUnk_18 = func_0211e344_inline2(a0->mUnk_18, 0x7800);
            if (a0->mUnk_18 <= 0) {
                a0->mUnk_18 = 0;
            } else {
                v1 = 0;
            }
            a0->mUnk_3c = func_0211e344_inline2(a0->mUnk_3c, 0x7800);
            if (a0->mUnk_3c <= 0) {
                a0->mUnk_3c = 0;
            } else {
                v1 = 0;
            }
            a0->mUnk_40 = func_0211e344_inline2(a0->mUnk_40, 0x6000);
            if (a0->mUnk_40 <= 0) {
                a0->mUnk_40 = 0;
            } else {
                v1 = 0;
            }
            if (v1 != 0) {
                a0->mUnk_04 = 2;
            }
            break;
        case 11:
            v1 = 1;
            a0->mUnk_44 = func_0211e344_inline2(a0->mUnk_44, 0x11111);
            if (a0->mUnk_44 <= -0x100000) {
                a0->mUnk_44 = -0x100000;
            } else {
                v1 = 0;
            }
            a0->mUnk_1c[0].mUnk_00 = func_0211e344_inline2(a0->mUnk_1c[0].mUnk_00, 0x11111);
            if (a0->mUnk_1c[0].mUnk_00 <= -0x100000) {
                a0->mUnk_1c[0].mUnk_00 = -0x100000;
            } else {
                v1 = 0;
            }
            a0->mUnk_14 = func_0211e344_inline3(a0->mUnk_14, func_02067ca0(-a0->mUnk_118, 0xf000));
            if (a0->mUnk_14 >= 0) {
                a0->mUnk_14 = 0;
            } else {
                v1 = 0;
            }
            if (v1 != 0) {
                a0->mUnk_04 = 10;
                func_0208ff8c(0x2e);
            }
            break;
        case 12:
            if (func_02003a34() == 0) {
                break;
            }
            v0->mUnk_00 = a0->mUnk_50;
            switch (v0->mUnk_00) {
                case 0:
                    func_020eea98(0x12);
                    break;
                case 2:
                    func_020eea98(0x13);
                    break;
            }
            break;
    }
    func_0211fa88(a0);
}
