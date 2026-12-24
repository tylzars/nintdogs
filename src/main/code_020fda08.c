#include "main/code_020fda08.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0205ece8.h"
#include "code_0206cbc4.h"
#include "code_0209ea14.h"
#include "code_0209d0ac.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_020fc67c.h"
#include "main/code_020fcfac.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"

u16 data_02145394[28] = {
    0xff1f, 0xff1f, 0xff1f, 0xff1f, 0xff1f, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0,    0x0,    0x0,    0x0,    0x0,    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
};

u8 data_021452c8[] = "/soft_keyboard_us";
u8 data_021452dc[] = "/soft_keyboard_us";
u8 data_021452a0[] = "/soft_keyboard_jp";
u8 data_021452b4[] = "/soft_keyboard_jp";
u8 data_021452f0[] = "/soft_keyboard_us";
u8 data_02145318[] = "/soft_keyboard_mark";
u8 data_0214532c[] = "/soft_keyboard_mark";
u8 data_02145304[] = "/soft_keyboard_euro";

u8 *data_02145340[8] = {data_021452c8, data_021452dc, data_021452f0, data_021452a0,
                        data_021452b4, data_02145304, data_02145318, data_0214532c};

struct Unk02145f98B data_02145360 = {0,
                                     'oard',
                                     'keyb',
                                     (s32(*)()) func_020fda08,
                                     (s32(*)()) func_020fd94c,
                                     (s32(*)()) func_020fd940,
                                     (s32(*)()) func_020fc67c,
                                     (s32(*)()) func_020fc584,
                                     (s32(*)()) func_020fc580,
                                     (s32(*)()) func_020fc574,
                                     (s32(*)()) func_020fc568,
                                     (s32(*)()) func_020fc55c,
                                     (s32(*)()) func_020fc540};

static inline struct Unk02102c34X *func_020fdfd4_inline(s32 a0) {
    return &data_02159eb4->mUnk_1dec[a0];
}

void func_020fdfd4(struct Unk020fd7f4 *a0, s32 a1, s32 a2) {
    struct Unk020fda08 *v1;
    s32 v2;
    NNSG2dBinaryFileHeader *v3;
    NNSG2dBinaryFileHeader *v4;
    NNSG2dBinaryFileHeader *v5;
    void *v6;
    NNSG2dBinaryFileHeader *v7;
    struct Unk020ed2fcZ *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    u8 b4[64];
    u8 b68[64];
    u8 b132[68];

    data_02159eb4->mUnk_1000.mUnk_d20.mUnk_00 = a1;
    v1 = &a0->mUnk_1c5c;
    if (a2 != 0) {
        func_020f4e40();
    }
    v2 = (s32) data_02145340[a1];
    func_0205ece8(b4, 0x40, "%s.bnbl", v2);
    func_0205ece8(b68, 0x40, "%s.bncl", v2);
    func_0205ece8(b132, 0x40, "%s.bnll", v2);
    v3 = func_020ff0dc(8, b132);
    v4 = func_020ff0dc(8, b4);
    v5 = func_020ff0dc(8, b68);
    v6 = func_020ff0dc(8, (u8 *) "soft_keyboard_obj.nce.bncd");
    v7 = func_020ff0dc(8, (u8 *) "soft_keyboard_obj.NCLR");
    func_021034d8(2, v3);
    func_0210350c(2, v4);
    func_02103540(2, v5);
    func_0210334c(2, v6);
    func_021032f0(2, v7);
    a0->mUnk_86c = 1;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 2;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    func_02102d24(2, 0, 0);
    func_02102d24(2, 1, 0);
    func_02102d24(2, 2, 0);
    func_02102d24(2, 3, 0);
    func_02102d24(2, 4, 0);
    func_02102d24(2, 0xb, 2);
    func_02102d24(2, 0xc, 2);
    func_02102d24(2, 0xd, 2);
    func_02102d24(2, 0xe, 0);
    switch (a1) {
        case 0:
        case 1:
        case 2:
            func_020ed458(8, (u8 *) "/soft_keyboard_bg.NCLR", (u8 *) "/soft_keyboard.NCGR", (u8 *) "",
                          (u8 *) "/soft_keyboard_us_base.NSCR");
            func_02102d24(2, 0, 1);
            break;
        case 3:
        case 4:
            func_020ed458(8, (u8 *) "/soft_keyboard_bg.NCLR", (u8 *) "/soft_keyboard.NCGR", (u8 *) "",
                          (u8 *) "/soft_keyboard_jp_hiragana.NSCR");
            func_02102d24(2, 1, 1);
            break;
        case 5:
            func_020ed458(8, (u8 *) "/soft_keyboard_bg.NCLR", (u8 *) "/soft_keyboard.NCGR", (u8 *) "",
                          (u8 *) "/soft_keyboard_euro.NSCR");
            func_02102d24(2, 2, 1);
            break;
        case 6:
            func_020ed458(8, (u8 *) "/soft_keyboard_bg.NCLR", (u8 *) "/soft_keyboard.NCGR", (u8 *) "",
                          (u8 *) "/soft_keyboard_mark.NSCR");
            func_02102d24(2, 3, 1);
            break;
        case 7:
            func_020ed458(8, (u8 *) "/soft_keyboard_bg.NCLR", (u8 *) "/soft_keyboard.NCGR", (u8 *) "",
                          (u8 *) "/soft_keyboard_mark.NSCR");
            func_02102d24(2, 4, 1);
            break;
    }
    func_020f1da8(0, a0->mUnk_14, 0);
    func_020fe530(a0);
    v8 = (struct Unk020ed2fcZ *) &func_020fdfd4_inline(2)->mUnk_24;
    v8->mUnk_14 = a0->mUnk_64;
    v8->mUnk_00 = 1;
    switch (a1) {
        case 3:
            func_020fd6e4(a0, 9, 1);
            func_020fd6e4(a0, 0x15, 0);
            break;
        case 4:
            func_020fd6e4(a0, 0x15, 1);
            func_020fd6e4(a0, 9, 0);
            break;
        case 0:
            a0->mUnk_864 = 0;
            func_020fd6e4(a0, 1, 0);
            a0->mUnk_868 = 0;
            func_020fd6e4(a0, 0, 0);
            break;
    }
    func_020fdd04(a0);
    v9 = v1->mUnk_08;
    func_02102c14(2, 5, v9);
    func_02102c14(2, 7, v9);
    func_02102c14(2, 6, v9);
    func_02102c14(2, 8, v9);
    v10 = (v9 == 0);
    func_02102c14(2, 9, v10);
    func_02102c14(2, 0xa, v10);
    func_02102d24(2, 5, 0);
    func_02102d24(2, 6, 0);
    func_02102d24(2, 9, 0);
    v11 = a0->mUnk_30;
    v12 = a0->mUnk_874 - 2;
    if (v11 >= v12) {
        v11 = v12;
    }
    v13 = a0->mUnk_880;
    a0->mUnk_882 = (a0->mUnk_878 << 3) + ((u16) (v11 % v13) << 4);
    a0->mUnk_884 = (a0->mUnk_87a << 3) + ((u16) (v11 / v13) << 4) + 3;
    func_02102e30(2, 0xe, 0, 0);
    func_02102df4(2, 0xe, a0->mUnk_882, a0->mUnk_884);
}

void func_020fde04(struct Unk020fd7f4 *a0) {
    s32 v1;
    u16 *v2;
    u16 v3;
    u16 b24;

    v1 = a0->mUnk_1c5c.mUnk_04;
    switch (v1) {
        case 0:
            a0->mUnk_874 = 8;
            a0->mUnk_878 = 9;
            a0->mUnk_87a = 3;
            a0->mUnk_87c = 0xe;
            a0->mUnk_87e = 3;
            a0->mUnk_880 = 7;
            break;
        case 1:
            a0->mUnk_874 = 0xb;
            a0->mUnk_878 = 6;
            a0->mUnk_87a = 3;
            a0->mUnk_87c = 0x14;
            a0->mUnk_87e = 3;
            a0->mUnk_880 = 0xa;
            break;
        case 2:
            a0->mUnk_874 = 0x1b;
            a0->mUnk_878 = 3;
            a0->mUnk_87a = 2;
            a0->mUnk_87c = 0x1a;
            a0->mUnk_87e = 5;
            a0->mUnk_880 = 0xd;
            break;
    }
    v2 = a0->mUnk_64;
    v3 = a0->mUnk_87c * a0->mUnk_87e;
    *(u16 *) &b24 = 0x1ff;
    MIi_CpuClear16(*(u16 *) &b24, v2, 0x800);
    func_020f2774();
    a0->mUnk_10 = func_020f1f90(0, 1, v2, a0->mUnk_878, a0->mUnk_87a, a0->mUnk_87c, a0->mUnk_87e, 0x232, 2, 0x32);
    a0->mUnk_14 = func_020f1f90(0, 1, v2, 6, 9, 0x18, 0xa, (u16) (v3 + 0x232), 2, (u16) (v3 + 0x32));
    func_020f1da8(0, a0->mUnk_10, 0);
}

void func_020fdd04(struct Unk020fd7f4 *a0) {
    s32 v1;

    v1 = a0->mUnk_1c5c.mUnk_04;
    switch (v1) {
        case 0:
            func_02102c14(2, 0xb, 0);
            func_02102c14(2, 0xc, 1);
            func_02102c14(2, 0xd, 0);
            break;
        case 1:
            func_02102c14(2, 0xb, 0);
            func_02102c14(2, 0xc, 0);
            func_02102c14(2, 0xd, 1);
            break;
        case 2:
            func_02102c14(2, 0xb, 1);
            func_02102c14(2, 0xc, 0);
            func_02102c14(2, 0xd, 0);
            break;
    }
    func_02102dd4(2, 0xb, 3);
    func_02102dd4(2, 0xc, 3);
    func_02102dd4(2, 0xd, 3);
}

void func_020fda08(struct Unk020fd7f4 *a0) {
    struct Unk020fda08 *v1;
    u16 *v2;
    s32 v3;
    Unk02085d14 *v4;
    struct Unk020f240cT *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    volatile u16 b0;

    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_32 = 0;
    a0->mUnk_00 = 0;
    v1 = &a0->mUnk_1c5c;
    b0 = 0;
    MIi_CpuClear16(b0, a0->mUnk_38, 0x28);
    a0->mUnk_86c = 0;
    a0->mUnk_870 = 0;
    a0->mUnk_20 = 8;
    a0->mUnk_22 = 7;
    a0->mUnk_24 = 10;
    a0->mUnk_874 = 0x1b;
    a0->mUnk_886 = 0;
    a0->mUnk_30 = 0;
    data_02145394[0] = 0;
    func_020ff1b4(8);
    func_020f9a28();
    func_020ed59c(2, 0, 0);
    func_020fde04(a0);
    func_020fdfd4(a0, data_02159eb4->mUnk_1000.mUnk_d20.mUnk_00, 0);
    v2 = v1->mUnk_0c;
    if (v2) {
        for (v3 = 0; *v2 != 0 && v3 < a0->mUnk_874 - 1; v3++, v2++) {
            data_02145394[v3] = *v2;
        }
        data_02145394[v3] = 0;
        a0->mUnk_30 = v3;
        func_020fd7f4(a0);
    }
    v4 = func_021032b0(2);
    v5 = func_021032d0(2);
    v6 = data_02159eb4->mUnk_4844;
    a0->mUnk_18 = func_020f2314(0, v4, v5, a0->mUnk_20, v6);
    func_020f2664(a0->mUnk_18, 0);
    func_020f2254(0, a0->mUnk_18, 0xe);
    a0->mUnk_1c = func_020f2314(0, v4, v5, a0->mUnk_22, v6);
    func_020f2664(a0->mUnk_1c, 0);
    func_020f2254(0, a0->mUnk_1c, 0xe);
    v7 = v1->mUnk_08;
    func_02102c14(2, 5, v7);
    func_02102c14(2, 7, v7);
    func_02102c14(2, 6, v7);
    func_02102c14(2, 8, v7);
    v7 = v7 == 0;
    func_02102c14(2, 9, v7);
    func_02102c14(2, 10, v7);
    func_02102d24(2, 5, 0);
    func_02102d24(2, 6, 0);
    func_02102d24(2, 9, 0);
    v8 = a0->mUnk_30;
    v9 = a0->mUnk_874 - 2;
    if (v8 >= v9) {
        v8 = v9;
    }
    v10 = a0->mUnk_880;
    a0->mUnk_882 = (a0->mUnk_878 << 3) + ((u16) (v8 % v10) << 4);
    a0->mUnk_884 = (a0->mUnk_87a << 3) + ((u16) (v8 / v10) << 4) + 3;
    func_02102e30(2, 0xe, 0, 0);
    func_02102df4(2, 0xe, a0->mUnk_882, a0->mUnk_884);
}
