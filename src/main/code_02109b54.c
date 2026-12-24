#include "main/code_02109b54.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02027884.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020c665c.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cba04.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020d7678.h"
#include "main/code_020e67e4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_0210759c.h"
#include "main/code_021081f0.h"
#include "main/code_0210a7a4.h"
#include "screen_data_unpack.h"
#include "registers.h"

u16 data_021475ec[4] = {1, 2, 0xffff, 0};
u8 data_02147628[20] = "/ht_title_03.bnbl";
u8 data_0214763c[20] = "/ht_title_03.bncl";
u8 data_02147650[28] = "/ht_title_obj_03.nce.bncd";
u8 data_0214766c[20] = "/ht_title_03.bnll";
u8 data_02147680[24] = "/ht_title_obj_03.NCLR";
u8 data_02147698[20] = "/ht_title_00.bnbl";
u8 data_021476ac[20] = "/ht_title_00.bncl";
u8 data_021476c0[28] = "/ht_title_obj_00.nce.bncd";
u8 data_021476dc[20] = "/ht_title_00.bnll";
u8 data_021476f0[24] = "/ht_title_obj_00.NCLR";
u8 data_02147708[20] = "/ht_title_01.bnbl";
u8 data_0214771c[20] = "/ht_title_01.bncl";
u8 data_02147730[28] = "/ht_title_obj_01.nce.bncd";
u8 data_0214774c[20] = "/ht_title_01.bnll";
u8 data_02147760[24] = "/ht_title_obj_01.NCLR";
u8 data_02147778[20] = "/ht_title_02.bnbl";
u8 data_0214778c[20] = "/ht_title_02.bncl";
u8 data_021477a0[28] = "/ht_title_obj_02.nce.bncd";
u8 data_021477bc[20] = "/ht_title_02.bnll";
u8 data_021477d0[24] = "/ht_title_obj_02.NCLR";
u8 data_021477e8[24] = "/ht_title_bg_03.NCLR";
u8 data_02147800[24] = "/ht_title_bg_03.NCGR";
#pragma explicit_zero_data on
u8 data_02147818[4] = "";
#pragma explicit_zero_data reset
u8 data_0214781c[24] = "/ht_title_bg_03.NSCR";
u8 data_02147834[24] = "/ht_title_bg_00.NCLR";
u8 data_0214784c[24] = "/ht_title_bg_00.NCGR";
#pragma explicit_zero_data on
u8 data_02147864[4] = "";
#pragma explicit_zero_data reset
u8 data_02147868[24] = "/ht_title_bg_00.NSCR";
u8 data_02147880[24] = "/ht_title_bg_01.NCLR";
u8 data_02147898[24] = "/ht_title_bg_01.NCGR";
#pragma explicit_zero_data on
u8 data_021478b0[4] = "";
#pragma explicit_zero_data reset
u8 data_021478b4[24] = "/ht_title_bg_01.NSCR";
u8 data_021478cc[24] = "/ht_title_bg_02.NCLR";
u8 data_021478e4[24] = "/ht_title_bg_02.NCGR";
#pragma explicit_zero_data on
u8 data_021478fc[4] = "";
#pragma explicit_zero_data reset
u8 data_02147900[24] = "/ht_title_bg_02.NSCR";
u16 data_02147918[4] = {0, 1, 0xffff, 0};
u16 data_02147920[12] = {0xf, 0xe, 0x15, 0x10, 0x12, 0x11, 0x13, 0x14, 0x16, 0x17, 0xffff, 0};
u8 data_0215a038[24];

u16 *func_0210a4f4(u32 a0, s32 a1) {
    u16 *v1;
    struct Unk02159e7cB *v2;
    s32 v4;
    s32 v5;
    s16 v3;
    s32 v6;
    void *v7;
    struct Unk020cb9f8 *v8;
    s32 v9;
    void *v10;
    s32 v11;
    struct Unk020cb9f8 *v12;
    struct Unk020cb9f8 *v13;

    v1 = 0;
    v2 = data_02159e7c;
    v3 = 0;
    v4 = (s32) v2 + 0x20;
    v5 = -1;
    do {
        v6 = *(u16 *) v4;
        if ((v6 & 1) != 0 && (v6 & 2) != 0) {
            v5 = v3;
            break;
        }
        v3++;
        v4 += 0x14;
    } while (v3 < 3);
    switch (a0) {
        case 0x30002:
            v7 = 0;
            switch (a1) {
                case 0:
                    v7 = func_01ffdb08(v2->mUnk_0e);
                    break;
                case 1:
                    v7 = func_01ffdb08(v5);
                    break;
            }
            v1 = (u16 *) (func_0202816c(v7) + 0x78);
            break;
        case 0x30005:
            v1 = 0;
            v8 = data_02159e30->mUnk_04[0];
            v9 = func_020280f0(func_01ffdb08(v2->mUnk_0e));
            switch (v9) {
                case 0:
                    v1 = func_020cbbe8(v8, 0x546, (u16 *) a1);
                    break;
                case 1:
                    v1 = func_020cbbe8(v8, 0x547, (u16 *) a1);
                    break;
            }
            break;
        case 0x30003:
            v10 = 0;
            switch (a1) {
                case 0:
                    v10 = func_01ffdb08(v2->mUnk_0e);
                    break;
                case 1:
                    v10 = func_01ffdb08(v5);
                    break;
            }
            v1 = func_020cac38(*(u16 *) ((u8 *) func_0202816c(v10)));
            break;
        case 0x3000e:
            v11 = data_02147960;
            v12 = data_02159e30->mUnk_04[0];
            v1 = 0;
            switch (v11) {
                case 0:
                    v1 = func_020cbbe8(v12, 0x579, v1);
                    break;
                case 1:
                    v1 = func_020cbbe8(v12, 0x57a, v1);
                    break;
                case 2:
                    v1 = func_020cbbe8(v12, 0x578, v1);
                    break;
            }
            break;
        case 0x3000f:
            v1 = func_0210a7a4();
            break;
        case 0x30013:
            func_020ecffc(data_02147958, (struct Unk020ecffc *) data_0215a038);
            v1 = (u16 *) data_0215a038;
            break;
        case 0x30000:
            if (a1 == 1) {
                v13 = data_02159e30->mUnk_38;
                v1 = func_020cbbe8(
                    v13,
                    *(s32 *) ((u8 *) data_02131354 +
                              (s16) * (s16 *) ((u8 *) func_020ce154(data_02159e80->mUnk_04[0])) * (s16) 0xc + 8),
                    (u16 *) 1);
            }
            break;
    }
    return v1;
}

void func_0210a3d0(struct Unk0210a3d0 *a0) {
    struct Unk020fc3f4 *v1;
    struct Unk0210759c *v2;

    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1113c;
    func_0210350c(0, 0);
    func_02103540(0, v1->mUnk_04);
    func_0210334c(0, v1->mUnk_08);
    func_021032f0(0, v1->mUnk_0c);
    v2 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_53f4;
    func_020ecdcc(&a0->mUnk_08, 0, 2, 0xe, 2, v2->mUnk_00.mUnk_04, 0, 0);
    func_020ecdcc(&a0->mUnk_30, 0, 2, 0x11, 2, v2->mUnk_00.mUnk_08, 0, 0);
    func_020ecdcc(&a0->mUnk_58, 0, 2, 0x13, 2, v2->mUnk_00.mUnk_0c, 0, 0);
    func_020ecdcc(&a0->mUnk_80, 0, 2, 0x16, 2, v2->mUnk_10, 0, 0);
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 1;
}

void func_0210a23c(struct Unk0210a23c *a0) {
    s32 v1;
    struct Unk0210759c *v2;
    struct Unk020fc3f4 *v3;
    struct Unk0210759c *v4;

    v1 = (reg_GX_POWCNT & 0x8000) >> 0xf == 0;
    if (v1 == 0) {
        v2 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_53f4;
        if (v2->mUnk_28 != 0) {
            func_020ecc78(&a0->mUnk_08, v2->mUnk_00.mUnk_04);
            func_020ecc78(&a0->mUnk_30, v2->mUnk_00.mUnk_08);
            func_020ecc78(&a0->mUnk_58, v2->mUnk_00.mUnk_0c);
            func_020ecc78(&a0->mUnk_80, v2->mUnk_10);
        }
        if (a0->mUnk_04 == 1) {
            v3 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1113c;
            func_0210350c(0, 0);
            func_02103540(0, v3->mUnk_04);
            func_0210334c(0, v3->mUnk_08);
            func_021032f0(0, v3->mUnk_0c);
            v4 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_53f4;
            func_020ecdcc(&a0->mUnk_08, 0, 2, 0xe, 2, v4->mUnk_00.mUnk_04, 0, 0);
            func_020ecdcc(&a0->mUnk_30, 0, 2, 0x11, 2, v4->mUnk_00.mUnk_08, 0, 0);
            func_020ecdcc(&a0->mUnk_58, 0, 2, 0x13, 2, v4->mUnk_00.mUnk_0c, 0, 0);
            func_020ecdcc(&a0->mUnk_80, 0, 2, 0x16, 2, v4->mUnk_10, 0, 0);
        }
    }
    a0->mUnk_04 = v1;
}

void func_0210a238(void) {}

void func_0210a0e0(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        func_02102bc0(0, data_02147918, 0);
        func_02102bc0(0, data_02147920, 0);
        func_02102aec(0, data_02147918, 1);
        func_02102aec(0, data_02147920, 0);
        v3 = 0;
        v4 = 0;
        do {
            func_02102c14(v4, (u16) (v3 + 2), v4);
            v3++;
        } while (v3 < 0xa);
        func_02102c14(0, 0xc, 0);
        func_02102c14(0, 0xd, 0);
        return;
    }
    func_02102bc0(0, data_02147918, 1);
    func_02102bc0(0, data_02147920, 1);
    func_02102aec(0, data_02147918, 1);
    func_02102aec(0, data_02147920, 0);
    v1 = 0;
    v2 = 0;
    do {
        func_02102c14(v2, (u16) (v1 + 2), v2);
        v1++;
    } while (v1 < 0xa);
    func_02102c14(0, 0xc, 0);
    func_02102c14(0, 0xd, 0);
}

void func_0210a038(void) {
    s32 v1;

    func_02102bc0(0, data_02147918, 1);
    func_02102bc0(0, data_02147920, 1);
    func_02102aec(0, data_02147918, 1);
    func_02102aec(0, data_02147920, 0);
    v1 = 0;
    do {
        func_02102c14(0, (u16) (v1 + 2), 0);
        v1++;
    } while (v1 < 0xa);
    func_02102c14(0, 0xc, 0);
    func_02102c14(0, 0xd, 0);
}

void func_0210a020(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_0210a01c(void) {}

void func_02109f60(void) {
    s32 v1;

    func_02102bc0(0, data_02147918, 0);
    func_02102bc0(0, data_02147920, 0);
    func_02102aec(0, data_02147918, 1);
    func_02102aec(0, data_02147920, 0);
    v1 = 0;
    do {
        func_02102c14(0, (u16) (v1 + 2), 0);
        v1++;
    } while (v1 < 0xa);
    func_02102c14(0, 0xc, 0);
    func_02102c14(0, 0xd, 0);
    data_0215a008->mUnk_19c = 1;
}

void func_02109b68(struct Unk02109b68 *a0) {
    s32 v1;
    s32 v2;
    NNSG2dBinaryFileHeader *v3;
    s32 v4;
    NNSG2dBinaryFileHeader *v5;
    void *v6;
    NNSG2dBinaryFileHeader *v7;
    NNSG2dBinaryFileHeader *v8;
    s32 v9;

    a0->mUnk_28 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_00 = 4;
    a0->mUnk_00 = 0;
    v1 = a0->mUnk_00;
    switch (v1) {
        case 2:
            v2 = 0x46;
            break;
        case 1:
            v2 = 0x45;
            break;
        case 0:
            v2 = 0x44;
            break;
        case 3:
            v2 = 0x47;
            break;
    }
    func_020ff1b4(v2);
    v3 = 0;
    v4 = a0->mUnk_00;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    switch (v4) {
        case 3:
            v3 = func_020ff0dc(v2, data_02147628);
            v5 = func_020ff0dc(v2, data_0214763c);
            v6 = func_020ff0dc(v2, data_02147650);
            v7 = func_020ff0dc(v2, data_0214766c);
            v8 = func_020ff0dc(v2, data_02147680);
            break;
        case 0:
            v3 = func_020ff0dc(v2, data_02147698);
            v5 = func_020ff0dc(v2, data_021476ac);
            v6 = func_020ff0dc(v2, data_021476c0);
            v7 = func_020ff0dc(v2, data_021476dc);
            v8 = func_020ff0dc(v2, data_021476f0);
            break;
        case 1:
            v3 = func_020ff0dc(v2, data_02147708);
            v5 = func_020ff0dc(v2, data_0214771c);
            v6 = func_020ff0dc(v2, data_02147730);
            v7 = func_020ff0dc(v2, data_0214774c);
            v8 = func_020ff0dc(v2, data_02147760);
            break;
        case 2:
            v3 = func_020ff0dc(v2, data_02147778);
            v5 = func_020ff0dc(v2, data_0214778c);
            v6 = func_020ff0dc(v2, data_021477a0);
            v7 = func_020ff0dc(v2, data_021477bc);
            v8 = func_020ff0dc(v2, data_021477d0);
            break;
    }
    func_0210350c(2, v3);
    func_02103540(2, v5);
    func_0210334c(2, v6);
    func_021034d8(2, v7);
    func_021032f0(2, v8);
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_54e8.mUnk_6b18.mUnk_838 = 1;
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    v9 = a0->mUnk_00;
    switch (v9) {
        case 3:
            func_020ed458(v2, data_021477e8, data_02147800, data_02147818, data_0214781c);
            break;
        case 0:
            func_020ed458(v2, data_02147834, data_0214784c, data_02147864, data_02147868);
            break;
        case 1:
            func_020ed458(v2, data_02147880, data_02147898, data_021478b0, data_021478b4);
            break;
        case 2:
            func_020ed458(v2, data_021478cc, data_021478e4, data_021478fc, data_02147900);
            break;
    }
    func_02108378(&a0->mUnk_08, 2, data_021475ec, 1, 0x11b, 0, 0xf);
    func_021080b8(&a0->mUnk_08);
    func_020f9a28();
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1115c = 0;
    func_02102c14(2, 0, 1);
    func_02102c14(2, 1, 1);
    func_020ecbf8(0);
}

void func_02109b54(struct Unk02109b68 *a0) {
    func_02107f2c(&a0->mUnk_08, 0);
}
