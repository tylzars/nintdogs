#include "main/code_02104380.h"
#include "main/code_02103da8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02068744.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209ea14.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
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
#include "vram_transfer_queue.h"
#include "registers.h"
#include "main/data_02145a40.h"

u16 data_0214628c[2] = {2, 0xffff};
u16 data_02146290[2] = {1, 0xffff};
u16 data_02146294[2] = {0, 0xffff};

struct Unk02145f98B data_02146298 = {0,
                                     'eSel',
                                     'Comp',
                                     (s32(*)()) func_02104720,
                                     (s32(*)()) func_02104688,
                                     (s32(*)()) func_0210467c,
                                     (s32(*)()) func_02104450,
                                     (s32(*)()) func_0210444c,
                                     (s32(*)()) func_02104448,
                                     (s32(*)()) func_02104410,
                                     (s32(*)()) func_021043d8,
                                     (s32(*)()) func_021043c0,
                                     (s32(*)()) func_02104380};

void func_02104720(struct Unk02104720Z *a0) {
    NNSG2dBinaryFileHeader *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;
    s16 v5;
    s16 v6;
    s16 v7;
    s16 v8;
    s16 v9;
    s16 v10;

    func_020ff1b4(0x2c);
    v1 = func_020ff0dc(0x2c, (u8 *) "/ht_map_01.bnbl");
    v2 = func_020ff0dc(0x2c, (u8 *) "/ht_map_01.bncl");
    v3 = func_020ff0dc(0x2c, (u8 *) "/ht_map_obj_01.nce.bncd");
    v4 = func_020ff0dc(0x2c, (u8 *) "/ht_map_obj_01.NCLR");
    func_0210350c(2, v1);
    func_02103540(2, v2);
    func_0210334c(2, v3);
    func_021032f0(2, v4);
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 3;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x2c, (u8 *) "/ht_map_bg_01.NCLR", (u8 *) "/ht_map_bg_01.NCGR", (u8 *) "",
                  (u8 *) "/ht_map_bg_01.NSCR");
    a0->mUnk_00 = 0;
    a0->mUnk_1cac = -1;
    func_020f860c();
    func_02107ebc(&a0->mUnk_08, 2, 0, 1, 0, 3, 0, 2, 2, 0xa, 0xa);
    func_02107ebc(&a0->mUnk_44, 2, 1, 1, 1, 4, 0, 2, 2, 0xa, 0xa);
    func_02107ebc(&a0->mUnk_80, 2, 2, 1, 2, 5, 0, 2, 2, 0xa, 0xa);
    v5 = func_0210306c(2, 0) - 0x100;
    v6 = func_0210306c(2, 1) + 0x100;
    v7 = func_0210306c(2, 2) - 0x100;
    v8 = func_0210303c(2, 0);
    v9 = func_0210303c(2, 1);
    v10 = func_0210303c(2, 2);
    func_021083fc(&a0->mUnk_bc, 2, data_02146294, 0, v5, v8, 0x10);
    func_021083fc(&a0->mUnk_dc, 2, data_02146290, 1, v6, v9, 0x10);
    func_021083fc(&a0->mUnk_fc, 2, data_0214628c, 2, v7, v10, 0x10);
    func_02108154(&a0->mUnk_bc);
    func_02108154(&a0->mUnk_dc);
    func_02108154(&a0->mUnk_fc);
}

void func_02104688(struct Unk02104720Z *a0) {
    if (func_02107d0c(&a0->mUnk_08) != 0) {
        data_02159eb4->mUnk_1000.mUnk_d70 = 0;
    }
    if (func_02107d0c(&a0->mUnk_44) != 0) {
        data_02159eb4->mUnk_1000.mUnk_d70 = 1;
    }
    if (func_02107d0c(&a0->mUnk_80) != 0) {
        data_02159eb4->mUnk_1000.mUnk_d70 = 2;
    }
    func_02107f2c(&a0->mUnk_bc, 0);
    func_02107f2c(&a0->mUnk_dc, 0);
    func_02107f2c(&a0->mUnk_fc, 0);
}

void func_0210467c(void) {
    func_020f4d40();
}

void func_02104630(void) {
    struct Unk02104630Y *v1;
    struct Unk02104630Z *v2;

    v1 = (struct Unk02104630Y *) data_02159eb4;
    if (v1->mUnk_b8 != 0x16) {
        return;
    }
    v2 = &v1->mUnk_c4;
    func_02107c74((struct Unk021054e4 *) v2->mUnk_08);
    func_02107c74((struct Unk021054e4 *) v2->mUnk_44);
    func_02107c74((struct Unk021054e4 *) v2->mUnk_80);
    func_020f9614(1);
}

static inline void func_02104450_inline(struct Unk02104720Z *a0, struct Unk02107b64 *a1) {
    if (a1 != &a0->mUnk_08) {
        func_02107c68(&a0->mUnk_08);
    }
    if (a1 != &a0->mUnk_44) {
        func_02107c68(&a0->mUnk_44);
    }
    if (a1 != &a0->mUnk_80) {
        func_02107c68(&a0->mUnk_80);
    }
    func_020f9614(0);
}

void func_02104450(struct Unk02104720Z *a0) {
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (data_02159eb4->mUnk_48b8 == 1) {
        func_02107c68(&a0->mUnk_08);
        func_02107c68(&a0->mUnk_44);
        func_02107c68(&a0->mUnk_80);
        return;
    }
    if (data_02159eb4->mUnk_4860 == 0) {
        return;
    }
    if ((data_0214d624.mUnk_02 & 2) == 0) {
        return;
    }
    v4 = data_0214d624.mUnk_00;
    v5 = data_0214d624.mUnk_01;
    v1 = (s16) v4;
    v2 = (s16) v5;
    v3 = func_021027bc(2, v1, v2);
    if (v3 < 0) {
        data_02159eb4->mUnk_1000.mUnk_d70 = -1;
        return;
    }
    switch (v3) {
        case 0:
            if (func_02107e14(&a0->mUnk_08, v1, v2)) {
                func_020f4e10();
                func_02104450_inline(a0, &a0->mUnk_08);
            }
            break;
        case 1:
            if (func_02107e14(&a0->mUnk_44, v1, v2)) {
                func_020f4e10();
                func_02104450_inline(a0, &a0->mUnk_44);
            }
            break;
        case 2:
            if (func_02107e14(&a0->mUnk_80, v1, v2)) {
                func_020f4e10();
                func_02104450_inline(a0, &a0->mUnk_80);
            }
            break;
    }
}

void func_0210444c(void) {}

void func_02104448(void) {}

void func_02104410(struct Unk02104410 *a0) {
    a0->mUnk_00 = 0;
    func_021082b0(&a0->mUnk_bc);
    func_021082b0(&a0->mUnk_dc);
    func_021082b0(&a0->mUnk_fc);
    func_02003d80(0x10);
}

void func_021043d8(s32 *a0) {
    *a0 = *a0 + 1;
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_021043c0(s32 *a0) {
    *a0 = 0;
    func_02003c00(0x10);
}

void func_02104380(s32 *a0) {
    *a0 = *a0 + 1;
    if (func_02003a34()) {
        data_02159eb4->mUnk_4868 = 1;
    }
}
