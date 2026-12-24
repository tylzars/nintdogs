#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_02106324.h"
#include "main/code_02106ae0.h"
#include "main/code_021074c4.h"
#include "screen_data_unpack.h"

u16 data_02146fa8[2] = {2, 0xffff};
u16 data_02146fa4[2] = {0, 0xffff};
u16 data_02146fac[2] = {1, 0xffff};
u16 data_02146fb0[4] = {0x11, 0x12, 0x13, 0xffff};
u16 data_02146fc4[6] = {6, 9, 0xc, 0xf, 0xffff};
u16 data_02146fb8[6] = {5, 8, 0xb, 0xe, 0xffff};
u16 *data_02146fdc[3] = {data_02146fd0, data_02146fb8, data_02146fc4};
u16 *data_02146fe8[3] = {data_02146fa4, data_02146fac, data_02146fa8};
u16 data_02146fd0[6] = {4, 7, 0xa, 0xd, 0xffff};
u16 data_02146ff4[6] = {0x29, 0x2a, 0x2b, 0x2c, 0x2d, 0xffff};

struct Unk02145f98B data_02147000 = {0,
                                     'Clck',
                                     'Home',
                                     (s32(*)()) func_021076a4,
                                     (s32(*)()) func_0210759c,
                                     (s32(*)()) func_02107558,
                                     (s32(*)()) func_02107554,
                                     (s32(*)()) func_02107550,
                                     (s32(*)()) func_0210754c,
                                     (s32(*)()) func_02107540,
                                     (s32(*)()) func_02107500,
                                     (s32(*)()) func_021074f4,
                                     (s32(*)()) func_021074c4};

void func_021076a4(struct Unk021076a4 *a0) {
    struct Unk021076a4 *v1;
    NNSG2dBinaryFileHeader *v2;
    NNSG2dBinaryFileHeader *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    NNSG2dBinaryFileHeader *v6;
    s32 v9;
    Unk02085d14 *v7;
    struct Unk020fbde0 *v8;
    struct Unk02085ce8 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    void *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    struct Unk0215a028 *v22;
    s32 v23;
    struct Unk0210759c *v24;
    s32 v25;
    s32 v26;
    struct Unk0215a028 *v27;
    s32 v28;
    s32 v29;

    v1 = a0;
    func_020ff1b4(0x1c);
    if (data_02159eb4->mUnk_a8 == 3) {
        func_020ff1b4(0x1a);
    }
    v2 = func_020ff0dc(0x1c, "/clock.bnbl");
    v3 = func_020ff0dc(0x1c, "/clock.bncl");
    v4 = func_020ff0dc(0x1c, "/fs_home_clock_obj.nce.bncd");
    v5 = func_020ff0dc(0x1c, "/fs_home_clock_obj.NCLR");
    v6 = func_020ff0dc(0x1c, "/clock.bnll");
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_0210334c(2, v4);
    func_021032f0(2, v5);
    func_021034d8(2, v6);
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 1;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    func_020ed458(0x1c, "/fs_home_bg.NCLR", "/fs_home_bg.NCGR", "", "/fs_home_bg.NSCR");
    func_02102608(2, 2);
    v1->mUnk_00 = 0;
    func_020f2774();
    v7 = func_021032b0(2);
    v8 = func_021032d0(2);
    v10 = func_02103290(2);
    v9 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    do {
        v14 = func_020f2314(v11, v7, v8, v9 + 0xa, data_02159eb4->mUnk_4844);
        func_020f2664(v14, v12);
        func_020f2254(v13, v14, 0xe);
        v9++;
    } while (v9 < 3);
    v15 = 0;
    v16 = 0;
    v17 = 0;
    do {
        v18 = func_020f9b80((s16) v15);
        if (v18 != 0) {
            if (func_02106e6c(v15) != 0) {
                func_020f1ba4(v17, v10, v15 + 0xa, v15 + 3, v18);
            } else {
                func_020f1ba4(v16, v10, v15 + 0xa, v15, v18);
            }
        }
        v15++;
    } while (v15 < 3);
    v19 = 0;
    v20 = 0;
    v21 = 0;
    do {
        if (func_01ffdb08((s16) v19) != 0) {
            func_02102bc0(2, data_02146fdc[v19], 1);
            func_02102bc0(2, data_02146fe8[v19], v21);
            if (func_02106e6c(v19) != 0) {
                func_02102d24(2, (u16) (v19 + 4), 2);
            }
        } else {
            func_02102bc0(2, data_02146fdc[v19], v20);
            func_02102bc0(2, data_02146fe8[v19], 1);
        }
        v19++;
    } while (v19 < 3);
    v22 = data_02159eb4;
    v23 = v22->mUnk_53f4.mUnk_00.mUnk_00.mUnk_00;
    v24 = &v22->mUnk_53f4;
    func_020ecdcc(&v1->mUnk_08, 2, 0x15, 0x20, 4, v23, 0, 0);
    func_020ecdcc(&v1->mUnk_30, 2, 0x15, 0x24, 2, v24->mUnk_00.mUnk_00.mUnk_04, 0, 0);
    func_020ecdcc(&v1->mUnk_58, 2, 0x15, 0x27, 2, v24->mUnk_00.mUnk_00.mUnk_08, 0, 0);
    func_020ecdcc(&v1->mUnk_80, 2, 0x15, 0x29, 2, v24->mUnk_00.mUnk_00.mUnk_0c, 0, 0);
    func_020ecdcc(&v1->mUnk_a8, 2, 0x15, 0x2c, 2, v24->mUnk_00.mUnk_10, 0, 0);
    func_02102c14(2, 0x1f, 0);
    v25 = func_020fc51c();
    func_02102bc0(2, data_02146fb0, v25);
    v26 = v25 == 0;
    func_02102bc0(2, data_02146ff4, v26);
    func_020f9aec();
    func_020f85c8();
    v27 = data_02159eb4;
    v28 = v27->mUnk_a8;
    if (v28 != 0) {
        if (v28 == 4) {
            v27->mUnk_5028.mUnk_0c = 0;
        }
    } else {
        v29 = func_020ce6b4();
        switch (v29) {
            case 0:
            case 1:
                data_02159eb4->mUnk_5028.mUnk_0c = 1;
                break;
            default:
                data_02159eb4->mUnk_5028.mUnk_0c = 0;
                break;
        }
    }
}

void func_0210759c(struct Unk021076a4 *a0) {
    struct Unk0210759c *v1;
    s32 v2;
    s32 v3;
    struct Unk0210759cZ *v4;
    s32 v5;
    struct Unk0210759cZ b0;

    v1 = &data_02159eb4->mUnk_53f4;
    if (v1->mUnk_28 != 0) {
        func_020ecc78(&a0->mUnk_08, v1->mUnk_00.mUnk_00.mUnk_00);
        func_020ecc78(&a0->mUnk_30, v1->mUnk_00.mUnk_00.mUnk_04);
        func_020ecc78(&a0->mUnk_58, v1->mUnk_00.mUnk_00.mUnk_08);
        if (func_020fc51c() == 0) {
            func_020ecc78(&a0->mUnk_80, v1->mUnk_00.mUnk_00.mUnk_0c);
            func_020ecc78(&a0->mUnk_a8, v1->mUnk_00.mUnk_10);
        }
    }
    func_020fc27c(2, 0x11, 0x12, 0xffff);
    v2 = func_020a5d54();
    v3 = 0;
    v4 = &b0;
    v5 = 0;
    do {
        v4->mUnk_00[v3] = v5;
        v3++;
    } while (v3 < 3);
    if (v2 >= 0 && v2 < 3) {
        v4->mUnk_00[v2] = 1;
    }
    func_02102c14(2, 0xd, b0.mUnk_00[0]);
    func_02102c14(2, 0xe, b0.mUnk_04);
    func_02102c14(2, 0xf, b0.mUnk_08);
    func_02106324(0xd);
}
