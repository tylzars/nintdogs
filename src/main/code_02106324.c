#include "main/code_02106324.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cfe78.h"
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
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_02106ae0.h"
#include "main/code_021074c4.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "screen_data_unpack.h"
#include "main/code_021056b0.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"

u16 data_02146e58[2] = {0x11, 0xffff};
u16 data_02146e64[4] = {9, 0xa, 0xffff, 0};
u16 data_02146e6c[4] = {0x10, 0xf, 0xffff, 0};
u16 data_02146eb0[8] = {4, 0x15, 7, 0x18, 0x1b, 0xd, 1, 0xffff};
u16 data_02146ec0[8] = {5, 0x16, 8, 0x19, 0x1c, 0xe, 2, 0xffff};
u16 data_02146ed0[8] = {3, 0x14, 6, 0x17, 0x1a, 0xc, 0, 0xffff};

struct Unk02145f98B data_02146ee0 = {0,
                                     '@@@@',
                                     'Home',
                                     (s32(*)()) func_02106454,
                                     (s32(*)()) func_0210625c,
                                     (s32(*)()) func_02106218,
                                     (s32(*)()) func_02105c24,
                                     (s32(*)()) func_02105ac0,
                                     (s32(*)()) func_02105abc,
                                     (s32(*)()) func_0210581c,
                                     (s32(*)()) func_021056b0,
                                     (s32(*)()) func_021055c8,
                                     (s32(*)()) func_02105578};

void func_02106454(struct Unk02106454X *a0) {
    struct Unk02106454Y *v1;
    NNSG2dBinaryFileHeader *v2;
    NNSG2dBinaryFileHeader *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    NNSG2dBinaryFileHeader *v6;
    struct Unk0215a028 *v7;
    s32 v8;
    s32 *v9;
    s32 v10;
    s32 v13;
    Unk02085d14 *v11;
    struct Unk020f240cT *v12;
    struct Unk02085ce8 *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v20;
    s32 v21;
    s32 v22;
    void *v23;
    void *v24;
    struct Unk020cf098 *v25;
    s32 v26;
    s32 v28;
    s32 v29;
    s32 v30;
    struct Unk02107b64 *v27;
    void *v31;
    struct Unk020cf098 *v32;
    s32 v33;

    v1 = &a0->mUnk_1cb8;
    func_020ff1b4(0x1b);
    if (data_02159eb4->mUnk_a8 == 3) {
        func_020ff1b4(0x1a);
    }
    v2 = func_020ff0dc(0x1b, (u8 *) "/home.bnbl");
    v3 = func_020ff0dc(0x1b, (u8 *) "/home.bncl");
    v4 = func_020ff0dc(0x1b, (u8 *) "/fs_home_obj.nce.bncd");
    v5 = func_020ff0dc(0x1b, (u8 *) "/fs_home_obj.NCLR");
    v6 = func_020ff0dc(0x1b, (u8 *) "/home.bnll");
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_0210334c(2, v4);
    func_021032f0(2, v5);
    func_021034d8(2, v6);
    v7 = data_02159eb4;
    if (v7->mUnk_bc == 0x22) {
        v7->mUnk_54e8.mUnk_6b18.mUnk_838 = 5;
        data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    } else {
        v7->mUnk_54e8.mUnk_6b18.mUnk_838 = 1;
        data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    }
    func_020ed458(0x1b, (u8 *) "/fs_home_bg.NCLR", (u8 *) "/fs_home_bg.NCGR", (u8 *) "", (u8 *) "/fs_home_bg.NSCR");
    func_02102608(2, 2);
    v8 = 0;
    a0->mUnk_00 = v8;
    a0->mUnk_2f4 = v8;
    a0->mUnk_300 = v8;
    v9 = &a0->mUnk_0c;
    v10 = 0;
    do {
        v8++;
        *v9 = v10;
        v9++;
    } while (v8 < 3);
    v1->mUnk_04 = v10;
    v1->mUnk_00 = func_020ce6b4();
    a0->mUnk_304 = 1;
    func_02106bcc(a0);
    func_020f2774();
    v11 = func_021032b0(2);
    v12 = func_021032d0(2);
    v14 = func_02103290(2);
    v13 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    do {
        v18 = func_020f2314(v15, v11, v12, v13 + 0x17, data_02159eb4->mUnk_4844);
        func_020f2664(v18, v16);
        func_020f2254(v17, v18, 0xe);
        v13++;
    } while (v13 < 3);
    v13 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    do {
        v23 = func_01ffdb08((s16) v13);
        if (v23 != 0 && (v24 = func_020280e4(v23)) != 0) {
            v25 = func_0202816c(v23);
            if (v25->mUnk_640.mUnk_00 == 0xffff && v25->mUnk_640.mUnk_04 == 0xffff) {
                func_020f1ba4(v22, v14, v13 + 0x17, v13 + 3, v24);
            } else if (func_020d0298(v25) != 0) {
                func_020f1ba4(v21, v14, v13 + 0x17, v13, v24);
            } else {
                func_020f1ba4(v20, v14, v13 + 0x17, v13 + 6, v24);
            }
        }
        v13++;
    } while (v13 < 3);
    func_021083fc(&a0->mUnk_234, 2, data_02146ed0, 3, 0x132, 0x98, 0x10);
    func_021083fc(&a0->mUnk_254, 2, data_02146eb0, 4, -0x32, 0x98, 0x10);
    func_021083fc(&a0->mUnk_274, 2, data_02146ec0, 5, 0x132, 0x4b, 0x10);
    func_021083fc(&a0->mUnk_294, 2, data_02146e6c, 0xf, -0x2d, 0x12, 0x10);
    func_021083fc(&a0->mUnk_2b4, 2, data_02146e58, 0x11, -0x2d, 0x39, 0x10);
    func_021083fc(&a0->mUnk_2d4, 2, data_02146e64, 9, -0x1a, 0x59, 0x10);
    a0->mUnk_294.mUnk_10 = 0;
    a0->mUnk_2b4.mUnk_10 = 0;
    func_020f9640(0);
    a0->mUnk_2d4.mUnk_10 = 0;
    func_02108154(&a0->mUnk_234);
    func_02108154(&a0->mUnk_254);
    func_02108154(&a0->mUnk_274);
    func_02108154(&a0->mUnk_294);
    func_02108154(&a0->mUnk_2b4);
    func_02108154(&a0->mUnk_2d4);
    func_02102c14(2, 9, 1);
    func_02102c14(2, 0xa, 0);
    func_021063a0((struct Unk021063a0Z *) a0);
    v26 = 0;
    v27 = a0->mUnk_180;
    v28 = 0;
    v29 = 0;
    do {
        v30 = 0;
        v31 = func_01ffdb08((s16) v26);
        if (v31 != 0) {
            v32 = func_0202816c(v31);
            if (v32->mUnk_78[0] != 0) {
                if (func_020d0298(v32) != 0) {
                    v30 = 1;
                } else if (v32->mUnk_640.mUnk_00 != 0xffff || v32->mUnk_640.mUnk_04 != 0xffff) {
                    v30 = 1;
                }
            }
        }
        if (v30 != 0) {
            func_02102c14(2, (u16) (v26 + 0x1a), v29);
        } else {
            func_02107c10(v27);
            func_02102c14(2, (u16) (v26 + 0x17), v28);
        }
        v26++;
        v27++;
    } while (v26 < 3);
    func_020f9aec();
    func_020f85c8();
    if (data_02159eb4->mUnk_a8 != 0) {
        return;
    }
    v33 = v1->mUnk_00;
    switch (v33) {
        default:
            return;
        case 0:
            func_02107b64(&a0->mUnk_18, 0);
            data_02159eb4->mUnk_5028.mUnk_0c = 1;
            func_02102c14(2, 0x11, 0);
            func_02107b64(&a0->mUnk_54, 0);
            return;
        case 1:
            func_02107b64(&a0->mUnk_18, 1);
            data_02159eb4->mUnk_5028.mUnk_0c = 1;
            func_02102c14(2, 0x11, 0);
            func_02107b64(&a0->mUnk_54, 0);
            return;
        case 2:
            func_02107b64(&a0->mUnk_18, 1);
            data_02159eb4->mUnk_5028.mUnk_0c = 0;
            func_02102c14(2, 0x11, 1);
            func_02107b64(&a0->mUnk_54, 1);
            return;
    }
}

u16 data_02146e54[2] = {2, 0xffff};

u16 data_02146e5c[2] = {1, 0xffff};

u16 data_02146e60[2] = {0, 0xffff};

u16 data_02146e74[6] = {5, 22, 8, 25, 14, 0xffff};

u16 *data_02146e80[3] = {data_02146e98, data_02146ea4, data_02146e74};

u16 *data_02146e8c[3] = {data_02146e60, data_02146e5c, data_02146e54};

u16 data_02146e98[6] = {3, 20, 6, 23, 12, 0xffff};

u16 data_02146ea4[6] = {4, 21, 7, 24, 13, 0xffff};

void func_021063a0(struct Unk021063a0Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        if (func_01ffdb08((s16) v1) != 0) {
            func_02102bc0(2, data_02146e80[v1], 1);
            func_02102bc0(2, data_02146e8c[v1], v4);
            a0->mUnk_0c[v1] = 1;
        } else {
            func_02102bc0(2, data_02146e80[v1], v2);
            func_02102bc0(2, data_02146e8c[v1], 1);
            a0->mUnk_0c[v1] = v3;
        }
        v1++;
    } while (v1 < 3);
}

void func_02106324(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    s32 v6;
    s32 b0[3];

    v1 = a0;
    v2 = func_020a5d54();
    v3 = 0;
    v4 = b0;
    v5 = 0;
    do {
        v4[v3] = v5;
        v3++;
    } while (v3 < 3);
    if (v2 >= 0 && v2 < 3) {
        v4[v2] = 1;
    }
    v6 = 0;
    do {
        func_02102c14(2, (u16) v1, b0[v6]);
        v6++;
        v1++;
    } while (v6 < 3);
}
