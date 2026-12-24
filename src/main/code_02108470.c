#include "main/code_02108470.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "screen_data_unpack.h"

struct Unk02144f7cB data_021470dc = {(s32(*)()) func_021086a4, (s32(*)()) func_02108514, (s32(*)()) func_02108510,
                                     (s32(*)()) func_0210850c, (s32(*)()) func_02108508, (s32(*)()) func_021084f0,
                                     (s32(*)()) func_021084c8, (s32(*)()) func_02108470};

u16 data_021470cc[4] = {3, 4, 0xffff, 0};
u16 data_021470d4[4] = {0, 1, 2, 0xffff};

void func_0210885c(s32 a0, struct Unk02108514 *a1) {
    s32 v1;
    s32 v2;

    v1 = a1->mUnk_38;
    switch (v1) {
        case 1:
            func_020ed370(a0, (u8 *) "/ds_point_bg.NCLR", (u8 *) "/ds_point_bg.NCGR", (u8 *) "/ds_point_bg_01.NSCR",
                          (u8 *) "/ds_point_bg_01.NSCR");
            func_020f4c3c();
            a1->mUnk_3c = 0x78;
            break;
        case 2:
            func_020ed370(a0, (u8 *) "/ds_point_bg.NCLR", (u8 *) "/ds_point_bg.NCGR", (u8 *) "/ds_point_bg_02.NSCR",
                          (u8 *) "/ds_point_bg_02.NSCR");
            func_020f4c2c();
            a1->mUnk_3c = 0x78;
            break;
        case 3:
            func_020ed370(a0, (u8 *) "/ds_point_bg.NCLR", (u8 *) "/ds_point_bg.NCGR", (u8 *) "/ds_point_bg_03.NSCR",
                          (u8 *) "/ds_point_bg_03.NSCR");
            v2 = func_020fad20();
            switch (v2) {
                case 1:
                case 2:
                    func_020f4c1c();
                    break;
                case 3:
                    func_020f4c0c();
                    break;
            }
            a1->mUnk_3c = 0x78;
            break;
        case 0:
            break;
    }
    a1->mUnk_38 = 0;
}

void func_021086a4(struct Unk021086a4Z *a0) {
    NNSG2dBinaryFileHeader *v1;
    void *v2;
    NNSG2dBinaryFileHeader *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;

    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
    a0->mUnk_30 = 0x63;
    a0->mUnk_38 = 0;
    a0->mUnk_3c = 0;
    a0->mUnk_150 = 0;
    v1 = func_020ff0dc(0, (u8 *) "/ds_point.bnbl");
    v2 = func_020ff0dc(0, (u8 *) "/ds_point.bncl");
    v3 = func_020ff0dc(0, (u8 *) "/ds_point.bnll");
    v4 = func_020ff0dc(0, (u8 *) "/ds_point_obj.nce.bncd");
    v5 = func_020ff0dc(0, (u8 *) "/ds_point_obj.NCLR");
    func_0210350c(0, v1);
    func_02103540(0, v2);
    func_021034d8(0, v3);
    func_0210334c(0, v4);
    func_021032f0(0, v5);
    func_020ed59c(0, 0, 5);
    func_020ecdcc(&a0->mUnk_08, 0, 5, 0, 2, a0->mUnk_30, 0, 0xc);
    a0->mUnk_34 = func_020f2314(1, v4, v2, 4, data_02159eb4->mUnk_483c);
    func_020f2664(a0->mUnk_34, 0);
    func_02108378(&a0->mUnk_40, 0, data_021470d4, 0, -0x40, 0, 0x10);
    func_02108378(&a0->mUnk_60, 0, data_021470cc, 4, 0, -0x40, 0x10);
    func_02108154(&a0->mUnk_40);
    func_02108154(&a0->mUnk_60);
}

void func_0210867c(void) {
    data_02159eb4->mUnk_1000.mUnk_d1c = 0x11;
    func_020f8b70(1);
}

void func_02108514(struct Unk02108514 *a0) {
    struct Unk02108514B *v1;
    s32 v2;
    struct Unk02085ce8 *v3;
    s32 v4;
    s32 v5;

    v1 = &a0->mUnk_150;
    v2 = data_02159e74->mUnk_04->mUnk_02 + 0x3b;
    a0->mUnk_30 = (u16) (v2 / 0x3c);
    func_020ecc78(&a0->mUnk_08, a0->mUnk_30);
    func_02107f2c(&a0->mUnk_40, 1);
    func_02107f2c(&a0->mUnk_60, 1);
    if (func_020fad44() == 4) {
        func_021081f0(&a0->mUnk_40);
        func_021081f0(&a0->mUnk_60);
    } else if (v1->mUnk_20 != 0) {
        v3 = func_02103290(0);
        func_020f2664(a0->mUnk_34, 0);
        func_020f1ba4(1, v3, 4, 0, v1->mUnk_1c);
        v1->mUnk_20 = 0;
        func_021082b0(&a0->mUnk_40);
        func_021082b0(&a0->mUnk_60);
    }
    func_0210885c(0, a0);
    v4 = a0->mUnk_3c;
    if (v4 <= 0) {
        return;
    }
    a0->mUnk_3c = v4 - 1;
    v5 = a0->mUnk_3c;
    if (v5 == 0x75) {
        func_020ed280(0, 4, 1);
        return;
    }
    if (v5 != 0) {
        return;
    }
    func_020ed280(0, 4, 0);
}

void func_02108510(void) {}

void func_0210850c(void) {}

void func_02108508(void) {}

void func_021084f0(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_021084c8(struct Unk021084c8 *a0) {
    func_021081f0(&a0->mUnk_40);
    func_021081f0(&a0->mUnk_60);
    a0->mUnk_04 = 0;
}

void func_02108470(struct Unk02108470 *a0) {
    a0->mUnk_04 = a0->mUnk_04 + 1;
    if (a0->mUnk_04 <= 2) {
        return;
    }
    func_020ed280(0, 4, 0);
    data_0215a008->mUnk_19c = 1;
}
