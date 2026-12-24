#include "code_020a4f9c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0208fda4.h"
#include "code_02099940.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "code_020a42e4.h"
#include "main/code_020a4964.h"
#include "main/code_0209e17c.h"
#include "main/code_020cd01c.h"
#include "main/code_020ece5c.h"
#include "main/code_020efccc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"

u16 data_0213e5f8[4] = {0xc, 0, 6, 0};
struct Unk02145f98B data_0213e610 = {
    0,
    'List',
    'Frnd',
    (s32(*)()) func_020a4fbc,
    (s32(*)()) func_020a4fb8,
    (s32(*)()) func_020a4f9c,
    (s32(*)()) func_020a4964,
    (s32(*)()) func_020a47d0,
    (s32(*)()) func_020a47cc,
    (s32(*)()) func_020a47c8,
    (s32(*)()) func_020a47bc,
    (s32(*)()) func_020a47b8,
    (s32(*)()) func_020a479c,
};

void func_020a5334(s32 a0, s32 a1) {
    struct Unk02085ce8 *v2 = data_02159eb4->mUnk_1dec[2].mUnk_18;
    struct Unk020a4fbcY *v3 = func_020cd9cc(data_02159eb4->mUnk_c4.mUnk_8c[a1]);
    s32 v4 = v3->mUnk_5c;
    u16 b24[19] = {0};
    u16 b16[4] = {0};

    func_020f1d00(0, a0 + 0xc);
    func_020f1758(0, v2, a0 + 0xc, a0, 0, 2, (s32) v3->mUnk_0c);
    b16[0] = 0x78;
    b16[1] = v4 / 10 % 10 + 0x30;
    b16[2] = v4 % 10 + 0x30;
    b16[3] = 0;
    func_020f15d0(0, v2, a0 + 0xc, a0 + 0xc, 7, -8, 2, (s32) b16);
    func_02099d3c(v3->mUnk_60, b24);
    func_020f1758(0, v2, a0 + 0xc, a0 + 6, 0, -2, (s32) b24);
}

void func_020a4fbc(struct Unk020a4f9c *a0) {
    s32 *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 *v10;
    struct Unk020a4fbcY *v11;
    s32 v12;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v22;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    u16 b24[4];

    v1 = &a0->mUnk_1d18;
    func_020ff1b4(0x43);
    v2 = func_020ff0dc(0x43, (u8 *) "/friendList.bnbl");
    v3 = func_020ff0dc(0x43, (u8 *) "/friendList.bncl");
    v4 = func_020ff0dc(0x43, (u8 *) "/friendList.bnll");
    v5 = func_020ff0dc(0x43, (u8 *) "/fs_friendList_obj.nce.bncd");
    v6 = func_020ff0dc(0x43, (u8 *) "/fs_friendList_obj.NCLR");
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_021034d8(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    func_020ed458(0x43, (u8 *) "/fs_friendList_bg.NCLR", (u8 *) "/fs_friendList_bg.NCGR",
                  (u8 *) "/fs_friendList_scroll_bg.NSCR", (u8 *) "/fs_option_bg.NSCR");
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 4;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 0;
    func_020f2774();
    v7 = 0;
    v8 = 0;
    do {
        func_020f2314(v8, v5, v3, v7 + 0xc, v8);
        v7++;
    } while (v7 < 6);
    v9 = 0;
    a0->mUnk_68 = v9;
    v10 = &a0->mUnk_68;
    do {
        v11 = func_020cd9cc((s16) v9);
        if (v11->mUnk_00 != 0 || v11->mUnk_04 != 0) {
            v12 = a0->mUnk_68;
            *v10 = *v10 + 1;
            a0->mUnk_8c[v12] = v9;
        }
        v9++;
    } while (v9 < 0x32);
    if (data_02159eb4->mUnk_bc != 0x14) {
        *v1 = 0;
    }
    v14 = *(const u16 *) &data_0213e5f8[0];
    v15 = *(const u16 *) &data_0213e5f8[1];
    v16 = *(const u16 *) &data_0213e5f8[2];
    {
        struct Unk0209ff1cW b32 = {{0x12, 0, 0x4d, 0x95}};

        b24[0] = v14;
        b24[1] = v15;
        b24[2] = v16;
        func_0209ff1c(&a0->mUnk_00, (s32(*)()) func_020a5334, &b32, b24, 3, 6, 0x28, a0->mUnk_68, *v1);
    }
    v7 = 0;
    a0->mUnk_74 = -0x80;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    do {
        if (a0->mUnk_68 > v7) {
            a0->mUnk_7c[v7] = -0x100 - v7 * 0x40;
        } else {
            a0->mUnk_7c[v7] = v18;
        }
        v22 = a0->mUnk_7c[v7];
        func_02102df4(2, (u16) (v7 + 0xd), v22, v19);
        func_02102df4(2, (u16) (v7 + 1), v22, v20);
        func_02102df4(2, (u16) (v7 + 7), v22, v21);
        v7++;
    } while (v7 < 4);
    v23 = 0;
    v24 = 0;
    do {
        func_02102df4(2, (u16) (v23 + 0x12), 0x100, v24);
        v23++;
    } while (v23 < 9);
    func_020f97b8();
    func_020f9874();
    func_020f9614(0);
    v25 = a0->mUnk_68;
    v26 = -1;
    if (v25 == 1) {
        v26 = 0x47;
    } else if (v25 == 2) {
        v26 = 0x48;
    } else if (v25 == 3) {
        v26 = 0x49;
    } else if (v25 >= 4) {
        v26 = 0x4a;
    }
    if (v26 <= 0) {
        return;
    }
    func_0208ff8c(v26);
}

void func_020a4fb8(void) {}

void func_020a4f9c(struct Unk020a4f9c *a0) {
    a0->mUnk_70 = 0;
    a0->mUnk_78 = 0;
    a0->mUnk_6c = -1;
    a0->mUnk_f0 = 0;
}
