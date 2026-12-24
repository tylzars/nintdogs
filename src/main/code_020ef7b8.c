#include "main/code_020ef7b8.h"
#include "main/code_020ef118.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020efccc.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "screen_data_unpack.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "code_02085c58.h"
#include "code_02085e88.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209a5a0.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "main/code_0209e17c.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020d21e4.h"
#include "main/code_020f6cd8.h"
#include "code_0208f0e4.h"
#include "code_0208fda4.h"
#include "code_0209dc90.h"
#include "code_0209d0ac.h"
#include "code_0209ea14.h"
#include "main/code_021018d0.h"
#include "main/code_021024a8.h"
#include "registers.h"

struct Unk02145f98B data_021449c8 = {0,
                                     'Menu',
                                     'Main',
                                     (s32(*)()) func_020efe44,
                                     (s32(*)()) func_020efc00,
                                     (s32(*)()) func_020efbfc,
                                     (s32(*)()) func_020efaf0,
                                     (s32(*)()) func_020efaec,
                                     (s32(*)()) func_020efae8,
                                     (s32(*)()) func_020efa04,
                                     (s32(*)()) func_020ef9cc,
                                     (s32(*)()) func_020ef944,
                                     (s32(*)()) func_020ef8e4};

void func_020efc00(struct Unk020efe44 *a0) {
    s32 v2;
    struct Unk020efc00B *v1;

    func_02107f2c(&a0->mUnk_130, 1);
    func_02107f2c(&a0->mUnk_150, 1);
    func_02107f2c(&a0->mUnk_170, 1);
    func_02107f2c(&a0->mUnk_190, 1);
    func_02107f2c(&a0->mUnk_1b0, 1);
    v1 = a0->mUnk_1d0;
    if (!v1) {
        return;
    }
    v2 = a0->mUnk_1d4;
    func_0210309c(2, v1->mUnk_00, -0x20, -0x20, v2, v2, 0, 0x1f, 2);
    func_0210309c(2, v1->mUnk_02, -0x20, -0x20, v2, v2, 0, 0x1e, 2);
}

void func_020efbfc(void) {}

void func_020efaf0(struct Unk020efe44 *a0) {
    func_020efccc(a0);
    if (func_02107d0c(&a0->mUnk_04) != 0) {
        data_02159eb4->mUnk_1000.mUnk_ce0 = 3;
        data_02159eb4->mUnk_48c0 = 3;
    }
    if (func_02107d0c(&a0->mUnk_40) != 0) {
        data_02159eb4->mUnk_1000.mUnk_ce0 = 4;
        data_02159eb4->mUnk_48c0 = 4;
    }
    if (func_02107d0c(&a0->mUnk_7c) != 0) {
        data_02159eb4->mUnk_1000.mUnk_ce0 = 5;
        data_02159eb4->mUnk_48c0 = 5;
    }
    if (func_02107d0c(&a0->mUnk_b8) != 0) {
        data_02159eb4->mUnk_1000.mUnk_ce0 = 1;
        data_02159eb4->mUnk_48c0 = 1;
    }
    if (func_02107d0c(&a0->mUnk_f4) == 0) {
        return;
    }
    data_02159eb4->mUnk_1000.mUnk_ce0 = 2;
    data_02159eb4->mUnk_48c0 = 2;
}

void func_020efaec(void) {}

void func_020efae8(void) {}

void func_020efa04(struct Unk020efe44 *a0) {
    a0->mUnk_00 = 0;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 1;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    func_020ed458(0xd, (u8 *) "/fs_mainMenu_bg.NCLR", (u8 *) "/fs_mainMenu_bg.NCGR", (u8 *) "",
                  (u8 *) "/fs_mainMenu_bg.NSCR");
    if (data_02159eb4->mUnk_bc == 3) {
        func_021082b0(&a0->mUnk_130);
        func_021082b0(&a0->mUnk_150);
        func_021082b0(&a0->mUnk_170);
        func_021082b0(&a0->mUnk_190);
        func_021082b0(&a0->mUnk_1b0);
    } else {
        func_021080b8(&a0->mUnk_130);
        func_021080b8(&a0->mUnk_150);
        func_021080b8(&a0->mUnk_170);
        func_021080b8(&a0->mUnk_190);
        func_021080b8(&a0->mUnk_1b0);
    }
    func_02003d80(0x10);
    func_020f860c();
}

void func_020ef9cc(struct Unk020efe44 *a0) {
    a0->mUnk_00 = a0->mUnk_00 + 1;
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_020ef944(struct Unk020efe44 *a0) {
    s32 v1;

    a0->mUnk_00 = 0;
    v1 = a0->mUnk_1c1c;
    switch (v1) {
        case 2:
        case 3:
        case 5:
            func_02003c00(0x10);
            break;
        case 0:
        case 6:
            func_021081f0(&a0->mUnk_130);
            func_021081f0(&a0->mUnk_150);
            func_021081f0(&a0->mUnk_170);
            func_021081f0(&a0->mUnk_190);
            func_021081f0(&a0->mUnk_1b0);
            func_02003c00(0x10);
            break;
    }
}

void func_020ef8e4(struct Unk020efe44 *a0) {
    s32 v1;

    v1 = a0->mUnk_00;
    if (v1 < 0x10) {
        a0->mUnk_00 = v1 + 1;
        a0->mUnk_1d4 = a0->mUnk_1d4 - 0x100;
        return;
    }
    if (func_02003a34() != 0) {
        data_02159eb4->mUnk_4868 = 1;
    }
}

void func_020ef7b8(struct Unk020efe44 *a0) {
    if (func_02107d0c(&a0->mUnk_04) != 0) {
        data_02159eb4->mUnk_48c4 = 1;
        func_02102bc0(2, data_02144878, 0);
    }
    if (func_02107d0c(&a0->mUnk_40) != 0) {
        data_02159eb4->mUnk_48c4 = 2;
        func_02102bc0(2, data_02144880, 0);
    }
    if (func_02107d0c(&a0->mUnk_7c) != 0) {
        data_02159eb4->mUnk_48c4 = 3;
        func_02102bc0(2, data_02144884, 0);
    }
    if (func_02107d0c(&a0->mUnk_b8) != 0) {
        data_02159eb4->mUnk_48c4 = 4;
        func_02102bc0(2, data_0214487c, 0);
    }
    if (func_02107d0c(&a0->mUnk_f4) == 0) {
        return;
    }
    data_02159eb4->mUnk_48c4 = 5;
    func_02102bc0(2, data_02144874, 0);
}
