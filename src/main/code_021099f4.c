#include "main/code_021099f4.h"
#include "main/code_0210a4f4.h"
#include "main/code_02109f60.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020d6808.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "main/code_0210b1c0.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "main/code_02108e70.h"
#include "main/code_02109614.h"
#include "main/data_02131330.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"

u16 data_021475ec[4] = {1, 2, 0xffff, 0};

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
            v3 = func_020ff0dc(v2, (u8 *) "/ht_title_03.bnbl");
            v5 = func_020ff0dc(v2, (u8 *) "/ht_title_03.bncl");
            v6 = func_020ff0dc(v2, (u8 *) "/ht_title_obj_03.nce.bncd");
            v7 = func_020ff0dc(v2, (u8 *) "/ht_title_03.bnll");
            v8 = func_020ff0dc(v2, (u8 *) "/ht_title_obj_03.NCLR");
            break;
        case 0:
            v3 = func_020ff0dc(v2, (u8 *) "/ht_title_00.bnbl");
            v5 = func_020ff0dc(v2, (u8 *) "/ht_title_00.bncl");
            v6 = func_020ff0dc(v2, (u8 *) "/ht_title_obj_00.nce.bncd");
            v7 = func_020ff0dc(v2, (u8 *) "/ht_title_00.bnll");
            v8 = func_020ff0dc(v2, (u8 *) "/ht_title_obj_00.NCLR");
            break;
        case 1:
            v3 = func_020ff0dc(v2, (u8 *) "/ht_title_01.bnbl");
            v5 = func_020ff0dc(v2, (u8 *) "/ht_title_01.bncl");
            v6 = func_020ff0dc(v2, (u8 *) "/ht_title_obj_01.nce.bncd");
            v7 = func_020ff0dc(v2, (u8 *) "/ht_title_01.bnll");
            v8 = func_020ff0dc(v2, (u8 *) "/ht_title_obj_01.NCLR");
            break;
        case 2:
            v3 = func_020ff0dc(v2, (u8 *) "/ht_title_02.bnbl");
            v5 = func_020ff0dc(v2, (u8 *) "/ht_title_02.bncl");
            v6 = func_020ff0dc(v2, (u8 *) "/ht_title_obj_02.nce.bncd");
            v7 = func_020ff0dc(v2, (u8 *) "/ht_title_02.bnll");
            v8 = func_020ff0dc(v2, (u8 *) "/ht_title_obj_02.NCLR");
            break;
    }
    func_0210350c(2, v3);
    func_02103540(2, v5);
    func_0210334c(2, v6);
    func_021034d8(2, v7);
    func_021032f0(2, v8);
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 1;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    v9 = a0->mUnk_00;
    switch (v9) {
        case 3:
            func_020ed458(v2, (u8 *) "/ht_title_bg_03.NCLR", (u8 *) "/ht_title_bg_03.NCGR", (u8 *) "",
                          (u8 *) "/ht_title_bg_03.NSCR");
            break;
        case 0:
            func_020ed458(v2, (u8 *) "/ht_title_bg_00.NCLR", (u8 *) "/ht_title_bg_00.NCGR", (u8 *) "",
                          (u8 *) "/ht_title_bg_00.NSCR");
            break;
        case 1:
            func_020ed458(v2, (u8 *) "/ht_title_bg_01.NCLR", (u8 *) "/ht_title_bg_01.NCGR", (u8 *) "",
                          (u8 *) "/ht_title_bg_01.NSCR");
            break;
        case 2:
            func_020ed458(v2, (u8 *) "/ht_title_bg_02.NCLR", (u8 *) "/ht_title_bg_02.NCGR", (u8 *) "",
                          (u8 *) "/ht_title_bg_02.NSCR");
            break;
    }
    func_02108378(&a0->mUnk_08, 2, data_021475ec, 1, 0x11b, 0, 0xf);
    func_021080b8(&a0->mUnk_08);
    func_020f9a28();
    data_02159eb4->mUnk_1115c = 0;
    func_02102c14(2, 0, 1);
    func_02102c14(2, 1, 1);
    func_020ecbf8(0);
}

void func_02109b54(struct Unk02109b68 *a0) {
    func_02107f2c(&a0->mUnk_08, 0);
}

struct Unk02145f98B data_021475f4 = {0,
                                     'e@@@',
                                     'Titl',
                                     (s32(*)()) func_02109b68,
                                     (s32(*)()) func_02109b54,
                                     (s32(*)()) func_02109b48,
                                     (s32(*)()) func_02109a74,
                                     (s32(*)()) func_02109a70,
                                     (s32(*)()) func_02109a6c,
                                     (s32(*)()) func_02109a5c,
                                     (s32(*)()) func_02109a30,
                                     (s32(*)()) func_02109a24,
                                     (s32(*)()) func_021099f4};

void func_02109b48(struct Unk02109b48 *a0) {
    a0->mUnk_28 = 0;
}

void func_02109a74(struct Unk02109a74 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04;
    switch (v1) {
        case 0:
            if (a0->mUnk_28 == 0) {
                func_021081f0(&a0->mUnk_08);
            }
            if (a0->mUnk_28 >= 0x23) {
                a0->mUnk_04 = 1;
                a0->mUnk_28 = 0;
                func_02102c14(2, 1, 0);
            }
            break;
        case 1:
            v2 = a0->mUnk_28;
            if (v2 > 0x20) {
                a0->mUnk_04 = 2;
                a0->mUnk_28 = 0;
                func_02102c14(2, 0, 0);
            } else if (v2 <= 0x20) {
                func_020ecbf8((u16) (v2 + ((u32) v2 >> 0x1f) >> 1));
            }
            break;
        case 2:
            if (a0->mUnk_28 > 0x3c) {
                a0->mUnk_28 = 0;
                a0->mUnk_04 = 3;
            }
            break;
        case 3:
            break;
    }
    a0->mUnk_28 = a0->mUnk_28 + 1;
}

void func_02109a70(void) {}

void func_02109a6c(void) {}

void func_02109a5c(void) {
    func_02003d80(0xa);
}

void func_02109a30(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_02109a24(struct Unk02109a24 *a0) {
    a0->mUnk_28 = 0;
}

void func_021099f4(struct Unk021099f4Z *a0) {
    a0->mUnk_28 = a0->mUnk_28 + 1;
    if (a0->mUnk_28 > 0) {
        data_02159eb4->mUnk_4868 = 1;
    }
}
