#include "main/code_0212101c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_0201ca60.h"
#include "code_02027884.h"
#include "code_02099940.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020cba04.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"
#include "main/code_02121014.h"
#include "main/code_0211fe38.h"

const u8 data_021319f8[4] = {0, 1, 0, 0};
const u8 data_021319fc[4] = {0x1c, 0x1d, 0, 0};
const u8 data_02131a00[2][2][2] = {{{5, 0}, {6, 2}}, {{4, 1}, {7, 3}}};
const u8 data_02131a08[12] = {8, 9, 0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f};
const u8 data_02131a14[4] = {0, 1, 2, 0};
const u8 data_02131a18[4] = {0, 1, 2, 0};
const u8 data_02131a1c[4] = {3, 4, 5, 0};
const u8 data_02131a20[4] = {7, 0xc, 0x11, 0};
const u8 data_02131a24[4][2] = {{6, 7}, {0xb, 0xc}, {0x10, 0x11}, {0, 0}};
const u8 data_02131a2c[4][3] = {{3, 4, 5}, {8, 9, 0xa}, {0xd, 0xe, 0xf}, {0, 0, 0}};
u8 data_0214b90c[12] = "/birth.bnbl";
u8 data_0214b918[12] = "/birth.bncl";
u8 data_0214b924[28] = "/fs_optionBirth.nce.bncd";
u8 data_0214b940[12] = "/birth.bnll";
u8 data_0214b94c[28] = "/fs_optionBirth_obj.NCLR";
u8 data_0214b968[24] = "/fs_optionBirth_bg.NCLR";
u8 data_0214b980[24] = "/fs_optionBirth_bg.NCGR";
u8 data_0214b998[24] = "/fs_optionBirth_bg.NSCR";
u8 data_0214b9b0[20] = "/fs_option_bg.NSCR";
u8 data_0214b9f8[16] = "/dogReport.bnbl";
u8 data_0214ba08[16] = "/dogReport.bncl";
u8 data_0214ba18[28] = "/fs_dogReport_obj.nce.bncd";
u8 data_0214ba34[16] = "/dogReport.bnll";
u8 data_0214ba44[24] = "/fs_dogReport_obj.NCLR";
u8 data_0214ba5c[24] = "/fs_dogReport_bg.NCLR";
u8 data_0214ba74[24] = "/fs_dogReport_bg.NCGR";
#pragma explicit_zero_data on
#pragma explicit_zero_data off
u8 data_0214ba90[24] = "/fs_dogReport_bg.NSCR";

struct Unk02145f98B data_0214b8d8 = {0,
                                     'rthD',
                                     'OpBi',
                                     (s32(*)()) func_0212101c,
                                     (s32(*)()) func_02121018,
                                     (s32(*)()) func_02121014,
                                     (s32(*)()) func_02120a10,
                                     (s32(*)()) func_02120888,
                                     (s32(*)()) func_02120884,
                                     (s32(*)()) func_02120874,
                                     (s32(*)()) func_02120848,
                                     (s32(*)()) func_02120844,
                                     (s32(*)()) func_02120804};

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

void func_02121b94(void) {}

void func_02121b90(void) {}

void func_02121b70(void) {
    func_02003d80(0x14);
    func_020f9874();
}

void func_02121b44(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_02121b40(void) {}

struct Unk020edc34 *func_02121b24(void) {
    struct Unk020edc34 *v1;

    v1 = &data_02159eb4->mUnk_4000;
    v1->mUnk_868 = 1;
    return v1;
}

void func_0212172c(struct Unk02120a10 *a0) {
    s32 v1;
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
    b48[0] = &((struct Unk020cf098 *) v1)->mUnk_7d0;
    b48[1] = &((struct Unk020cf098 *) v1)->mUnk_7d8;
    b48[2] = &((struct Unk020cf098 *) v1)->mUnk_7e0;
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

struct Unk020edc34 *func_02121608(void) {
    struct Unk020edc34 *v1;

    v1 = &data_02159eb4->mUnk_4000;
    v1->mUnk_868 = 1;
    return v1;
}

void func_02121430(struct Unk02120a10 *a0) {
    s32 v2;
    long v4;
    s32 v9;
    s32 v11;

    for (v2 = 0; v2 < 0xc; v2++) {
        func_02102c14(2, data_02131a08[v2], 1);
        func_02102ecc(2, data_02131a08[v2], 0, a0->mUnk_0c << 4 >> 0x10);
    }
    for (v4 = 0; v4 < 2; v4++) {
        for (v9 = 0; v9 < 2; v9++) {
            for (v11 = 0; v11 < 2; v11++) {
                if (v11 == 0 && a0->mUnk_18[v4][v9] != 0) {
                    func_02102c14(2, data_02131a00[v4][v9][v11], 0);
                } else {
                    func_02102c14(2, data_02131a00[v4][v9][v11], 1);
                }
                if (v9 == 0) {
                    func_02102ecc(2, data_02131a00[v4][v9][v11], 0, a0->mUnk_0c + a0->mUnk_14 << 4 >> 0x10);
                } else {
                    func_02102ecc(2, data_02131a00[v4][v9][v11], 0, a0->mUnk_0c - a0->mUnk_14 << 4 >> 0x10);
                }
            }
        }
    }
    func_020ecdcc(&a0->mUnk_68, 2, 0xa, 0x16, 2, a0->mUnk_112, 1, 0);
    func_020ecdcc(&a0->mUnk_90, 2, 0xa, 0x18, 2, (u8) a0->mUnk_113, 1, 0);
}

void func_02121328(u32 a0, u8 *a1, s8 *a2) {
    s32 v4;
    s8 v3;
    s32 v2;
    s32 v1;

    v1 = *a1;
    v2 = *a2;
    v3 = v1;
    v4 = 0x1f;
    switch (a0) {
        case 0:
            v3++;
            break;
        case 1:
            v2 = (s8) (v2 + 1);
            break;
        case 2:
            v3--;
            break;
        case 3:
            v2 = (s8) (v2 - 1);
            break;
    }
    if (v3 < 1) {
        v3 = 0xc;
    }
    if (v3 > 0xc) {
        v3 = 1;
    }
    if (v3 == 2) {
        v4 = 0x1d;
    }
    if (v3 == 4 || v3 == 6 || v3 == 9 || v3 == 0xb) {
        v4 = 0x1e;
    }
    if (v2 < 1) {
        v2 = v4;
    }
    if (v2 > v4) {
        if (v3 != (s8) v1) {
            v2 = v4;
        } else {
            v2 = 1;
        }
    }
    *a1 = v3;
    *a2 = v2;
    if (a0 <= 1) {
        func_0208ff8c(0x19);
        return;
    }
    func_0208ff8c(0x1a);
}

void func_0212101c(struct Unk02120a10 *a0) {
    struct Unk02120a10 *v1;
    struct Unk02120a10 *v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    s32 v6;
    NNSG2dBinaryFileHeader *v9;
    s32 v14;
    void *v10;
    void *v11;
    void *v12;
    NNSG2dBinaryFileHeader *v13;
    u8 *v15;
    u8 *v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;

    v1 = a0;
    v2 = v1;
    v3 = 0;
    v2->mUnk_08 = v3;
    v2->mUnk_00 = v3;
    v2->mUnk_04 = v2->mUnk_00;
    v2->mUnk_0c = 0x64000;
    v2->mUnk_10 = v3;
    v2->mUnk_14 = 0x1e000;
    v4 = &v2->mUnk_1ca4;
    v5 = 0;
    do {
        v6 = 0;
        do {
            v1->mUnk_18[v3][v6] = v5;
            v6++;
        } while (v6 < 2);
        v3++;
    } while (v3 < 2);
    func_020cf170(v1->mUnk_b8);
    *v4 = -2;
    func_020ff1b4(0x15);
    v9 = func_020ff0dc(0x15, data_0214b90c);
    v10 = func_020ff0dc(0x15, data_0214b918);
    v11 = func_020ff0dc(0x15, data_0214b924);
    v12 = func_020ff0dc(0x15, data_0214b940);
    v13 = func_020ff0dc(0x15, data_0214b94c);
    func_0210350c(2, v9);
    func_02103540(2, v10);
    func_0210334c(2, v11);
    func_021032f0(2, v13);
    func_020f2774();
    v14 = 0;
    v15 = (unsigned char *) data_021319fc;
    v16 = (unsigned char *) data_021319f8;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    do {
        func_020f2314(v17, v11, v10, *v15, v17);
        func_020f1d00(v18, *v15);
        func_020f1ba4(v19, v12, *v15, *v16, func_020cbbe8(data_02159e30->mUnk_30, 0xc9, (u16 *) v14));
        v15++;
        v16++;
        v14++;
    } while (v14 < 2);
    func_020f2314(0, v11, v10, 0x1e, 0);
    func_020f2314(0, v11, v10, 0x1f, 0);
    func_020f1d00(0, 0x1e);
    func_020f1d00(0, 0x1f);
    func_020f1ba4(0, v12, 0x1e, 2, func_020cbbe8(data_02159e30->mUnk_30, 0x2f76, 0));
    func_020f1ba4(0, v12, 0x1f, 3, func_020cbbe8(data_02159e30->mUnk_30, 0x2f77, 0));
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 4;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x15, data_0214b968, data_0214b980, data_0214b998, data_0214b9b0);
    v20 = 0;
    v21 = 0;
    do {
        func_02102c14(2, (u16) v20, v21);
        v20++;
    } while (v20 < 0x20);
    func_020f97b8();
    func_02121430(v1);
    func_0208ff8c(0x33);
}
