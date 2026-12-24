#include "main/code_021081f0.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "main/code_020e67e4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020faa90.h"
#include "main/code_020fadd4.h"
#include "main/code_020fe530.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_0210759c.h"
#include "screen_data_unpack.h"

u16 data_021470d4[4] = {0, 1, 2, 0xffff};
u16 data_021470cc[4] = {3, 4, 0xffff, 0};
u16 data_02147260[6] = {2, 0xc, 0xd, 0xe, 0xf, 0xffff};
u16 data_02147278[6] = {1, 8, 9, 0xa, 0xb, 0xffff};
u16 data_0214726c[6] = {0, 4, 5, 6, 7, 0xffff};
u16 data_02147284[8] = {3, 0x10, 0x11, 0x12, 0x13, 0x14, 0xffff, 0};

struct Unk02144f7cB data_021470dc = {(s32(*)()) func_021086a4, (s32(*)()) func_02108514, (s32(*)()) func_02108510,
                                     (s32(*)()) func_0210850c, (s32(*)()) func_02108508, (s32(*)()) func_021084f0,
                                     (s32(*)()) func_021084c8, (s32(*)()) func_02108470};

struct Unk02144f7cB data_02147294 = {(s32(*)()) func_02108a98, (s32(*)()) func_02108a64, (s32(*)()) func_02108a60,
                                     (s32(*)()) func_02108a5c, (s32(*)()) func_02108a50, (s32(*)()) func_02108984,
                                     (s32(*)()) func_02108980, (s32(*)()) func_02108968};

struct Unk02144f7cB data_02147300 = {(s32(*)()) func_02108d4c, (s32(*)()) func_02108d48, (s32(*)()) func_02108d3c,
                                     (s32(*)()) func_02108cf4, (s32(*)()) func_02108cf0, (s32(*)()) func_02108cd8,
                                     (s32(*)()) func_02108cd4, (s32(*)()) func_02108cbc};

void func_02108e44(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 >= 0x10) {
        data_0215a008->mUnk_19c = 1;
    }
}

void func_02108d4c(struct Unk02108d4c *a0) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;

    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
    v1 = func_020ff0dc(0, (u8 *) "/ag_count.bnbl");
    v2 = func_020ff0dc(0, (u8 *) "/ag_count.bncl");
    v3 = func_020ff0dc(0, (u8 *) "/ag_count_obj.nce.bncd");
    v4 = func_020ff0dc(0, (u8 *) "/ag_count_obj.NCLR");
    func_0210350c(0, v1);
    func_02103540(0, v2);
    func_0210334c(0, v3);
    func_021032f0(0, v4);
    func_02102c14(0, 0, 0);
    func_02102c14(0, 1, 0);
    func_02102c14(0, 2, 0);
    func_02102c14(0, 4, 0);
    func_02102c14(0, 5, 0);
    func_02102c14(0, 3, 1);
}

void func_02108d48(void) {}

void func_02108d3c(struct Unk02108d3c *a0) {
    a0->mUnk_04 = 0;
}

void func_02108cf4(struct Unk02108cf4 *a0) {
    a0->mUnk_04 = a0->mUnk_04 + 1;
    if (a0->mUnk_04 <= 0x78) {
        return;
    }
    func_02102c14(0, 3, 0);
    func_020fb008();
}

void func_02108cf0(void) {}

void func_02108cd8(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_02108cd4(void) {}

void func_02108cbc(void) {
    data_0215a008->mUnk_19c = 1;
}

void func_02108a98(struct Unk02108a98 *a0) {
    s32 v7;
    struct Unk02107f2c *v6;
    NNSG2dBinaryFileHeader *v5;
    void *v4;
    NNSG2dBinaryFileHeader *v3;
    NNSG2dBinaryFileHeader *v2;
    struct Unk02108a98B *v1;

    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
    v1 = &a0->mUnk_174;
    v2 = func_020ff0dc(0, (u8 *) "/ds_judge.bnbl");
    v3 = func_020ff0dc(0, (u8 *) "/ds_judge.bncl");
    v4 = func_020ff0dc(0, (u8 *) "/ds_judge_obj.nce.bncd");
    v5 = func_020ff0dc(0, (u8 *) "/ds_judge_obj.NCLR");
    func_0210350c(0, v2);
    func_02103540(0, v3);
    func_0210334c(0, v4);
    func_021032f0(0, v5);
    func_020ecdcc(&a0->mUnk_08, 0, 0x15, 4, 3, a0->mUnk_174.mUnk_00, 0, 0);
    func_020ecdcc(&a0->mUnk_30, 0, 0x15, 8, 3, v1->mUnk_04, 0, 0);
    func_020ecdcc(&a0->mUnk_58, 0, 0x15, 0xc, 3, v1->mUnk_08, 0, 0);
    func_020ecdcc(&a0->mUnk_80, 0, 0x1f, 0x10, 4, v1->mUnk_0c, 0, 0);
    func_02108378(&a0->mUnk_a8, 0, data_0214726c, 0, 0, -0x40, 8);
    func_02108378(&a0->mUnk_c8, 0, data_02147278, 1, 0, -0x40, 8);
    func_02108378(&a0->mUnk_e8, 0, data_02147260, 2, 0, -0x40, 8);
    func_02108378(&a0->mUnk_108, 0, data_02147284, 3, 0x80, 0, 8);
    v6 = &a0->mUnk_a8;
    v7 = 0;
    do {
        func_02108154(v6);
        v7++;
        v6++;
    } while (v7 < 4);
}

void func_02108a64(struct Unk02108a98 *a0) {
    s32 v3;
    s32 v2;
    struct Unk02107f2c *v1;

    v1 = &a0->mUnk_a8;
    v2 = 0;
    v3 = 0;
    do {
        func_02107f2c(v1, v3);
        v2++;
        v1++;
    } while (v2 < 4);
}

void func_02108a60(void) {}

void func_02108a5c(void) {}

void func_02108a50(struct Unk02108a50 *a0) {
    a0->mUnk_04 = 0;
}

void func_02108984(struct Unk02108984 *a0, s32 a1) {
    s32 v1;
    struct Unk02108984B *v2;
    u32 v4;

    v1 = 0;
    v2 = &a0->mUnk_174;
    do {
        if (a0->mUnk_04 == v1 * 0x28) {
            func_021082b0((&(&a0->mUnk_a8)[v1]));
            switch (v1) {
                case 0:
                    func_020f4bdc();
                    break;
                case 1:
                    func_020f4bcc();
                    break;
                case 2:
                    func_020f4bbc();
                    break;
            }
        }
        v1++;
    } while (v1 < 3);
    if (a0->mUnk_04 == 0x8c) {
        func_021082b0(&a0->mUnk_108);
        v4 = v2->mUnk_0c;
        func_020f4b6c(v4 / 0x64);
    }
    a0->mUnk_04 = a0->mUnk_04 + 1;
    if (a0->mUnk_04 > 0xbe) {
        data_0215a008->mUnk_198 = 1;
    }
}

void func_02108980(void) {}

void func_02108968(void) {
    data_0215a008->mUnk_19c = 1;
}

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

void func_021083fc(struct Unk02107f2c *a0, s32 a1, u16 *a2, s32 a3, s16 a4, s16 a5, u16 a6) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    a0->mUnk_0a = a4;
    a0->mUnk_0c = a5;
    a0->mUnk_0e = a6;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_18 = func_0210306c(a1, a3);
    a0->mUnk_1a = func_0210303c(a1, a3);
    a0->mUnk_1e = a0->mUnk_10;
}

void func_02108378(struct Unk02107f2c *a0, s32 a1, u16 *a2, s32 a3, s16 a4, s16 a5, u16 a6) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    a0->mUnk_0e = a6;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_18 = func_0210306c(a1, a3);
    a0->mUnk_1a = func_0210303c(a1, a3);
    a0->mUnk_0a = a0->mUnk_18 + a4;
    a0->mUnk_0c = a0->mUnk_1a + a5;
    a0->mUnk_1e = a0->mUnk_10;
}

void func_021082b0(struct Unk02107f2c *a0) {
    struct Unk02107f2c *v1;

    v1 = a0;
    if (v1->mUnk_14 != 0 && v1->mUnk_14 != 1 && v1->mUnk_14 != 4) {
        return;
    }
    v1->mUnk_14 = 2;
    v1->mUnk_1c = 0;
    v1->mUnk_1e = v1->mUnk_10;
    func_02107f2c_inline2(v1);
}

void func_021081f0(struct Unk02107f2c *a0) {
    struct Unk02107f2c *v1;

    v1 = a0;
    if (v1->mUnk_14 != 2 && v1->mUnk_14 != 3) {
        return;
    }
    v1->mUnk_14 = 4;
    v1->mUnk_1c = v1->mUnk_0e;
    v1->mUnk_1e = v1->mUnk_10;
    func_02107f2c_inline2(v1);
}
