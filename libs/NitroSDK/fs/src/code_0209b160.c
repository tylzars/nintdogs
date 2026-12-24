#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02088ee4.h"
#include "code_0208e408.h"
#include "code_0208e824.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209a5a0.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "screen_data_unpack.h"
#include "registers.h"

struct Unk02145f98B data_0213d1d0 = {0,
                                     'Ptl-',
                                     'Knnl',
                                     (s32(*)()) func_0209b748,
                                     (s32(*)()) func_0209b744,
                                     (s32(*)()) func_0209b724,
                                     (s32(*)()) func_0209b43c,
                                     (s32(*)()) func_0209b3ec,
                                     (s32(*)()) func_0209b3e8,
                                     (s32(*)()) func_0209b2cc,
                                     (s32(*)()) func_0209b160,
                                     (s32(*)()) func_0209b15c,
                                     (s32(*)()) func_0209b114};

s32 data_021555f0;

void func_0209b748(void) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    NNSG2dBinaryFileHeader *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;

    func_020ff1b4(0x29);
    v1 = func_020ff0dc(0x29, (u8 *) "/ht_kennelTop_00.bnbl");
    v2 = func_020ff0dc(0x29, (u8 *) "/ht_kennelTop_00.bncl");
    v3 = func_020ff0dc(0x29, (u8 *) "/ht_kennelTop_00.bnll");
    v4 = func_020ff0dc(0x29, (u8 *) "/ht_kennelTop_obj_00.nce.bncd");
    v5 = func_020ff0dc(0x29, (u8 *) "/ht_kennelTop_obj_00.NCLR");
    func_0210350c(2, v1);
    func_02103540(2, v2);
    func_021034d8(2, v3);
    func_0210334c(2, v4);
    func_021032f0(2, v5);
    func_020ed458(0x29, (u8 *) "/ht_kennelTop_bg_00.NCLR", (u8 *) "/ht_kennelTop_bg_00.NCGR", (u8 *) "",
                  (u8 *) "/ht_kennelTop_bg_00.NSCR");
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 5;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    func_02102c34(2, 0, 1);
    func_02102c34(2, 2, 1);
    func_02102c14(2, 0, 0);
    func_02102c14(2, 2, 0);
    func_02102c14(2, 1, 0);
    func_02102c14(2, 3, 0);
}

void func_0209b744(void) {}

void func_0209b724(struct Unk0209b724 *a0) {
    func_020f9614(1);
    a0->mUnk_04 = 0;
}

void func_0209b43c(struct Unk0209b43c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0215a028 *v4;
    s32 v6;
    s32 v5;
    s32 v7;

    v1 = a0->mUnk_0c;
    switch (v1) {
        case 2:
            v2 = 1;
            v3 = data_02159e64->mUnk_6c;
            if (v3 != 1 && v3 != 8) {
                v2 = 0;
            }
            if (v2 != 0) {
                return;
            }
            v4 = data_02159eb4;
            if (v4->mUnk_48b8 == 1) {
                a0->mUnk_0c = 5;
                return;
            }
            if (v4->mUnk_4860 == 0) {
                return;
            }
            v5 = data_0214d624.mUnk_01;
            v6 = data_0214d624.mUnk_00;
            v7 = func_021027bc(2, v6, v5);
            if ((data_0214d624.mUnk_02 & 2) == 0) {
                return;
            }
            switch (v7) {
                default:
                    return;
                case 0:
                    a0->mUnk_1c18 = v6;
                    a0->mUnk_1c1a = v5;
                    func_02102c14(2, 1, 1);
                    func_020f9614(0);
                    func_0208ff8c(0x22);
                    a0->mUnk_0c = 3;
                    a0->mUnk_10 = 0;
                    return;
                case 1:
                    a0->mUnk_1c18 = v6;
                    a0->mUnk_1c1a = v5;
                    func_02102c14(2, 3, 1);
                    func_020f9614(0);
                    func_0208ff8c(0x22);
                    a0->mUnk_0c = 3;
                    a0->mUnk_10 = 1;
                    return;
            }
            break;
        case 3:
            a0->mUnk_04 = a0->mUnk_04 + 1;
            if (a0->mUnk_04 <= 0xa) {
                return;
            }
            func_02102c14(2, 1, 0);
            func_02102c14(2, 3, 0);
            a0->mUnk_04 = 0;
            a0->mUnk_0c = 4;
            return;
        case 4:
            a0->mUnk_04 = a0->mUnk_04 + 1;
            if (a0->mUnk_04 <= 0xa) {
                return;
            }
            a0->mUnk_04 = 0;
            if (a0->mUnk_10 == 0) {
                func_020f858c(4);
                func_020d2c38();
                return;
            }
            data_02159e74->mUnk_04->mUnk_0a = -3;
            return;
        case 5:
            if (data_02159eb4->mUnk_48bc != 1) {
                return;
            }
            data_02159e74->mUnk_04->mUnk_0a = -2;
            return;
        case 6:
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            func_020d2c64(8, 0x238c, (s32(*)()) 1, 0, (s32(*)()) 1);
            a0->mUnk_0c = 2;
            return;
        case 0:
        case 1:
        default:
            return;
    }
}

void func_0209b3ec(struct Unk0209b3ec *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_0c;
    if (v1 != 0 && v1 != 1) {
        return;
    }
    v2 = a0->mUnk_00;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 4, v2, 0x10 - v2);
}

void func_0209b3e8(void) {}

void func_0209b2cc(struct Unk0209b2ccZ *a0) {
    s32 *v1;

    a0->mUnk_00 = 0;
    a0->mUnk_0c = 0;
    v1 = &a0->mUnk_1ce4;
    if (data_02159eb4->mUnk_bc == 0x17) {
        func_02102030(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
    }
    if (*v1 == 0) {
        if (func_020d01f8() == 0 && data_021555f0 == 0) {
            func_020d2c64(8, 0x235a, 0, 0, 0);
            data_02159eb4->mUnk_11160 = 0x10;
            data_021555f0 = 1;
            a0->mUnk_08 = 1;
        } else {
            func_020d2c64(8, 0x238c, 0, 0, (s32(*)()) 1);
        }
        *v1 = 1;
    }
    if (func_020d01f8() != 0) {
        func_020f9aec();
    } else {
        func_020f9a28();
    }
    func_020f860c();
    func_020f9614(0);
}

void func_0209b160(struct Unk0209b160Z *a0) {
    s32 v1;

    if (a0->mUnk_08 != 0) {
        a0->mUnk_0c = 6;
        func_02102c34(2, 0, 0);
        func_02102c34(2, 2, 0);
        func_02102c14(2, 0, 1);
        func_02102c14(2, 2, 1);
        func_020edc34();
        return;
    }
    if (data_02159eb4->mUnk_bc == 0x17 && func_02101ff4() == 0) {
        return;
    }
    func_02101fd8();
    func_02102c14(2, 2, 1);
    v1 = a0->mUnk_0c;
    switch (v1) {
        default:
            return;
        case 0:
            a0->mUnk_00 = a0->mUnk_00 + 1;
            if (a0->mUnk_00 <= 0x10) {
                return;
            }
            func_02102c34(2, 2, 0);
            func_02102c34(2, 0, 1);
            func_02102c14(2, 0, 1);
            a0->mUnk_00 = 0;
            a0->mUnk_0c = 1;
            return;
        case 1:
            a0->mUnk_00 = a0->mUnk_00 + 1;
            if (a0->mUnk_00 <= 0x10) {
                return;
            }
            func_02102c34(2, 0, 0);
            a0->mUnk_00 = 0;
            a0->mUnk_0c = 2;
            func_020edc34();
            return;
    }
}
