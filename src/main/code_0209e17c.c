#include "main/code_0209e17c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d21e4.h"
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
#include "screen_data_unpack.h"
#include "code_0209dc90.h"
#include "code_0209d0ac.h"

const struct Unk0209e17cC data_0212bf00 = {(u8 *) "/ht_shopUp_bg_00.NCLR", (u8 *) "/ht_shopUp_bg_00.NCGR",
                                           (u8 *) "/ht_shopUp_bg_00.NSCR"};
const struct Unk0209e17cC data_0212bf0c = {(u8 *) "/ht_shopUp_bg_02.NCLR", (u8 *) "/ht_shopUp_bg_02.NCGR",
                                           (u8 *) "/ht_shopUp_bg_02.NSCR"};
const struct Unk0209e17cC data_0212bf18 = {(u8 *) "/ht_shopUp_bg_03.NCLR", (u8 *) "/ht_shopUp_bg_03.NCGR",
                                           (u8 *) "/ht_shopUp_bg_03.NSCR"};
const struct Unk0209e17cC data_0212bf24 = {(u8 *) "/ht_shopUp_bg_05.NCLR", (u8 *) "/ht_shopUp_bg_05.NCGR",
                                           (u8 *) "/ht_shopUp_bg_05.NSCR"};
const struct Unk0209e17cB data_0212bf30[5] = {
    {(u8 *) "/ht_shop_obj_00.NCLR", (u8 *) "/ht_shop_bg_00.NCLR", (u8 *) "/ht_shop_bg_00.NCGR"},
    {(u8 *) "/ht_shop_obj_00.NCLR", (u8 *) "/ht_shop_bg_05.NCLR", (u8 *) "/ht_shop_bg_05.NCGR"},
    {(u8 *) "/ht_shop_obj_02.NCLR", (u8 *) "/ht_shop_bg_02.NCLR", (u8 *) "/ht_shop_bg_02.NCGR"},
    {(u8 *) "/ht_shop_obj_03.NCLR", (u8 *) "/ht_shop_bg_03.NCLR", (u8 *) "/ht_shop_bg_03.NCGR"},
    {(u8 *) "/ht_shop_obj_01.NCLR", (u8 *) "/ht_shop_bg_01.NCLR", (u8 *) "/ht_shop_bg_01.NCGR"}};
struct Unk0209ff1cY data_0213db0c = {0x2c, 0, 0x4c, 0x8a};

struct Unk02145f98B data_0213dd8c = {0,
                                     '----',
                                     'Shop',
                                     (s32(*)()) func_0209e17c,
                                     (s32(*)()) func_0209e178,
                                     (s32(*)()) func_0209e134,
                                     (s32(*)()) func_0209dc90,
                                     (s32(*)()) func_0209dc18,
                                     (s32(*)()) func_0209dc14,
                                     (s32(*)()) func_0209db9c,
                                     (s32(*)()) func_0209da90,
                                     (s32(*)()) func_0209da34,
                                     (s32(*)()) func_0209d90c};

void func_0209e17c(struct Unk0209ff1cX *a0) {
    s32 v1;
    struct Unk0209e17c *v2;
    const struct Unk0209e17cB *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk02123cfc_108 *v9;
    s32 v10;
    NNSG2dBinaryFileHeader *v11;
    void *v12;
    NNSG2dBinaryFileHeader *v13;
    void *v14;
    NNSG2dBinaryFileHeader *v15;
    u32 v16;
    s32 v17;
    const struct Unk0209e17cC *v18;
    u8 *v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    struct Unk0209ff1cW *v31;
    s32 v32;
    s32 v33;
    s32 (*v34)();
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    struct Unk0215a028 *v51;

    v1 = func_020ce8c4();
    v2 = (struct Unk0209e17c *) &a0->mUnk_8c[3610];
    v3 = &data_0212bf30[a0->mUnk_1cc0];
    if (v2->mUnk_10 != 0) {
        func_0209a3ac(v1);
        v2->mUnk_10 = 0;
    }
    v4 = v2->mUnk_00;
    v5 = 0;
    if (v4 == 2) {
        a0->mUnk_928 = func_0209a9fc((struct Unk0209a9fc *) &a0->mUnk_68, 0x46, v2->mUnk_04);
    } else if (v4 == 4) {
        a0->mUnk_928 = func_0209a5a0((struct Unk0209a5a0 *) &a0->mUnk_68, 0x46, 4);
    } else if (v4 == 3) {
        a0->mUnk_928 = func_0209a5a0((struct Unk0209a5a0 *) &a0->mUnk_68, 0x46, 3);
    } else {
        switch (v4) {
            case 0:
                v5 = v1 >= 0x2710 ? 7 : v1 >= 0x12c ? 3 : 1;
                break;
            case 1:
                v5 = v1 >= 0x2710 ? 0x3f : v1 >= 0x12c ? 0x1b : 1;
                break;
        }
        a0->mUnk_928 = func_0209ab74((struct Unk0209ab74 *) &a0->mUnk_68, 0x46, v5);
    }
    v6 = v2->mUnk_00;
    switch (v6) {
        case 0:
            func_020ff1b4(1);
            func_020ff1b4(2);
            func_020ff1b4(4);
            func_020ff1b4(5);
            func_020ff1b4(7);
            func_020ff1b4(3);
            a0->mUnk_934 = 0x1d;
            break;
        case 1:
            func_020ff1b4(1);
            func_020ff1b4(2);
            func_020ff1b4(4);
            func_020ff1b4(5);
            func_020ff1b4(7);
            func_020ff1b4(3);
            a0->mUnk_934 = 0x1e;
            break;
        case 2:
            v7 = v2->mUnk_04;
            switch (v7) {
                case 0:
                    func_020ff1b4(1);
                    break;
                case 1:
                    func_020ff1b4(2);
                    break;
                case 2:
                    func_020ff1b4(3);
                    break;
                case 3:
                    func_020ff1b4(4);
                    break;
                case 4:
                    func_020ff1b4(5);
                    break;
                case 5:
                    func_020ff1b4(6);
                    break;
                case 6:
                    func_020ff1b4(7);
                    break;
            }
            a0->mUnk_934 = 0x1f;
            break;
        case 3:
            a0->mUnk_934 = 0x20;
            break;
        case 4:
            v8 = 0;
            if (a0->mUnk_928 > 0) {
                v9 = (struct Unk02123cfc_108 *) a0->mUnk_940;
                do {
                    func_020c6a7c(func_020ff0ac(), (u16) ((struct Unk021482b8B *) &a0->mUnk_68)[v8].mUnk_02,
                                  ((struct Unk021482b8B *) &a0->mUnk_68)[v8].mUnk_1c & 0xff, v9);
                    v8++;
                    v9++;
                } while (v8 < a0->mUnk_928);
            }
            a0->mUnk_934 = 0x21;
            break;
    }
    v10 = a0->mUnk_934;
    func_020ff1b4(v10);
    v11 = func_020ff0dc(v10, (u8 *) "/ht_shop_00.bnbl");
    v12 = func_020ff0dc(v10, (u8 *) "/ht_shop_00.bncl");
    v13 = func_020ff0dc(v10, (u8 *) "/ht_shop_00.bnll");
    v14 = func_020ff0dc(v10, (u8 *) "/ht_shop_obj_00.nce.bncd");
    v15 = func_020ff0dc(v10, v3->mUnk_00);
    func_0210350c(2, v11);
    func_02103540(2, v12);
    func_021034d8(2, v13);
    func_0210334c(2, v14);
    func_021032f0(2, v15);
    func_020ed458(v10, v3->mUnk_04, v3->mUnk_08, (u8 *) "/ht_shopMask_bg_00.NSCR", (u8 *) "/ht_shopScroll_bg_00.NSCR");
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 6;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    v16 = v2->mUnk_00;
    if (v16 <= 3) {
        switch (v16) {
            case 0:
                v17 = 0x2f;
                v18 = &data_0212bf00;
                break;
            case 2:
                v17 = 0x33;
                v18 = &data_0212bf0c;
                break;
            case 3:
                v17 = 0x35;
                v18 = &data_0212bf18;
                break;
            case 1:
                v18 = &data_0212bf24;
                v17 = 0x31;
                break;
        }
        func_020ff1b4(v17);
        v19 = v18->mUnk_08;
        func_020ed370(v17, v18->mUnk_00, v18->mUnk_04, v19, v19);
    }
    if (v2->mUnk_00 != 4) {
        func_020ed59c(2, 0, 3);
    }
    func_020ed59c(2, 1, 8);
    func_020f2774();
    v20 = 0;
    v21 = 0;
    v22 = 0;
    do {
        func_020f2314(v21, v14, v12, v20 + 0xa, v21);
        func_020f1d00(v22, v20 + 0xa);
        v20++;
    } while (v20 < 0xa);
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    v23 = data_02159eb4->mUnk_bc;
    if (v23 == 6 || v23 == 0x18 || v23 == 0x1a) {
        v2->mUnk_0c = 0;
    }
    {
        u16 b40[8] = {0x1b, 0x14, 0xa, 0xf, 5, 0x20, 0, 0x25};
        struct Unk0209ff1cW b56;

        v31 = &b56;
        v31->mUnk_00 = data_0213db0c;
        func_0209ff1c(&a0->mUnk_00, (s32(*)())(func_0209ea14), v31, b40, 8, 5, 0x30, a0->mUnk_928, v2->mUnk_0c);
    }
    v32 = v2->mUnk_00;
    if (v32 == 1) {
        if (v2->mUnk_14 == 0) {
            func_020d2c64(8, 0x2581, 0, 0, 0);
            v2->mUnk_14 = 1;
        }
    } else {
        v33 = 0;
        v34 = 0;
        switch (v32) {
            case 0:
                v33 = 0x23f0;
                break;
            case 3:
                v33 = 0x24b8;
                break;
            case 4:
                v33 = 0x238d;
                if (func_020d01f8() == 0) {
                    v34 = (s32(*)()) 1;
                }
                break;
        }
        if (v2->mUnk_14 == 0 && v33 != 0) {
            func_020d2c64(8, v33, v34, 0, (s32(*)()) 1);
            v2->mUnk_14 = 1;
        }
    }
    func_02102c14(2, 0x19, 0);
    func_02102c14(2, 0x1a, 0);
    func_02102c14(2, 0x2a, 0);
    func_02102c14(2, 0x2b, 0);
    v35 = v2->mUnk_00;
    switch (v35) {
        case 4:
            a0->mUnk_93c = 0x2b;
            v36 = 0;
            v37 = 0;
            v38 = 0;
            v39 = 0;
            v40 = 0;
            v41 = 0;
            do {
                func_02102c14(2, (u16) (v36 + 0x14), v37);
                func_02102c14(2, (u16) (v36 + 0x1b), v38);
                func_02102c14(2, (u16) (v36 + 5), v39);
                func_02102c14(2, (u16) (v36 + 0xf), v40);
                func_02102c14(2, (u16) (v36 + 0x25), v41);
                func_02102df4(2, (u16) (v36 + 0xa), 8, 0xb);
                v36++;
            } while (v36 < 5);
            break;
        case 3:
            a0->mUnk_93c = 0x2a;
            v46 = 0;
            v47 = 0;
            v48 = 0;
            v49 = 0;
            v50 = 0;
            do {
                func_02102c14(2, (u16) (v46 + 0x14), v47);
                func_02102c14(2, (u16) (v46 + 0x1b), v48);
                func_02102c14(2, (u16) (v46 + 0x20), v49);
                func_02102c14(2, (u16) v46, v50);
                v46++;
            } while (v46 < 5);
            break;
        default:
            a0->mUnk_93c = 0x2a;
            v42 = 0;
            v43 = 0;
            v44 = 0;
            v45 = 0;
            do {
                func_02102c14(2, (u16) (v42 + 0x20), v43);
                func_02102c14(2, (u16) v42, v44);
                func_02102c14(2, (u16) (v42 + 0x25), v45);
                v42++;
            } while (v42 < 5);
            break;
    }
    func_020f9aec();
    func_020f860c();
    func_020f9614(0);
    if (v2->mUnk_00 == 1) {
        v51 = data_02159eb4;
        if (v51->mUnk_bc == 0) {
            v51->mUnk_11160 = 0x10;
        }
    }
    data_02159eb4->mUnk_1dec[0].mUnk_44 = 3;
}
