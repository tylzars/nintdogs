#include "main/code_020efccc.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02085c58.h"
#include "code_02085e88.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "main/code_0209e17c.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f6cd8.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0208f0e4.h"
#include "code_0208fda4.h"
#include "code_0209dc90.h"
#include "code_0209d0ac.h"
#include "code_0209ea14.h"
#include "main/code_020ef118.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f48ec.h"
#include "main/code_021018d0.h"
#include "main/code_021024a8.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "registers.h"

u16 data_021449a0[4] = {1, 6, 0xffff, 0};
u16 data_021449a8[4] = {0, 5, 0xffff, 0};
u16 data_021449b0[4] = {4, 9, 0xffff, 0};
u16 data_021449b8[4] = {2, 7, 0xffff, 0};
u16 data_021449c0[4] = {3, 8, 0xffff, 0};
u8 data_02144a48[16] = "/mainMenu.bnbl";
u8 data_02144a58[16] = "/mainMenu.bncl";
u8 data_02144a68[28] = "/fs_mainMenu_obj.nce.bncd";
u8 data_02144a84[24] = "/fs_mainMenu_obj.NCLR";

#pragma explicit_zero_data off

void func_020efe44(struct Unk020efe44 *a0) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;

    a0->mUnk_00 = 0;
    a0->mUnk_1d0 = 0;
    a0->mUnk_1d4 = 0x1000;
    func_020ff1b4(0xd);
    v1 = func_020ff0dc(0xd, data_02144a48);
    v2 = func_020ff0dc(0xd, data_02144a58);
    v3 = func_020ff0dc(0xd, data_02144a68);
    v4 = func_020ff0dc(0xd, data_02144a84);
    func_0210350c(2, v1);
    func_02103540(2, v2);
    func_0210334c(2, v3);
    func_021032f0(2, v4);
    func_02107ebc(&a0->mUnk_04, 2, 0, 1, 2, 3, 0, 0, 0, 0xa, 5);
    func_02107ebc(&a0->mUnk_40, 2, 1, 1, 4, 5, 0, 0, 0, 0xa, 5);
    func_02107ebc(&a0->mUnk_7c, 2, 2, 1, 6, 7, 0, 0, 0, 0xa, 5);
    func_02107ebc(&a0->mUnk_b8, 2, 3, 1, 8, 9, 0, 0, 0, 0xa, 5);
    func_02107ebc(&a0->mUnk_f4, 2, 4, 1, 0xa, 0xb, 0, 0, 0, 0xa, 5);
    func_021083fc(&a0->mUnk_130, 2, data_021449a8, 0, 0x80, 0x6b, 0x10);
    func_021083fc(&a0->mUnk_150, 2, data_021449a0, 1, 0x80, 0x6b, 0x10);
    func_021083fc(&a0->mUnk_170, 2, data_021449b8, 2, 0x80, 0x6b, 0x10);
    func_021083fc(&a0->mUnk_190, 2, data_021449c0, 3, 0x80, 0x6b, 0x10);
    func_021083fc(&a0->mUnk_1b0, 2, data_021449b0, 4, 0x120, 0x95, 0x10);
    func_02108154(&a0->mUnk_130);
    func_02108154(&a0->mUnk_150);
    func_02108154(&a0->mUnk_170);
    func_02108154(&a0->mUnk_190);
    func_02108154(&a0->mUnk_1b0);
    data_02159eb4->mUnk_1000.mUnk_ce0 = 6;
    data_02159eb4->mUnk_48c0 = 6;
    func_020f9aec();
}

void func_020efccc(struct Unk020efe44 *a0) {
    s16 v1;
    s16 v2;
    s32 v3;

    if (data_02159eb4->mUnk_4860 == 0) {
        return;
    }
    if ((data_0214d624.mUnk_02 & 2) == 0) {
        return;
    }
    v1 = (s16) (s32) data_0214d624.mUnk_00;
    v2 = (s16) (s32) data_0214d624.mUnk_01;
    v3 = func_021027bc(2, v1, v2);
    switch (v3) {
        case 3:
            func_02107e14(&a0->mUnk_b8, v1, v2);
            func_020f4e20();
            a0->mUnk_1d0 = data_021449c0;
            return;
        case 4:
            func_02107e14(&a0->mUnk_f4, v1, v2);
            func_020f4e20();
            a0->mUnk_1d0 = data_021449b0;
            return;
        case 1:
            func_02107e14(&a0->mUnk_04, v1, v2);
            func_020f4e20();
            a0->mUnk_1d0 = data_021449a8;
            return;
        case 0:
            func_02107e14(&a0->mUnk_40, v1, v2);
            func_020f4e20();
            a0->mUnk_1d0 = data_021449a0;
            return;
        case 2:
            func_02107e14(&a0->mUnk_7c, v1, v2);
            func_020f4e20();
            a0->mUnk_1d0 = data_021449b8;
            return;
        default:
            data_02159eb4->mUnk_1000.mUnk_ce0 = 6;
            data_02159eb4->mUnk_48c0 = 6;
            return;
    }
}
