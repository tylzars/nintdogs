#include "code_020a16b8.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "main/code_020a2428.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020cba04.h"
#include "main/code_020cd9f0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_021018d0.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "code_020a0bf0.h"

#pragma explicit_zero_data on
#pragma explicit_zero_data reset

struct Unk02145f98B data_0213e0fc = {0,
                                     'lPtl',
                                     'Hote',
                                     (s32(*)()) func_020a1e88,
                                     (s32(*)()) func_020a1e84,
                                     (s32(*)()) func_020a1e54,
                                     (s32(*)()) func_020a1a3c,
                                     (s32(*)()) func_020a19cc,
                                     (s32(*)()) func_020a19c8,
                                     (s32(*)()) func_020a18e0,
                                     (s32(*)()) func_020a16b8,
                                     (s32(*)()) func_020a16b4,
                                     (s32(*)()) func_020a166c};

void func_020a21bc(struct Unk020a2428 *a0) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 b0;
    s32 b1;
    s32 b2;
    s32 b3;
    s32 b4;
    s32 b5;
    s32 b6;

    v1 = 1;
    if (!func_02101ff4()) {
        return;
    }
    func_02101fd8();
    b0 = 0;
    b1 = 0;
    b2 = 0;
    b3 = 0;
    b4 = 0;
    b5 = 0;
    b6 = 1;
    for (i = 0; i < 5; i++) {
        if (a0->mUnk_24[i].mUnk_04 == 0) {
            a0->mUnk_24[i].mUnk_00 -= 0x10;
            if (i % 2 == 0) {
                v2 = -a0->mUnk_24[i].mUnk_00;
                if (v2 < -0x80) {
                    v2 = -0x80;
                } else if (v2 > 0x80) {
                    v2 = 0x80;
                }
                func_02102df4(2, a0->mUnk_4c[i / 2].mUnk_00, v2, b0);
                func_02102df4(2, a0->mUnk_4c[i / 2].mUnk_02, v2, b1);
                func_02102df4(2, a0->mUnk_4c[i / 2].mUnk_04, v2, b2);
            }
            v3 = a0->mUnk_24[i].mUnk_00;
            if (v3 < -0x80) {
                v3 = -0x80;
            } else if (v3 > 0x80) {
                v3 = 0x80;
            }
            func_02102df4(2, a0->mUnk_64[i].mUnk_00, v3, b3);
            func_02102df4(2, a0->mUnk_64[i].mUnk_02, v3, b4);
            func_02102df4(2, a0->mUnk_64[i].mUnk_04, v3, b5);
            if (a0->mUnk_24[i].mUnk_00 == 0) {
                a0->mUnk_24[i].mUnk_04 = b6;
            }
        }
        v1 &= a0->mUnk_24[i].mUnk_04;
    }
    if (v1 == 0) {
        return;
    }
    func_020edc34();
}

void func_020a21b0(void) {
    func_020d2c38();
}

void func_020a2184(void) {
    struct Unk0215a028 *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_11160 == 0) {
        v1->mUnk_4000.mUnk_868 = 1;
    }
}

void func_020a1e88(void) {
    NNSG2dBinaryFileHeader *v1;
    void *v2;
    void *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    u16 *v6;
    struct Unk020a1e88Z *v7;
    s32 v8;
    struct Unk020a1e88Z b4;
    u16 *w2;

    func_020ff1b4(0x2d);
    v1 = func_020ff0dc(0x2d, (u8 *) "/ht_dogHotelTop_00.bnbl");
    v2 = func_020ff0dc(0x2d, (u8 *) "/ht_dogHotelTop_00.bncl");
    v3 = func_020ff0dc(0x2d, (u8 *) "/ht_dogHotelTop_00.bnll");
    v4 = func_020ff0dc(0x2d, (u8 *) "/ht_dogHotelTop_obj_00.nce.bncd");
    v5 = func_020ff0dc(0x2d, (u8 *) "/ht_dogHotelTop_obj_00.NCLR");
    func_0210350c(2, v1);
    func_02103540(2, v2);
    func_021034d8(2, v3);
    func_0210334c(2, v4);
    func_021032f0(2, v5);
    func_020ed458(0x2d, (u8 *) "/ht_dogHotelTop_bg_00.NCLR", (u8 *) "/ht_dogHotelTop_bg_00.NCGR", (u8 *) "",
                  (u8 *) "/ht_dogHotelTop_bg_00.NSCR");
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 5;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    func_020ff1b4(0x36);
    func_020ed370(0x36, (u8 *) "/ht_shopUp_bg_04.NCLR", (u8 *) "/ht_shopUp_bg_04.NCGR", (u8 *) "/ht_shopUp_bg_04.NSCR",
                  (u8 *) "/ht_shopUp_bg_04.NSCR");
    func_020ed59c(2, 1, 8);
    func_020f2774();
    v6 = func_020cbbe8(data_02159e30->mUnk_24, 0x251d, 0);
    func_020f2314(0, v4, v2, 8, 0);
    func_020f1d00(0, 8);
    func_020f1ba4(0, v3, 8, 0, v6);
    v7 = &b4;
    w2 = (u16 *) &v7->mUnk_00;
    w2[0] = 0;
    w2[1] = 0;
    w2[2] = 0;
    w2[3] = 0;
    b4.mUnk_00 = func_020cdf80() + 0x30;
    b4.mUnk_02 = 0x2f;
    b4.mUnk_04 = 0x35;
    b4.mUnk_06 = 0;
    func_020f2314(0, v4, v2, 9, 0);
    func_020f1d00(0, 9);
    func_020f1ba4(0, v3, 9, 1, &b4);
    for (v8 = 0; v8 < 4; v8++) {
        func_02102c34(2, (u16) v8, 1);
    }
    func_02102c14(2, 0, 0);
    func_02102c14(2, 1, 0);
    func_02102c14(2, 2, 0);
    func_02102c14(2, 3, 0);
    func_02102c14(2, 4, 0);
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
    func_02102c14(2, 7, 0);
    func_020f9aec();
    func_020f9614(0);
    data_02159eb4->mUnk_1dec[0].mUnk_44 = 3;
}

void func_020a1e84(void) {}

void func_020a1e54(struct Unk020a1e54 *a0) {
    func_020f9614(1);
    a0->mUnk_04 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_1cf4 = -1;
}

void func_020a1a3c(struct Unk020a1a3c *a0) {
    s32 v1;
    s32 *v2;
    s32 v3;
    s32 v4;
    struct Unk0215a028 *v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_10;
    v2 = &a0->mUnk_1cf4;
    switch (v1) {
        case 3:
            v3 = 1;
            v4 = data_02159e64->mUnk_6c;
            if (v4 != 1 && v4 != 8) {
                v3 = 0;
            }
            if (v3 != 0) {
                func_020f9614(0);
                return;
            }
            func_020f9614(1);
            v5 = data_02159eb4;
            if (v5->mUnk_4000.mUnk_8b8 == 1) {
                a0->mUnk_10 = 6;
                return;
            }
            if (v5->mUnk_4000.mUnk_860 == 0) {
                return;
            }
            v6 = data_0214d624.mUnk_00;
            v7 = data_0214d624.mUnk_01;
            v8 = func_021027bc(2, v6, v7);
            if ((data_0214d624.mUnk_02 & 2) != 0) {
                switch (v8) {
                    case 0:
                        if (func_020cdf80() == 0) {
                            a0->mUnk_0c = 1;
                            func_020d2c64(8, 0x2520, 0, 0, 0);
                        }
                        func_02102c14(2, 4, 1);
                        *v2 = 0;
                        break;
                    case 1:
                        if (func_020d04f8() <= 1) {
                            a0->mUnk_0c = 1;
                            func_020d2c64(8, 0x251e, 0, 0, 0);
                        } else if (func_020cdf80() >= 5) {
                            a0->mUnk_0c = 1;
                            func_020d2c64(8, 0x251f, 0, 0, 0);
                        }
                        func_02102c14(2, 5, 1);
                        *v2 = 1;
                        break;
                    case 2:
                        if (func_020cdf80() == 0) {
                            a0->mUnk_0c = 1;
                            func_020d2c64(8, 0x2520, 0, 0, 0);
                        } else if (func_020d04f8() >= 3) {
                            a0->mUnk_0c = 1;
                            func_020d2c64(8, 0x2521, 0, 0, 0);
                        }
                        func_02102c14(2, 6, 1);
                        *v2 = 2;
                        break;
                    case 3:
                        if (func_020d04f8() <= 1 && func_020cdf80() == 0) {
                            a0->mUnk_0c = 1;
                            func_020d2c64(8, 0x2522, 0, 0, 0);
                        }
                        func_02102c14(2, 7, 1);
                        *v2 = 3;
                        break;
                }
            }
            if (*v2 == -1) {
                return;
            }
            a0->mUnk_10 = 4;
            func_020f9614(0);
            func_0208ff8c(0x22);
            a0->mUnk_1c18 = v6;
            a0->mUnk_1c1a = v7;
            return;
        case 4:
            a0->mUnk_04 = a0->mUnk_04 + 1;
            if (a0->mUnk_04 <= 0xa) {
                return;
            }
            func_02102c14(2, 4, 0);
            func_02102c14(2, 5, 0);
            func_02102c14(2, 6, 0);
            func_02102c14(2, 7, 0);
            a0->mUnk_04 = 0;
            a0->mUnk_10 = 5;
            return;
        case 5:
            a0->mUnk_04 = a0->mUnk_04 + 1;
            if (a0->mUnk_04 <= 0xa) {
                return;
            }
            a0->mUnk_04 = 0;
            if (a0->mUnk_0c != 0) {
                a0->mUnk_0c = 0;
                a0->mUnk_10 = 3;
                *v2 = -1;
                return;
            }
            func_020f8450();
            func_020d2c38();
            return;
        case 6:
            if (data_02159eb4->mUnk_48bc == 1) {
                data_02159e74->mUnk_04->mUnk_1c = (struct Unk020e251c *) 0x1;
            }
            return;
        case 0:
        case 1:
        case 2:
        default:
            return;
    }
}

void func_020a19cc(struct Unk020a19cc *a0) {
    s32 v1;
    s32 v2;

    if (func_020d128c() == 0) {
        return;
    }
    v1 = a0->mUnk_10;
    if (v1 != 0 && v1 != 1 && v1 != 2) {
        return;
    }
    v2 = a0->mUnk_00;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 4, v2, 0x10 - v2);
}

void func_020a19c8(void) {}

void func_020a18e0(struct Unk020a18e0Y *a0) {
    struct Unk020a18e0Z *v1;

    a0->mUnk_00 = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_08 = -0x40;
    v1 = &a0->mUnk_1cf4;
    if (data_02159eb4->mUnk_bc == 0x1d) {
        func_02102030(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
    }
    if (func_020d128c() == 0) {
        func_020d2c64(1, 0x838, 0, 0, 0);
        data_02159eb4->mUnk_11160 = 0x10;
        return;
    }
    if (v1->mUnk_04 != 0) {
        return;
    }
    func_020d2c64(8, 0x251c, 0, 0, (s32(*)()) 1);
    v1->mUnk_04 = 1;
}

void func_020a16b8(struct Unk020a16b8Z *a0) {
    s32 v4;
    s32 v7;

    if (func_020d128c() == 0) {
        return;
    }
    if (data_02159eb4->mUnk_bc == 0x1d || func_020039e4() == 0) {
        if (data_02159eb4->mUnk_bc != 0x1d) {
            return;
        }
        if (func_02101ff4() == 0) {
            return;
        }
    }
    func_02102c14(2, 2, 1);
    func_02101fd8();
    v4 = a0->mUnk_10;
    switch (v4) {
        case 0:
            a0->mUnk_00 = a0->mUnk_00 + 1;
            if (a0->mUnk_00 <= 0x10) {
                return;
            }
            func_02102c34(2, 2, 0);
            func_02102c34(2, 1, 1);
            func_02102c14(2, 1, 1);
            a0->mUnk_00 = 0;
            a0->mUnk_10 = 1;
            break;
        case 1:
            a0->mUnk_00 = a0->mUnk_00 + 1;
            if (a0->mUnk_00 <= 0x10) {
                return;
            }
            func_02102c34(2, 1, 0);
            func_02102c34(2, 0, 1);
            func_02102c34(2, 3, 1);
            func_02102c14(2, 0, 1);
            func_02102c14(2, 3, 1);
            a0->mUnk_00 = 0;
            a0->mUnk_10 = 2;
            break;
        case 2:
            a0->mUnk_00 = a0->mUnk_00 + 1;
            if (a0->mUnk_00 > 0x10) {
                func_02102c34(2, 0, 0);
                func_02102c34(2, 3, 0);
                func_02102df4(2, 3, 0, 0);
                a0->mUnk_00 = 0;
                a0->mUnk_10 = 3;
                func_020edc34();
                break;
            }
            v7 = a0->mUnk_08;
            if (v7 < 0) {
                a0->mUnk_08 = v7 + 4;
                func_02102df4(2, 3, (s16) a0->mUnk_08, 0);
            }
            break;
    }
}
