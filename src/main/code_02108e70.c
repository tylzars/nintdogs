#include "main/code_02108e70.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0201ca60.h"
#include "code_0209b160.h"
#include "main/code_020e67e4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020fe530.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_0210759c.h"
#include "main/code_021081f0.h"
#include "ov006/code_02160088.h"
#include "screen_data_unpack.h"

u16 data_0214736c[2] = {0, 0xffff};
u16 data_02147370[8] = {0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0xffff, 0};
u16 data_02147380[8] = {0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0xffff};
u16 data_021473b0[18] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0xffff, 0};

struct Unk02144f7cB data_02147390 = {(s32(*)()) func_021091d4, (s32(*)()) func_021090ac, (s32(*)()) func_02109098,
                                     (s32(*)()) func_02108fc8, (s32(*)()) func_02108f0c, (s32(*)()) func_02108ee0,
                                     (s32(*)()) func_02108e70, (s32(*)()) func_02108e44};

struct Unk02144f7cB data_02147580 = {(s32(*)()) func_021098ac, (s32(*)()) func_021098a8, (s32(*)()) func_0210989c,
                                     (s32(*)()) func_0210969c, (s32(*)()) func_02109698, (s32(*)()) func_02109680,
                                     (s32(*)()) func_0210962c, (s32(*)()) func_02109614};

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
        data_02159eb4->mUnk_4000.mUnk_868 = 1;
    }
}

void func_021099dc(void) {
    data_0215a008->mUnk_54 = 0;
}

void func_021098ac(struct Unk021098acZ *a0) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;

    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
    a0->mUnk_44 = 0;
    a0->mUnk_48 = 0;
    v1 = func_020ff0dc(9, (u8 *) "/script_next.bnbl");
    v2 = func_020ff0dc(9, (u8 *) "/script_next.bncl");
    v3 = func_020ff0dc(9, (u8 *) "/script.nce.bncd");
    v4 = func_020ff0dc(9, (u8 *) "/script.NCLR");
    func_0210350c(0, v1);
    func_02103540(0, v2);
    func_0210334c(0, v3);
    func_021032f0(0, v4);
    func_02107ebc(&a0->mUnk_08, 2, 0xffff, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    a0->mUnk_08.mUnk_2c = (void (*)()) func_021099dc;
    func_02102c14(0, 0, 0);
    func_02102c14(0, 3, 0);
    func_02102c14(0, 1, 0);
    func_02102c14(0, 2, 0);
}

void func_021098a8(void) {}

void func_0210989c(struct Unk0210989c *a0) {
    a0->mUnk_04 = 0;
}

void func_0210969c(struct Unk0210969cZ *a0) {
    s16 v1;
    s16 v2;

    if (data_02159eb4->mUnk_4000.mUnk_85c != 0 && (data_0214d624.mUnk_02 & 2) != 0) {
        v1 = (s16) (s32) data_0214d624.mUnk_00;
        v2 = (s16) (s32) data_0214d624.mUnk_01;
        if (func_021027bc(0, v1, v2) == 0 && func_02107e14(&a0->mUnk_08, v1, v2) != 0) {
            a0->mUnk_44 = 1;
            func_020f4b3c();
        }
    }
    if (func_02107d0c(&a0->mUnk_08) != 0) {
        a0->mUnk_48 = 1;
    }
    a0->mUnk_04 = a0->mUnk_04 + 1;
    if (a0->mUnk_04 > 0x3c) {
        a0->mUnk_04 = 0;
    }
    if (a0->mUnk_04 > 0x32) {
        if (a0->mUnk_44 != 0) {
            func_02102c14(0, 0, 0);
            func_02102c14(0, 3, 0);
            func_02102c14(0, 1, 1);
            func_02102c14(0, 2, 0);
            return;
        }
        func_02102c14(0, 0, 1);
        func_02102c14(0, 3, 0);
        func_02102c14(0, 1, 0);
        func_02102c14(0, 2, 0);
        return;
    }
    if (a0->mUnk_44 != 0) {
        func_02102c14(0, 0, 0);
        func_02102c14(0, 3, 0);
        func_02102c14(0, 1, 0);
        func_02102c14(0, 2, 1);
        return;
    }
    func_02102c14(0, 0, 0);
    func_02102c14(0, 3, 1);
    func_02102c14(0, 1, 0);
    func_02102c14(0, 2, 0);
}

void func_02109698(void) {}

void func_02109680(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_0210962c(void) {
    func_02102c14(0, 0, 0);
    func_02102c14(0, 3, 0);
    func_02102c14(0, 1, 0);
    func_02102c14(0, 2, 0);
}

void func_02109614(void) {
    data_0215a008->mUnk_19c = 1;
}

void func_02109490(s32 a0, struct Unk021090ac *a1) {
    s32 v1;
    s32 v2;

    v1 = a1->mUnk_14;
    if (v1 > 0 && (a1->mUnk_14 = v1 - 1) == 0) {
        func_020ed280(0, 4, 1);
    }
    v2 = a1->mUnk_0c;
    switch (v2) {
        case 1:
            if (data_02159eb4->mUnk_a8 == 7) {
                func_020ed370(a0, (u8 *) "/ag_point_bg.NCLR", (u8 *) "/ag_point_bg.NCGR", (u8 *) "/ag_point_bg_01.NSCR",
                              (u8 *) "/ag_point_bg_01.NSCR");
            } else {
                func_020ed370(a0, (u8 *) "/ag_point_bg.NCLR", (u8 *) "/ag_point_bg.NCGR", (u8 *) "/ag_point_bg_04.NSCR",
                              (u8 *) "/ag_point_bg_04.NSCR");
            }
            func_020f4ce4();
            a1->mUnk_10 = 0x1e;
            a1->mUnk_14 = 2;
            break;
        case 2:
            func_020ed370(a0, (u8 *) "/ag_point_bg.NCLR", (u8 *) "/ag_point_bg.NCGR", (u8 *) "/ag_point_bg_02.NSCR",
                          (u8 *) "/ag_point_bg_02.NSCR");
            func_020f4c98();
            a1->mUnk_10 = 0x1e;
            a1->mUnk_14 = 2;
            break;
        case 3:
            func_020ed370(a0, (u8 *) "/ag_point_bg.NCLR", (u8 *) "/ag_point_bg.NCGR", (u8 *) "/ag_point_bg_03.NSCR",
                          (u8 *) "/ag_point_bg_03.NSCR");
            func_020f4c4c();
            a1->mUnk_10 = 0x1e;
            a1->mUnk_14 = 2;
            break;
        case 0:
            break;
    }
    a1->mUnk_0c = 0;
}

void func_021091d4(struct Unk021091d4 *a0) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;

    a0->mUnk_00 = 0;
    a0->mUnk_b8 = data_02159e94->mUnk_64;
    a0->mUnk_bc = data_02159e94->mUnk_68;
    a0->mUnk_c0 = (s16) func_ov006_021600ec() * (s16) 0x64;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_184 = 0;
    if (data_02159eb4->mUnk_a8 == 8) {
        func_0210350c(0, 0);
        func_02103540(0, 0);
        func_0210334c(0, 0);
        func_021032f0(0, 0);
        return;
    }
    v1 = func_020ff0dc(0, (u8 *) "/ag_point.bnbl");
    v2 = func_020ff0dc(0, (u8 *) "/ag_point.bncl");
    v3 = func_020ff0dc(0, (u8 *) "/ag_point_obj.nce.bncd");
    v4 = func_020ff0dc(0, (u8 *) "/ag_point_obj.NCLR");
    func_0210350c(0, v1);
    func_02103540(0, v2);
    func_0210334c(0, v3);
    func_021032f0(0, v4);
    func_020ecdcc(&a0->mUnk_18, 0, 0x18, 2, 2, a0->mUnk_b8, 0, 0);
    func_020ecdcc(&a0->mUnk_40, 0, 0x18, 7, 4, a0->mUnk_bc, 0, 0);
    func_020ecdcc(&a0->mUnk_68, 0, 0x18, 0xd, 4, a0->mUnk_c0, 0, 0);
    func_020ecdcc(&a0->mUnk_90, 0, 0x22, 0x14, 4, a0->mUnk_c0, 0, 0);
    func_02108378(&a0->mUnk_c4, 0, data_021473b0, 1, 0, -0x40, 0x10);
    func_02108378(&a0->mUnk_e4, 0, data_0214736c, 0, -0x100, 0, 0x10);
    func_02108378(&a0->mUnk_104, 0, data_02147380, 0x11, 0, 0xc8, 0x10);
    func_02108378(&a0->mUnk_124, 0, data_02147380, 0x11, 0x28, -0x6e, 0x10);
    func_02108154(&a0->mUnk_c4);
    func_02108154(&a0->mUnk_e4);
    func_021080b8(&a0->mUnk_124);
    func_02108154(&a0->mUnk_104);
    func_02102c14(0, 0x2c, 0);
}

void func_021090ac(struct Unk021090ac *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (data_02159eb4->mUnk_a8 == 7) {
        func_02107f2c(&a0->mUnk_c4, 1);
        func_02107f2c(&a0->mUnk_e4, 1);
        v1 = data_0215a008->mUnk_08;
        switch (v1) {
            case 1:
            case 2:
                func_02107f2c(&a0->mUnk_104, 0);
                break;
            default:
                func_02107f2c(&a0->mUnk_124, 0);
                break;
        }
        a0->mUnk_b8 = (s16) -data_02159e94->mUnk_64;
        v2 = (s16) data_02159e94->mUnk_68 * (s16) 0x64;
        a0->mUnk_bc = v2 / 0x3c;
        func_020ecc78(&a0->mUnk_18, a0->mUnk_b8);
        func_020ecc78(&a0->mUnk_40, a0->mUnk_bc);
    }
    func_02109490(0, a0);
    v3 = a0->mUnk_10;
    if (v3 <= 0) {
        return;
    }
    a0->mUnk_10 = v3 - 1;
    if (a0->mUnk_10 != 0) {
        return;
    }
    func_020ed280(0, 4, 0);
}

void func_02109098(struct Unk02109098 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_184 = 1;
}

void func_02108fc8(struct Unk02108fc8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_04;
    if (v1 > 0 && (a0->mUnk_04 = v1 - 1) == 0 && (v2 = data_02159eb4->mUnk_a8) == 7) {
        if (v2 == 7) {
            func_02102c14(0, 0, 0);
        }
        func_021081f0(&a0->mUnk_124);
    }
    v3 = a0->mUnk_08;
    if (v3 <= 0) {
        return;
    }
    a0->mUnk_08 = v3 - 1;
    if (a0->mUnk_08 != 0) {
        return;
    }
    if (data_02159eb4->mUnk_a8 != 7) {
        return;
    }
    func_02102bc0(0, data_02147380, 0);
    func_02102bc0(0, data_02147370, 1);
}

void func_02108f0c(struct Unk02108f0c *a0) {
    a0->mUnk_00 = 0;
    if (data_02159eb4->mUnk_a8 == 7) {
        func_021082b0(&a0->mUnk_c4);
        func_021082b0(&a0->mUnk_e4);
        func_021082b0(&a0->mUnk_104);
    }
    a0->mUnk_04 = 0x3c;
    if (data_02159eb4->mUnk_a8 == 7) {
        func_02102c14(0, 0, 1);
    }
    a0->mUnk_08 = 0x4c;
    if (data_02159eb4->mUnk_a8 != 7) {
        return;
    }
    func_02102bc0(0, data_02147380, 1);
    func_02102bc0(0, data_02147370, 0);
}

void func_02108ee0(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 >= 0x10) {
        data_0215a008->mUnk_198 = 1;
    }
}

void func_02108e70(struct Unk02108e70 *a0) {
    a0->mUnk_00 = 0;
    if (data_02159eb4->mUnk_a8 != 7) {
        return;
    }
    func_021081f0(&a0->mUnk_c4);
    if (data_02159eb4->mUnk_a8 != 7) {
        return;
    }
    func_02102c14(0, 0, 0);
}
