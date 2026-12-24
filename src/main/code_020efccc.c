#include "main/code_020efccc.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0209b160.h"
#include "code_0209d0ac.h"
#include "code_0209ea14.h"
#include "code_0209f9c0.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ef118.h"
#include "main/code_020f05e0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_021018d0.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_0210759c.h"
#include "main/code_021081f0.h"
#include "screen_data_unpack.h"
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
u8 data_02144ad0[16] = "/note01.NCLR";
u8 data_02144ae0[16] = "/note01.NCGR";
u8 data_02144af0[4] = {0, 0, 0, 0};
u8 data_02144af4[16] = "/note01_nsc.bin";
u8 data_02144b50[20] = "/item_list_bg.NSCR";
u8 data_02144b64[24] = "/item_detail_bg.NSCR";

void func_020f0448(struct Unk020f05e0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_0209fe30((struct Unk0209dc18 *) a0->mUnk_04);
    v2 = -0x20 - v1 % 0x48;
    if (data_02159eb4->mUnk_ac == 3) {
        v2 = 0;
    }
    reg_G2S_DB_BG2OFS = 0x1ff0000 & (v2 << 0x10);
    if (a0->mUnk_948 != 0) {
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x704;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
        a0->mUnk_948 = 0;
    }
    *(volatile s32 *) 0x400101c = -a0->mUnk_940 & 0x1ff;
    v3 = a0->mUnk_94c;
    switch (v3) {
        case 4:
        case 5:
        case 6:
            reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x18;
            reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x17;
            reg_G2S_DB_WIN0H = (a0->mUnk_940 + 0xff) & 0xff;
            reg_G2S_DB_WIN0V = 0x20b0;
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
            break;
        case 7:
            reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
            break;
    }
}

void func_020f03e4(struct Unk020f05e0 *a0) {
    s32 v1;

    v1 = 0;
    if (data_02159eb4->mUnk_ac != 2) {
        return;
    }
    switch (a0->mUnk_94c) {
        case 4:
        case 5:
        case 6:
            v1 = 1;
            break;
    }
    func_020ed280(2, 8, v1);
}

void func_020f039c(struct Unk020f05e0 *a0) {
    if (data_02159eb4->mUnk_bc != 0xb) {
        return;
    }
    func_02102080(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
}

void func_020f02c0(struct Unk020f05e0 *a0) {
    if (data_02159eb4->mUnk_bc == 0xb && func_02101ff4() == 0) {
        return;
    }
    func_020edc34();
    func_02101fd8();
    func_020ed2fc(0xb, data_02144b64, 3);
    func_02103658(3, data_02159eb4->mUnk_2354, 0, 0x800);
    a0->mUnk_940 = -0xff;
    a0->mUnk_948 = 1;
    a0->mUnk_944 = func_020f1f90(0, 3, data_02159eb4->mUnk_2354, 5, 0xa, 0x16, 8, 0xe0, 0, 0xe0);
}

void func_020f029c(struct Unk020f05e0 *a0) {
    a0->mUnk_940 = 0;
    func_020ed2fc(0xb, data_02144b50, 2);
}

void func_020f0254(void) {
    struct Unk0209f304_108 *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_b4 == 0xb) {
        if (v1->mUnk_11160 == 0) {
            v1->mUnk_4868 = 1;
        }
    } else {
        v1->mUnk_4868 = 1;
    }
}

void func_020f01e8(void) {
    s32 v1;

    if (data_02159eb4->mUnk_b8 != 7) {
        return;
    }
    for (v1 = 0; v1 < 6; v1++) {
        func_02103240(2, v1 + 7, func_02103268(2, 0xe));
    }
    data_02159eb4->mUnk_a10 = 0;
}

void func_020f01a8(void) {
    func_020ed458(0, data_02144ad0, data_02144ae0, data_02144af0, data_02144af4);
}

void func_020f01a4(void) {}

void func_020f01a0(void) {}

void func_020f019c(void) {}

void func_020f0198(void) {}

void func_020f0194(void) {}

void func_020f0190(void) {}

void func_020f0184(void) {
    func_020edc34();
}

void func_020f0180(void) {}

void func_020f017c(void) {}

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
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1000.mUnk_ce0 = 6;
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48c0 = 6;
    func_020f9aec();
}

void func_020efccc(struct Unk020efe44 *a0) {
    s16 v1;
    s16 v2;
    s32 v3;

    if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_860 == 0) {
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
            (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1000.mUnk_ce0 = 6;
            (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48c0 = 6;
            return;
    }
}
