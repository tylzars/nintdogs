#include "code_0209be34.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d14.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209d0ac.h"
#include "main/code_020d21e4.h"
#include "main/code_020f18dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "code_0209a5a0.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "screen_data_unpack.h"

void func_0209cfb4(struct Unk0209ba74 *a0, Unk02085d14 *a1, struct Unk020f240cT *a2) {
    s32 v3;
    s32 v2;
    s32 v4;
    s32 v6;
    struct Unk0209cfb4Y b4[5] = {{7, 0, 0}, {8, 1, 1}, {9, 2, 2}, {0xa, 3, 6}, {0xb, 4, 7}};

    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v6 = b4[v2].mUnk_04;
        a0->mUnk_28[v6].mUnk_00 = b4[v2].mUnk_00;
        a0->mUnk_28[v6].mUnk_02 = b4[v2].mUnk_02;
        func_020f2314(v3, a1, a2, a0->mUnk_28[v6].mUnk_00, v3);
        func_020f1d00(v4, a0->mUnk_28[v6].mUnk_00);
        v2++;
    } while (v2 < 5);
    a0->mUnk_04 = 1;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 1;
    func_02102c14(2, 2, 0);
    func_02102c14(2, 3, 0);
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
}

void func_0209cd9c(struct Unk0209ba74 *a0) {
    struct Unk0209ba74B *v1;
    s32 v3;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 (*v6)();
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = &a0->mUnk_1cc0;
    func_020ff59c(v1->mUnk_08, v1->mUnk_0a);
    if (data_02159eb4->mUnk_4860 == 0) {
        return;
    }
    v2 = data_0214d624.mUnk_01;
    v3 = data_0214d624.mUnk_00;
    v4 = func_021027bc(2, v3, v2);
    if ((data_0214d624.mUnk_02 & 2) == 0) {
        return;
    }
    if (v4 == a0->mUnk_0c) {
        if (func_0209d6c4(a0) == 0) {
            return;
        }
        v6 = 0;
        v7 = a0->mUnk_1ce0 == 0 ? a0->mUnk_24 == 0 ? 9 : 0xc : a0->mUnk_24 == 0 ? 2 : 5;
        func_02102c14(2, v7, 1);
        a0->mUnk_1c18 = v3;
        a0->mUnk_1c1a = v2;
        a0->mUnk_24 = 0;
        v8 = v1->mUnk_00;
        switch (v8) {
            case 2:
                a0->mUnk_1c = 1;
                v9 = 0x2456;
                break;
            case 3:
                a0->mUnk_1c = 4;
                v9 = 0x24ba;
                break;
            case 4:
                a0->mUnk_1c = 4;
                v9 = 0x238e;
                v6 = (s32(*)()) 1;
                break;
            default:
                v9 = 0x23f2;
                a0->mUnk_1c = 1;
                break;
        }
        func_0208ff8c(0x1d);
        func_020d2c64(8, v9, v6, (s32(*)()) func_0209d824, 0);
        return;
    }
    if (v4 != a0->mUnk_10) {
        return;
    }
    a0->mUnk_24 = 1;
    a0->mUnk_1c = 1;
    v5 = a0->mUnk_1ce0 == 0 ? a0->mUnk_24 == 0 ? 9 : 0xc : a0->mUnk_24 == 0 ? 2 : 5;
    func_02102c14(2, v5, 1);
    func_0208ff8c(0x1e);
    a0->mUnk_1c18 = v3;
    a0->mUnk_1c1a = v2;
}

static inline s32 func_0209c42c_inline(struct Unk0209ba74 *a) {
    struct Unk0209ba74B *b = &a->mUnk_1cc0;
    s32 c = func_0209b034(func_020ff59c(b->mUnk_08, b->mUnk_0a), b->mUnk_00);

    if (b->mUnk_00 == 2) {
        return a->mUnk_04 < a->mUnk_00 && (a->mUnk_04 + 1) * c + a->mUnk_08 <= 0x5f5e0ff;
    }
    return a->mUnk_04 < 0x63 - a->mUnk_00 && a->mUnk_08 >= (a->mUnk_04 + 1) * c;
}

void func_0209c42c(struct Unk0209ba74 *a0) {
    struct Unk021482b8 *v2;
    s32 v3;
    s32 v4;
    s32 v6;
    enum { K0 } v8;
    s32 c;
    s32 v7;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    struct Unk0209ba74B *v65;
    s32 *v66;
    struct Unk021482b8 *v67;
    s32 v72;
    struct Unk0209c42cX b8;
    u16 b16[14];

    v65 = &a0->mUnk_1cc0;
    v2 = func_020ff59c(v65->mUnk_08, v65->mUnk_0a);
    v3 = func_021027bc(2, data_0214d624.mUnk_00, data_0214d624.mUnk_01);
    v4 = data_02159eb4->mUnk_4860 != 0 && (data_0214d624.mUnk_02 & 2) != 0;
    v6 = data_02159eb4->mUnk_4860 != 0 && (data_0214d624.mUnk_02 & 2) == 0;
    v7 = 0;
    func_02102c14(2, 4, 0);
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
    func_02102c14(2, 7, 0);
    if (!func_0209c42c_inline(a0)) {
        func_02102c14(2, 6, 1);
    }
    if (a0->mUnk_04 <= 0) {
        func_02102c14(2, 7, 1);
    }
    switch (a0->mUnk_20) {
        case 0:
            if (v4 != 0) {
                if (v3 == 0) {
                    if (func_0209c42c_inline(a0)) {
                        a0->mUnk_04++;
                        v7 = 1;
                        a0->mUnk_20 = 1;
                        func_02102c14(2, 4, 1);
                    } else {
                        func_0208ff8c(0x20);
                        func_0209d5f8(a0);
                    }
                }
                if (v3 == 1) {
                    if (a0->mUnk_04 > 0) {
                        a0->mUnk_04--;
                        v7 = 1;
                        a0->mUnk_20 = 3;
                        func_02102c14(2, 5, 1);
                    } else {
                        func_0208ff8c(0x20);
                    }
                }
            }
            break;
        case 1:
            if (v6 != 0 && v3 == 0) {
                a0->mUnk_18++;
                if (a0->mUnk_18 > 0x5a) {
                    for (i = 0xa - a0->mUnk_04 % 0xa, v8 = 1; i > 0 && func_0209c42c_inline(a0); i--) {
                        a0->mUnk_04++;
                        v7 = v8;
                    }
                    a0->mUnk_20 = 2;
                } else if (a0->mUnk_18 > 0x1e) {
                    if ((a0->mUnk_18 - 0x1e) % 0xf == 0) {
                        if (func_0209c42c_inline(a0)) {
                            a0->mUnk_04++;
                            v7 = 1;
                        }
                    }
                }
                func_02102c14(2, 4, 1);
            } else {
                a0->mUnk_18 = 0;
                a0->mUnk_20 = 0;
            }
            break;
        case 3:
            if (v6 != 0 && v3 == 1) {
                a0->mUnk_18++;
                if (a0->mUnk_18 > 0x5a) {
                    for (j = a0->mUnk_04 % 0xa; j > 0 && a0->mUnk_04 > 0; j--) {
                        a0->mUnk_04--;
                        v7 = 1;
                    }
                    a0->mUnk_20 = 4;
                }
                if (a0->mUnk_18 > 0x1e) {
                    if ((a0->mUnk_18 - 0x1e) % 0xf == 0) {
                        if (a0->mUnk_04 > 0) {
                            a0->mUnk_04--;
                            v7 = 1;
                        }
                    }
                }
                func_02102c14(2, 5, 1);
            } else {
                a0->mUnk_18 = 0;
                a0->mUnk_20 = 0;
            }
            break;
        case 2:
            if (v6 != 0 && v3 == 0) {
                a0->mUnk_18++;
                if ((a0->mUnk_18 - 0x5a) % 0xf == 0) {
                    k = 0xa;
                    v8 = 1;
                    for (; k > 0 && func_0209c42c_inline(a0); k--) {
                        a0->mUnk_04++;
                        v7 = v8;
                    }
                }
                func_02102c14(2, 4, 1);
            } else {
                a0->mUnk_18 = 0;
                a0->mUnk_20 = 0;
            }
            break;
        case 4:
            if (v6 != 0 && v3 == 1) {
                a0->mUnk_18++;
                if ((a0->mUnk_18 - 0x5a) % 0xf == 0) {
                    for (l = 0xa; l > 0 && a0->mUnk_04 > 0; l--) {
                        a0->mUnk_04--;
                        v7 = 1;
                    }
                }
                func_02102c14(2, 5, 1);
            } else {
                a0->mUnk_18 = 0;
                a0->mUnk_20 = 0;
            }
            break;
    }
    if (v7 != 0) {
        s32 n = a0->mUnk_04;
        s32 v57 = 0;

        b8.mUnk_00 = 0x78;
        b8.mUnk_02 = n / 0xa % 0xa + 0x30;
        b8.mUnk_04 = n % 0xa + 0x30;
        b8.mUnk_06 = v57;
        func_020f1d00(v57, a0->mUnk_28[3].mUnk_00);
        func_020f1a44(v57, data_02159eb4->mUnk_1dec[2].mUnk_18, a0->mUnk_28[3].mUnk_00, a0->mUnk_28[3].mUnk_02, &b8, 7);
        c = func_0209b034(v2, a0->mUnk_1cc0.mUnk_00);
        func_0209ac14(b16, 0xc, c * a0->mUnk_04);
        func_020f1d00(v57, a0->mUnk_28[2].mUnk_00);
        func_020f1a44(v57, data_02159eb4->mUnk_1dec[2].mUnk_18, a0->mUnk_28[2].mUnk_00, a0->mUnk_28[2].mUnk_02, b16, 7);
        switch (a0->mUnk_20) {
            case 0:
                break;
            case 2:
                v57 = 0x1b;
                break;
            case 4:
                v57 = 0x1c;
                break;
            case 1:
                v57 = 0x19;
                break;
            case 3:
                v57 = 0x1a;
                break;
        }
        func_0208ff8c(v57);
    }
    v65 = &a0->mUnk_1cc0;
    v66 = &a0->mUnk_1ce0;
    v67 = func_020ff59c(v65->mUnk_08, v65->mUnk_0a);
    v4 = a0->mUnk_04 == 0;
    if (v65->mUnk_00 != 2) {
        v4 |= a0->mUnk_08 < func_0209b034(v67, v65->mUnk_00);
    }
    v72 = *v66 == 0 ? 0xa : 3;
    func_02102c14(2, v72, v4);
}

struct Unk0209be50 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02[1];
};

static char data_0213d2f4[] = "/ht_shop_obj_02.NCLR";
static char data_0213d324[] = "/ht_shop_obj_00.NCLR";
static char data_0213d33c[] = "/ht_shop_obj_01.NCLR";
static char data_0213d30c[] = "/ht_shop_obj_03.NCLR";
static char data_0213d354[] = "/ht_shop_obj_00.NCLR";
static char data_0213d3b4[] = "/ht_shopDetail_00.bnbl";
static char data_0213d3cc[] = "/ht_shopDetail_01.bnll";
static char data_0213d3fc[] = "/ht_shopDetail_01.bncl";
static char data_0213d4bc[] = "/ht_shopDetail_01.bncl";
static char data_0213d414[] = "/ht_shopDetail_00.bncl";
static char data_0213d42c[] = "/ht_shopDetail_00.bnll";
static char data_0213d444[] = "/ht_shopDetail_01.bnbl";
static char data_0213d4a4[] = "/ht_shopDetail_00.bnll";
static char data_0213d384[] = "/ht_shopDetail_01.bnbl";
static char data_0213d45c[] = "/ht_shopDetail_01.bnll";
static char data_0213d36c[] = "/ht_shopDetail_00.bncl";
static char data_0213d3e4[] = "/ht_shopDetail_00.bnbl";
static char data_0213d39c[] = "/ht_shopDetail_00.bncl";
static char data_0213d474[] = "/ht_shopDetail_00.bnbl";
static char data_0213d48c[] = "/ht_shopDetail_00.bnll";
static char data_0213d564[] = "/ht_reformUp_bg_01.NCGR";
static char data_0213d684[] = "/ht_reformUp_bg_03.NSCR";
static char data_0213d69c[] = "/ht_reformUp_bg_07.NCLR";
static char data_0213d6cc[] = "/ht_reformUp_bg_04.NCGR";
static char data_0213d6e4[] = "/ht_reformUp_bg_07.NCGR";
static char data_0213d6fc[] = "/ht_reformUp_bg_04.NSCR";
static char data_0213d72c[] = "/ht_reformUp_bg_07.NSCR";
static char data_0213d744[] = "/ht_reformUp_bg_01.NCLR";
static char data_0213d66c[] = "/ht_reformUp_bg_03.NCGR";
static char data_0213d4d4[] = "/ht_reformUp_bg_05.NCGR";
static char data_0213d4ec[] = "/ht_reformUp_bg_00.NCLR";
static char data_0213d504[] = "/ht_reformUp_bg_00.NSCR";
static char data_0213d714[] = "/ht_reformUp_bg_05.NCLR";
static char data_0213d51c[] = "/ht_reformUp_bg_08.NCLR";
static char data_0213d534[] = "/ht_reformUp_bg_05.NSCR";
static char data_0213d54c[] = "/ht_reformUp_bg_00.NCGR";
static char data_0213d6b4[] = "/ht_reformUp_bg_04.NCLR";
static char data_0213d57c[] = "/ht_reformUp_bg_01.NSCR";
static char data_0213d594[] = "/ht_reformUp_bg_06.NCLR";
static char data_0213d5ac[] = "/ht_reformUp_bg_02.NCLR";
static char data_0213d5c4[] = "/ht_reformUp_bg_02.NCGR";
static char data_0213d5dc[] = "/ht_reformUp_bg_06.NCGR";
static char data_0213d5f4[] = "/ht_reformUp_bg_08.NCGR";
static char data_0213d60c[] = "/ht_reformUp_bg_02.NSCR";
static char data_0213d624[] = "/ht_reformUp_bg_06.NSCR";
static char data_0213d63c[] = "/ht_reformUp_bg_03.NCLR";
static char data_0213d654[] = "/ht_reformUp_bg_08.NSCR";
static char data_0213d75c[] = "/ht_shop_obj_00.nce.bncd";
static char data_0213d778[] = "/ht_shop_obj_00.nce.bncd";
static char data_0213d794[] = "/ht_shop_obj_00.nce.bncd";
static char data_0213d7b0[] = "/ht_shop_obj_00.nce.bncd";
static char data_0213d7cc[] = "/ht_shop_obj_00.nce.bncd";
static char data_0213d8ac[] = "/ht_shopDetail_bg_01.NCGR";
static char data_0213d8c8[] = "/ht_shopDetail_bg_01.NSCR";
static char data_0213d8e4[] = "/ht_shopDetail_bg_00.NCLR";
static char data_0213d900[] = "/ht_shopDetail_bg_00.NCGR";
static char data_0213d91c[] = "/ht_shopDetail_bg_00.NSCR";
static char data_0213d938[] = "/ht_shopDetail_bg_05.NCLR";
static char data_0213d954[] = "/ht_shopDetail_bg_05.NCGR";
static char data_0213d970[] = "/ht_shopDetail_bg_00.NSCR";
static char data_0213d7e8[] = "/ht_shopDetail_bg_02.NCLR";
static char data_0213d804[] = "/ht_shopDetail_bg_02.NCGR";
static char data_0213d820[] = "/ht_shopDetail_bg_00.NSCR";
static char data_0213d83c[] = "/ht_shopDetail_bg_03.NCLR";
static char data_0213d858[] = "/ht_shopDetail_bg_03.NCGR";
static char data_0213d874[] = "/ht_shopDetail_bg_01.NSCR";
static char data_0213d890[] = "/ht_shopDetail_bg_01.NCLR";
static char data_0213d98c[] = "/ht_shopUp_bokasi_bg_00.NCLR";
static char data_0213d9ac[] = "/ht_shopUp_bokasi_bg_00.NCGR";
static char data_0213d9cc[] = "/ht_shopUp_bokasi_bg_00.NSCR";
static char data_0213d9ec[] = "/ht_shopUp_bokasi_bg_02.NCLR";
static char data_0213da0c[] = "/ht_shopUp_bokasi_bg_02.NCGR";
static char data_0213da2c[] = "/ht_shopUp_bokasi_bg_02.NSCR";
static char data_0213da4c[] = "/ht_shopUp_bokasi_bg_05.NCLR";
static char data_0213da6c[] = "/ht_shopUp_bokasi_bg_05.NCGR";
static char data_0213da8c[] = "/ht_shopUp_bokasi_bg_05.NSCR";

const struct Unk0212bdd0 data_0212be54 = {(u8 *) data_0213d51c, (u8 *) data_0213d5f4, (u8 *) data_0213d654};
const struct Unk0212bdd0 data_0212be0c = {(u8 *) data_0213d5ac, (u8 *) data_0213d5c4, (u8 *) data_0213d60c};
const struct Unk0212bdd0 data_0212bde8 = {(u8 *) data_0213da4c, (u8 *) data_0213da6c, (u8 *) data_0213da8c};
const struct Unk0212bdd0 data_0212be3c = {(u8 *) data_0213d594, (u8 *) data_0213d5dc, (u8 *) data_0213d624};
const struct Unk0212bdd0 data_0212bdf4 = {(u8 *) data_0213d4ec, (u8 *) data_0213d54c, (u8 *) data_0213d504};
const struct Unk0212bdd0 data_0212be24 = {(u8 *) data_0213d6b4, (u8 *) data_0213d6cc, (u8 *) data_0213d6fc};
const struct Unk0212bdd0 data_0212be48 = {(u8 *) data_0213d69c, (u8 *) data_0213d6e4, (u8 *) data_0213d72c};
const struct Unk0212bdd0 data_0212bddc = {(u8 *) data_0213d9ec, (u8 *) data_0213da0c, (u8 *) data_0213da2c};
const struct Unk0212bdd0 data_0212be18 = {(u8 *) data_0213d63c, (u8 *) data_0213d66c, (u8 *) data_0213d684};
const struct Unk0212bdd0 data_0212bdd0 = {(u8 *) data_0213d98c, (u8 *) data_0213d9ac, (u8 *) data_0213d9cc};
const struct Unk0212bdd0 data_0212be30 = {(u8 *) data_0213d714, (u8 *) data_0213d4d4, (u8 *) data_0213d534};
const struct Unk0212bdd0 data_0212be00 = {(u8 *) data_0213d744, (u8 *) data_0213d564, (u8 *) data_0213d57c};
const struct Unk0212be60 data_0212be60[5] = {
    {(u8 *) data_0213d474, (u8 *) data_0213d39c, (u8 *) data_0213d42c, (u8 *) data_0213d794, (u8 *) data_0213d324,
     (u8 *) data_0213d8e4, (u8 *) data_0213d900, (u8 *) data_0213d91c},
    {(u8 *) data_0213d3e4, (u8 *) data_0213d36c, (u8 *) data_0213d4a4, (u8 *) data_0213d7b0, (u8 *) data_0213d354,
     (u8 *) data_0213d938, (u8 *) data_0213d954, (u8 *) data_0213d970},
    {(u8 *) data_0213d3b4, (u8 *) data_0213d414, (u8 *) data_0213d48c, (u8 *) data_0213d7cc, (u8 *) data_0213d2f4,
     (u8 *) data_0213d7e8, (u8 *) data_0213d804, (u8 *) data_0213d820},
    {(u8 *) data_0213d384, (u8 *) data_0213d4bc, (u8 *) data_0213d3cc, (u8 *) data_0213d75c, (u8 *) data_0213d30c,
     (u8 *) data_0213d83c, (u8 *) data_0213d858, (u8 *) data_0213d874},
    {(u8 *) data_0213d444, (u8 *) data_0213d3fc, (u8 *) data_0213d45c, (u8 *) data_0213d778, (u8 *) data_0213d33c,
     (u8 *) data_0213d890, (u8 *) data_0213d8ac, (u8 *) data_0213d8c8}};

struct Unk02145f98B data_0213dad4 = {0,
                                     'Dtl-',
                                     'Shop',
                                     (s32(*)()) func_0209be50,
                                     (s32(*)()) func_0209be4c,
                                     (s32(*)()) func_0209be34,
                                     (s32(*)()) func_0209ba74,
                                     (s32(*)()) func_0209ba70,
                                     (s32(*)()) func_0209ba6c,
                                     (s32(*)()) func_0209b9fc,
                                     (s32(*)()) func_0209b9b8,
                                     (s32(*)()) func_0209b97c,
                                     (s32(*)()) func_0209b8b4};

void func_0209be50(struct Unk0209ba74 *a0) {
    struct Unk0209ba74B *v1;
    s32 v2;
    s32 *v3;
    s32 v4;
    s16 *v5;
    const struct Unk0212be60 *v11;
    s32 v6;
    struct Unk021482b8 *v8;
    s32 v9;
    const struct Unk0212bdd0 *v10;
    NNSG2dBinaryFileHeader *v12;
    NNSG2dBinaryFileHeader *v13;
    void *v14;
    void *v15;
    NNSG2dBinaryFileHeader *v16;
    s32 v17;
    s32 v18;
    u8 *v19;
    s32 v20;
    s32 v21;
    void *v29;
    s32 v30;
    s16 *v31;
    u16 *v32;
    s32 v33;
    s32 v34;
    u16 *v35;
    u16 *v36;
    s32 v37;
    s32 *v39;
    struct Unk0209ba74B *v38;
    struct Unk021482b8 *v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;

    v1 = &a0->mUnk_1cc0;
    v2 = v1->mUnk_08;
    v3 = &a0->mUnk_1ce0;
    v4 = v1->mUnk_0a;
    v5 = &a0->mUnk_1ce8;
    v8 = func_020ff59c(v2, v4);
    v6 = 0;
    v9 = 0;
    v10 = 0;
    v11 = &data_0212be60[a0->mUnk_1cc0.mUnk_00];
    switch (a0->mUnk_1cc0.mUnk_00) {
        case 0:
            v6 = 0x24;
            break;
        case 1:
            v6 = 0x25;
            break;
        case 2:
            v6 = 0x26;
            break;
        case 3:
            v6 = 0x27;
            break;
        case 4:
            v6 = 0x28;
            break;
    }
    func_020ff1b4(v6);
    v12 = func_020ff0dc(v6, v11->mUnk_00);
    v13 = func_020ff0dc(v6, v11->mUnk_04);
    v14 = func_020ff0dc(v6, v11->mUnk_08);
    v15 = func_020ff0dc(v6, v11->mUnk_0c);
    v16 = func_020ff0dc(v6, v11->mUnk_10);
    func_0210350c(2, v12);
    func_02103540(2, v13);
    func_021034d8(2, v14);
    func_0210334c(2, v15);
    func_021032f0(2, v16);
    func_020ed458(v6, v11->mUnk_14, v11->mUnk_18, (u8 *) "", v11->mUnk_1c);
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 1;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    v17 = v1->mUnk_00;
    switch (v17) {
        case 0:
            v9 = 0x30;
            v10 = &data_0212bdd0;
            break;
        case 1:
            v9 = 0x32;
            v10 = &data_0212bde8;
            break;
        case 2:
            v9 = 0x34;
            v10 = &data_0212bddc;
            break;
        case 3:
            v18 = v8->mUnk_00.mUnk_02;
            switch (v18) {
                case 0x1f:
                    v10 = &data_0212be54;
                    v9 = 0x48;
                    break;
                case 0:
                    v9 = 0x38;
                    v10 = &data_0212bdf4;
                    break;
                case 1:
                    v9 = 0x39;
                    v10 = &data_0212be00;
                    break;
                case 2:
                    v9 = 0x3a;
                    v10 = &data_0212be0c;
                    break;
                case 3:
                    v9 = 0x3b;
                    v10 = &data_0212be18;
                    break;
                case 4:
                    v9 = 0x3c;
                    v10 = &data_0212be24;
                    break;
                case 5:
                    v9 = 0x3d;
                    v10 = &data_0212be30;
                    break;
                case 6:
                    v9 = 0x3e;
                    v10 = &data_0212be3c;
                    break;
                case 7:
                    v10 = &data_0212be48;
                    v9 = 0x3f;
                    break;
            }
            break;
    }
    if (v10 != 0) {
        func_020ff1b4(v9);
        v19 = v10->mUnk_08;
        func_020ed370(v9, v10->mUnk_00, v10->mUnk_04, v19, v19);
    }
    if (v1->mUnk_00 != 4) {
        func_020ed59c(2, 0, 3);
    }
    func_020ed59c(2, 1, 8);
    a0->mUnk_08 = func_020cef48();
    func_020f2774();
    if (*v3 == 0) {
        func_0209d0ac(a0, v15, (struct Unk020f240cT *) v13, v14);
    } else {
        func_0209cfb4(a0, v15, (struct Unk020f240cT *) v13);
    }
    v20 = v1->mUnk_00;
    v21 = v20 == 3 || v20 == 4;
    func_020f1ba4(0, v14, a0->mUnk_28[0].mUnk_00, a0->mUnk_28[0].mUnk_02,
                  func_020ed624(2, v21, v8->mUnk_00.mUnk_06, 0));
    if (v1->mUnk_00 == 4) {
        struct Unk0213d2e0 b32 = {
            {{0x23be, 0x23c8}, {0x23bf, 0x23c9}, {0x23c0, 0x23ca}, {0x23c1, 0x23cb}, {0x23c2, 0x23cc}}};

        v29 = func_01ffdb08(*v5);
        v30 = func_02027554(v29);
        v31 = v5;
        v32 = func_020cbbe8(data_02159e30->mUnk_24, b32.mUnk_00[v30][func_020280f0(v29)],
                            (u16 *) (((struct Unk0209be50 *) v31)->mUnk_02[((struct Unk0209be50 *) v31)->mUnk_00]));
    } else {
        v32 = func_020ed624(2, v21, v8->mUnk_00.mUnk_06, 1);
    }
    func_020f1ba4(0, v14, a0->mUnk_28[1].mUnk_00, a0->mUnk_28[1].mUnk_02, v32);
    v6 = func_0209b034(v8, a0->mUnk_1cc0.mUnk_00);
    {
        u16 b52[12];

        func_0209ac14(b52, 0xc, v6 * a0->mUnk_04);
        func_020f1d00(0, a0->mUnk_28[2].mUnk_00);
        func_020f1a44(0, data_02159eb4->mUnk_1dec[2].mUnk_18, a0->mUnk_28[2].mUnk_00, a0->mUnk_28[2].mUnk_02, b52, 7);
    }
    v33 = v1->mUnk_00;
    switch (v33) {
        case 2:
            v34 = 0xcb;
            break;
        case 4:
            v34 = 0xc9;
            break;
        default:
            v34 = 0xca;
            break;
    }
    v35 = func_020cbbe8(data_02159e30->mUnk_24, v34, 0);
    v36 = func_020cbbe8(data_02159e30->mUnk_24, 0xca, (u16 *) 1);
    func_020f1ba4(0, v14, a0->mUnk_28[6].mUnk_00, a0->mUnk_28[6].mUnk_02, v35);
    func_020f1ba4(0, v14, a0->mUnk_28[7].mUnk_00, a0->mUnk_28[7].mUnk_02, v36);
    v37 = v1->mUnk_00;
    if (v37 != 4 && v37 != 3) {
        func_0211a450(v1->mUnk_08 & 0xff, (u16) v1->mUnk_0a);
        func_0211a438();
    }
    v38 = &a0->mUnk_1cc0;
    v39 = &a0->mUnk_1ce0;
    v40 = func_020ff59c(v38->mUnk_08, v38->mUnk_0a);
    v41 = a0->mUnk_04;
    v6 = v41 == 0 ? 1 : 0;
    v42 = v38->mUnk_00;
    if (v42 != 2) {
        v43 = a0->mUnk_08 < func_0209b034(v40, v42);
        v6 |= v43;
    }
    v44 = v6;
    v45 = *v39 == 0 ? 0xa : 3;
    func_02102c14(2, v45, v44);
    func_020f9a28();
    func_020f860c();
    data_02159eb4->mUnk_1dec[0].mUnk_44 = 3;
}

void func_0209be4c(void) {}

void func_0209be34(struct Unk0209be34 *a0) {
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
}
