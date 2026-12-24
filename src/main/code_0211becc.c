#include "main/code_0211becc.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0208fda4.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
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
#include "main/code_0211b6c8.h"
#include "screen_data_unpack.h"
#include "main/code_0211ae24.h"
#include "main/code_0211b514.h"

const u8 data_0213183c[4] = {0x14, 0x15, 0, 0};
const u8 data_02131840[4] = {0, 1, 0, 0};

struct Unk02145f98B data_0214b3e4 = {0,
                                     'stem',
                                     'OpSy',
                                     (s32(*)()) func_0211bed4,
                                     (s32(*)()) func_0211bed0,
                                     (s32(*)()) func_0211becc,
                                     (s32(*)()) func_0211b6c8,
                                     (s32(*)()) func_0211b548,
                                     (s32(*)()) func_0211b544,
                                     (s32(*)()) func_0211b540,
                                     (s32(*)()) func_0211b534,
                                     (s32(*)()) func_0211b530,
                                     (s32(*)()) func_0211b514};

void func_0211bed4(struct Unk0211bed4V *a0) {
    s32 v6;
    NNSG2dBinaryFileHeader *v1;
    void *v2;
    void *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    s32 v7;
    s32 v8;
    s32 v9;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = 0;
    a0->mUnk_04 = a0->mUnk_00;
    a0->mUnk_0c = 0x64000;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0x78000;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = 0x1b000;
    a0->mUnk_28 = -2;
    a0->mUnk_2a = -1;
    a0->mUnk_1c94 = -2;
    func_020ff1b4(0x12);
    v1 = func_020ff0dc(0x12, (u8 *) "/optionSystem.bnbl");
    v2 = func_020ff0dc(0x12, (u8 *) "/optionSystem.bncl");
    v3 = func_020ff0dc(0x12, (u8 *) "/optionSystem_obj.nce.bncd");
    v4 = func_020ff0dc(0x12, (u8 *) "/optionSystem.bnll");
    v5 = func_020ff0dc(0x12, (u8 *) "/fs_optionSystem_obj.NCLR");
    func_0210350c(2, v1);
    func_02103540(2, v2);
    func_0210334c(2, v3);
    func_021032f0(2, v5);
    func_020f2774();
    for (v6 = 0; v6 < 2; v6++) {
        func_020f2314(0, v3, v2, data_0213183c[v6], 0);
        func_020f1d00(0, data_0213183c[v6]);
        func_020f1ba4(0, v4, data_0213183c[v6], data_02131840[v6],
                      func_020cbbe8(data_02159e30->mUnk_30, 0xc9, (u16 *) v6));
    }
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 4;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x12, (u8 *) "/fs_optionSystem_bg.NCLR", (u8 *) "/fs_optionSystem_bg.NCGR",
                  (u8 *) "/fs_optionSystem_bg.NSCR", (u8 *) "/fs_option_bg.NSCR");
    for (v7 = 0; v7 < 0x12; v7++) {
        func_02102ecc(2, data_02131868[v7], a0->mUnk_14 << 4 >> 0x10, a0->mUnk_18 << 4 >> 0x10);
    }
    for (v6 = 0; v6 < 4; v6++) {
        func_02102ecc(2, data_02131848[v6], a0->mUnk_20 << 4 >> 0x10, a0->mUnk_24 << 4 >> 0x10);
    }
    func_020cefd4(&a0->mUnk_6c);
    a0->mUnk_c0 = a0->mUnk_6c;
    for (v7 = 0; v7 < 4; v7++) {
        switch (v7) {
            case 0:
                a0->mUnk_68[v7] = a0->mUnk_6c.mUnk_29;
                break;
            case 3:
                a0->mUnk_68[v7] = a0->mUnk_6c.mUnk_28;
                break;
            case 1:
                a0->mUnk_68[v7] = a0->mUnk_6c.mUnk_24 - 1;
                break;
            case 2:
                a0->mUnk_68[v7] = a0->mUnk_6c.mUnk_26;
                break;
        }
    }
    func_020f97b8();
    for (v7 = 0; v7 < 4; v7++) {
        for (v8 = 0; v8 < data_02131844[v7]; v8++) {
            if (v8 == a0->mUnk_68[v7]) {
                func_02102c14(2, (u16) data_0213185c[v7].mUnk_00[v8], 1);
            } else {
                func_02102c14(2, (u16) data_0213185c[v7].mUnk_00[v8], 0);
            }
        }
    }
    func_0208ff8c(0x3c);
}

void func_0211bed0(void) {}

void func_0211becc(void) {}
