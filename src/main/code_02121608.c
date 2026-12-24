#include "main/code_02121608.h"
#include "main/code_0212101c.h"
#include "main/code_02121b24.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0208e408.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/code_02121014.h"
#include "main/code_0211fe38.h"
#include "main/code_02120804.h"

struct Unk02145f98B data_0214b9c4 = {0,
                                     'oCmp',
                                     'DInf',
                                     (s32(*)()) func_0212172c,
                                     (s32(*)()) func_02121728,
                                     (s32(*)()) func_02121724,
                                     (s32(*)()) func_0212166c,
                                     (s32(*)()) func_02121668,
                                     (s32(*)()) func_02121664,
                                     (s32(*)()) func_02121654,
                                     (s32(*)()) func_02121628,
                                     (s32(*)()) func_02121624,
                                     (s32(*)()) func_02121608};

const u8 data_02131a14[4] = {0, 1, 2, 0};
const u8 data_02131a18[4] = {0, 1, 2, 0};
const u8 data_02131a1c[4] = {3, 4, 5, 0};
const u8 data_02131a20[4] = {7, 0xc, 0x11, 0};
const u8 data_02131a24[4][2] = {{6, 7}, {0xb, 0xc}, {0x10, 0x11}, {0, 0}};
const u8 data_02131a2c[4][3] = {{3, 4, 5}, {8, 9, 0xa}, {0xd, 0xe, 0xf}, {0, 0, 0}};

u8 data_0214b9f8[16] = "/dogReport.bnbl";
u8 data_0214ba08[16] = "/dogReport.bncl";
u8 data_0214ba18[28] = "/fs_dogReport_obj.nce.bncd";
u8 data_0214ba34[16] = "/dogReport.bnll";
u8 data_0214ba44[24] = "/fs_dogReport_obj.NCLR";
u8 data_0214ba5c[24] = "/fs_dogReport_bg.NCLR";
u8 data_0214ba74[24] = "/fs_dogReport_bg.NCGR";

u8 data_0214ba90[24] = "/fs_dogReport_bg.NSCR";

void func_0212172c(struct Unk02120a10 *a0) {
    struct Unk020cf098 *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    void *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    s32 v7;
    u8 *v8;
    u8 *v9;
    u8 *v10;
    u8 *v11;
    s32 v12;
    u16 *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    struct Unk020d0010 *v21;
    s32 v22;
    s32 v23;
    s32 v24;
    u8 *v25;
    u8 *v32;
    s32 v26;
    s32 v27;
    s32 v28;
    struct Unk020d0010 *v29;
    s32 v30;
    s32 v31;
    s32 v33;
    s32 v34;
    enum { func_0212172c_enum } v35;
    struct Unk020d0010 *b48[3];
    u8 b60[16];

    v35 = (s32) &a0->mUnk_1d08;
    v1 = func_0202816c(func_01ffdb08((s16) ((s32 *) v35)[1]));
    b48[0] = &v1->mUnk_7d0;
    b48[1] = &v1->mUnk_7d8;
    b48[2] = &v1->mUnk_7e0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = 0;
    a0->mUnk_04 = a0->mUnk_00;
    a0->mUnk_1d08 = -2;
    func_020ff1b4(0x41);
    v2 = func_020ff0dc(0x41, data_0214b9f8);
    v3 = func_020ff0dc(0x41, data_0214ba08);
    v4 = func_020ff0dc(0x41, data_0214ba18);
    v5 = func_020ff0dc(0x41, data_0214ba34);
    v6 = func_020ff0dc(0x41, data_0214ba44);
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_0210334c(2, v4);
    func_021032f0(2, v6);
    func_020f2774();
    v7 = 0;
    v8 = (unsigned char *) data_02131a14;
    v9 = (unsigned char *) data_02131a20;
    v10 = (unsigned char *) data_02131a18;
    v11 = (unsigned char *) data_02131a1c;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    do {
        v19 = 0;
        func_020f2314(v19, v4, v3, *v8, v19);
        v20 = 0;
        func_020f2314(v20, v4, v3, *v9, v20);
        func_020f1d00(v17, *v8);
        func_020f1d00(v18, *v9);
        v21 = b48[v7];
        v22 = 0x586;
        v23 = v21->mUnk_00;
        switch (v23) {
            case 1:
                v22 = 0x57b;
                break;
            case 2:
                v22 = 0x57c;
                break;
            case 3:
                v22 = 0x57d;
                break;
            case 4:
                v22 = 0x57e;
                break;
            case 5:
                v22 = 0x57f;
                break;
        }
        func_020f1ba4(v14, v5, *v8, *v10, func_020cbbe8(data_02159e30->mUnk_04[0], v22, v13));
        if (v21->mUnk_00 == 5 && (v24 = v21->mUnk_04) > 1) {
            func_020ecffc(v24, (struct Unk020ecffc *) b60);
            func_020f1ba4(v12, v5, *v9, *v11, b60);
        }
        v8++;
        v9++;
        v10++;
        v11++;
        v7++;
    } while (v7 < 3);
    v25 = (unsigned char *) data_02131a2c[0];
    v26 = 0;
    v27 = 0;
    v28 = 0;
    do {
        v29 = b48[v26];
        for (v30 = 0; v30 < 3; v30++) {
            if (v29->mUnk_00 != -1 && v30 + 1 == v29->mUnk_02) {
                func_02102c14(2, v25[v30], 1);
            } else {
                func_02102c14(2, v25[v30], 0);
            }
        }
        v31 = 0;
        v32 = (unsigned char *) data_02131a24[v26];
        do {
            v33 = v29->mUnk_00;
            if (v33 != -1 && v33 == 5 && v29->mUnk_04 > 1) {
                func_02102c14(2, *v32, 1);
            } else {
                func_02102c14(2, *v32, 0);
            }
            v31++;
            v32++;
        } while (v31 < 2);
        v25 += 3;
        v34 = v26 + 1;
        v26 = v34;
    } while (v34 < 3);
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 3;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x41, data_0214ba5c, data_0214ba74, (u8 *) "", data_0214ba90);
}

void func_02121728(void) {}

void func_02121724(void) {}

void func_0212166c(struct Unk0212166c *a0) {
    s32 v1;
    s32 *v2;

    a0->mUnk_00 = a0->mUnk_04;
    v1 = a0->mUnk_00;
    v2 = &a0->mUnk_1d08;
    switch (v1) {
        default:
            return;
        case 0:
            if (data_02159eb4->mUnk_48bc != 1) {
                return;
            }
            a0->mUnk_48 = -1;
            a0->mUnk_04 = 1;
            func_02003c00(0x14);
            return;
        case 1:
            if (func_02003a34() == 0) {
                return;
            }
            *v2 = a0->mUnk_48;
            func_020eea98(0x1e);
            return;
    }
}

void func_02121668(void) {}

void func_02121664(void) {}

void func_02121654(void) {
    func_02003d80(0x14);
}

void func_02121628(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_02121624(void) {}

void func_02121608(void) {
    data_02159eb4->mUnk_4868 = 1;
}
