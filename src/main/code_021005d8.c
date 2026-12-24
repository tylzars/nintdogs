#include "main/code_021005d8.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02033bf4.h"
#include "code_02044898.h"
#include "code_02085d14.h"
#include "code_02099940.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020cfe78.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ffcb4.h"
#include "code_02041bfc.h"
#include "main/code_02100c38.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"

struct Unk021005d8B data_02145714 = {{0x44, 0x3f, 0x3a}};
struct Unk0209ff1cW data_0214571c = {{0x49, {0}, 0x4c, 0x8a}};
struct Unk021005d8C data_0214572c = {{0x19, 0x2b, 0x3a, 0x1e, 0x30, 0x3f, 0x23, 0x35, 0x44}};
struct Unk021005d8D data_02145740 = {{7, 0, 0x13, 0xc, 0x19, 0x1e, 0x23, 0x2b, 0x30, 0x35, 0x3a, 0x3f, 0x44}};
u8 data_021457c8[28] = "/item_list_accessories.bnbl";
u8 data_021457e4[28] = "/item_list_accessories.bncl";
u8 data_02145800[28] = "/item_list_accessories.bnll";
u8 data_0214581c[32] = "/item_list_accessories.nce.bncd";
u8 data_0214583c[28] = "/item_list_accessories.NCLR";
u8 data_02145858[32] = "/item_list_accessories_bg.NCLR";
u8 data_02145878[32] = "/item_list_accessories_bg.NCGR";
u8 data_02145898[36] = "/item_list_accessories_mask_bg.NSCR";
u8 data_021458bc[40] = "/item_list_accessories_scroll_bg.NSCR";

void func_021005d8(struct Unk020ffcb4 *a0) {
    s16 *v1;
    struct Unk020ffcb4C *v2;
    NNSG2dBinaryFileHeader *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    void *v6;
    NNSG2dBinaryFileHeader *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    void *v12;
    s32 v21;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    u16 *v22;
    s32 v31;
    s32 v32;
    void *v33;
    struct Unk020c7b00 *v34;
    s32 v35;
    s32 v30;
    struct Unk020cf098 *v37;
    s32 v36;
    void *v38;
    s32 v39;
    s32 v40;
    s32 v50;
    void *v51;
    struct Unk021005d8B b32;
    struct Unk021005d8C b38;
    struct Unk021005d8D b56;
    struct Unk0209ff1cW b84;

    v1 = &a0->mUnk_1c80;
    v2 = &a0->mUnk_1c6c;
    func_020ff1b4(5);
    func_020ff1b4(0xe);
    v3 = func_020ff0dc(0xe, data_021457c8);
    v4 = func_020ff0dc(0xe, data_021457e4);
    v5 = func_020ff0dc(0xe, data_02145800);
    v6 = func_020ff0dc(0xe, data_0214581c);
    v7 = func_020ff0dc(0xe, data_0214583c);
    func_0210350c(2, v3);
    func_02103540(2, v4);
    func_021034d8(2, v5);
    func_0210334c(2, v6);
    func_021032f0(2, v7);
    func_020ed458(0xe, data_02145858, data_02145878, data_02145898, data_021458bc);
    data_02159eb4->mUnk_c838 = 7;
    data_02159eb4->mUnk_c83c = 1;
    a0->mUnk_1c = 0;
    a0->mUnk_24 = 0;
    func_020ed59c(2, 0, 3);
    func_020f2774();
    func_020f2314(0, v6, v4, 0x18, 0);
    func_020f1d00(0, 0x18);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        func_020f2314(v9, v6, v4, v8 + 0x13, v9);
        func_020f1d00(v10, v8 + 0x13);
        v8++;
    } while (v8 < 5);
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    func_02102dd4(2, 0x18, 1);
    func_02102dd4(2, 0x52, 1);
    func_02102dd4(2, 0x53, 1);
    a0->mUnk_04 = func_020ff42c(4, a0->mUnk_94, 0x46);
    v11 = 0;
    a0->mUnk_00 = v11;
    do {
        v12 = func_02099ff0(v11);
        if (v12 != 0) {
            a0->mUnk_00++;
        }
        v11++;
    } while (v11 < 3);
    b38 = data_0214572c;
    v21 = 0;
    if (3 - a0->mUnk_00 > 0) {
        v22 = b38.mUnk_00;
        v23 = 0;
        v24 = 0;
        v25 = 0;
        v26 = 0;
        do {
            for (v27 = 0; v27 < 5; v27++) {
                func_02102c14(2, (u16) (v27 + v22[0]), v23);
                func_02102c14(2, (u16) (v27 + v22[1]), v24);
                func_02102c14(2, (u16) (v27 + v22[2]), v25);
            }
            v21++;
            v22 += 3;
        } while (v21 < 3 - a0->mUnk_00);
    }
    b32 = data_02145714;
    a0->mUnk_954[2] = -1;
    a0->mUnk_954[1] = a0->mUnk_954[2];
    a0->mUnk_954[0] = a0->mUnk_954[1];
    v30 = 0;
    if (a0->mUnk_00 > 0) {
        v31 = 0;
        do {
            v32 = func_0209a094(v30);
            v33 = func_02099ff0(v30);
            if (v33 != 0) {
                v34 = func_020449ac(func_020276f8(v33));
                v35 = b32.mUnk_00[v30];
                func_020ff5e8(2, v35, func_02102cd0(2, v35), v34->mUnk_88, v34->mUnk_8c, v34->mUnk_90, v31, v31);
                a0->mUnk_954[v32] = func_020280c8(v33);
            }
            v30++;
        } while (v30 < a0->mUnk_00);
    }
    for (v36 = 0; v36 < 3; v36++) {
        v37 = func_020d049c((s16) v36);
        v38 = func_01ffdb08((s16) (s32) v36);
        if (v37 != 0 && v37->mUnk_00 != 0xffff &&
            (v38 == 0 || func_020449c4((s16) (u32) v36) != 0 || func_02033ed0(v38) != 0)) {
            a0->mUnk_95a[v36] = v37->mUnk_06;
        } else {
            a0->mUnk_95a[v36] = -1;
        }
    }
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
    func_02102c14(2, 0x11, 0);
    func_02102c14(2, 0x12, 0);
    func_02102c14(2, 0x28, 0);
    func_02102c14(2, 0x29, 0);
    v39 = *v1;
    if (v39 != -1 && (v40 = func_0209a558(a0->mUnk_94, a0->mUnk_04, v39)) >= 0) {
        v2->mUnk_0c = v40;
    }
    b56 = data_02145740;
    b84 = data_0214571c;
    func_0209ff1c((struct Unk0209ff1cX *) a0->mUnk_2c, (s32(*)()) func_02100c38, &b84, b56.mUnk_00, 0xd, 5, 0x30,
                  a0->mUnk_04, (s16) v2->mUnk_0c);
    func_02102df4(2, 0x18, -0xff, 0);
    func_02102df4(2, 0x52, -0xff, 0);
    func_02102df4(2, 0x53, -0xff, 0);
    func_020f9614(0);
    for (v50 = 0; v50 < 3; v50++) {
        v51 = func_01ffdb08((s16) v50);
        if (v51 != 0 && func_020449c4((s16) (s32) v50) == 0) {
            a0->mUnk_960[v50] = func_020280c8(v51);
        } else {
            a0->mUnk_960[v50] = -1;
        }
    }
}
