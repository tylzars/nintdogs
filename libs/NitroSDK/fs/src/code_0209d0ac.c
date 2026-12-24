#include "code_0209d0ac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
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
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02085d14.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cf19c.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020ed8a0.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "registers.h"

static char data_0213dd44[] = "/ht_shopUp_bg_03.NCGR";
static char data_0213dbe0[] = "/ht_shop_bg_05.NCGR";
static char data_0213dd5c[] = "/ht_shopUp_bg_03.NSCR";
static char data_0213dd74[] = "/ht_shopUp_bg_00.NCLR";
static char data_0213db7c[] = "/ht_shop_bg_01.NCLR";
static char data_0213dc6c[] = "/ht_shopUp_bg_00.NCGR";
static char data_0213dcfc[] = "/ht_shopUp_bg_02.NSCR";
static char data_0213dc84[] = "/ht_shopUp_bg_00.NSCR";
static char data_0213dc54[] = "/ht_shop_obj_00.NCLR";
static char data_0213dcb4[] = "/ht_shopUp_bg_02.NCLR";
static char data_0213dccc[] = "/ht_shopUp_bg_02.NCGR";
static char data_0213dce4[] = "/ht_shopUp_bg_05.NCGR";
static char data_0213db54[] = "/ht_shop_bg_03.NCGR";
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
const struct Unk0209e17cC data_0212bf00 = {(u8 *) data_0213dd74, (u8 *) data_0213dc6c, (u8 *) data_0213dc84};
static char data_0213dd14[] = "/ht_shopUp_bg_03.NCLR";
const struct Unk0209e17cC data_0212bf0c = {(u8 *) data_0213dcb4, (u8 *) data_0213dccc, (u8 *) data_0213dcfc};
const struct Unk0209e17cC data_0212bf18 = {(u8 *) data_0213dd14, (u8 *) data_0213dd44, (u8 *) data_0213dd5c};
struct Unk0209ff1cY data_0213db0c = {0x2c, 0, 0x4c, 0x8a};
static char data_0213dbcc[] = "/ht_shop_bg_00.NCLR";
static char data_0213dbb8[] = "/ht_shop_bg_02.NCLR";
static char data_0213dc9c[] = "/ht_shopUp_bg_05.NCLR";
static char data_0213dbf4[] = "/ht_shop_obj_03.NCLR";
static char data_0213dc0c[] = "/ht_shop_obj_02.NCLR";
static char data_0213db40[] = "/ht_shop_bg_03.NCLR";
static char data_0213dd2c[] = "/ht_shopUp_bg_05.NSCR";
const struct Unk0209e17cC data_0212bf24 = {(u8 *) data_0213dc9c, (u8 *) data_0213dce4, (u8 *) data_0213dd2c};
static char data_0213dba4[] = "/ht_shop_bg_01.NCGR";
static char data_0213dc24[] = "/ht_shop_obj_00.NCLR";
static char data_0213db2c[] = "/ht_shop_bg_02.NCGR";
static char data_0213db68[] = "/ht_shop_bg_05.NCLR";
static char data_0213db90[] = "/ht_shop_bg_00.NCGR";
static char data_0213dc3c[] = "/ht_shop_obj_01.NCLR";
const struct Unk0209e17cB data_0212bf30[5] = {{(u8 *) data_0213dc54, (u8 *) data_0213dbcc, (u8 *) data_0213db90},
                                              {(u8 *) data_0213dc24, (u8 *) data_0213db68, (u8 *) data_0213dbe0},
                                              {(u8 *) data_0213dc0c, (u8 *) data_0213dbb8, (u8 *) data_0213db2c},
                                              {(u8 *) data_0213dbf4, (u8 *) data_0213db40, (u8 *) data_0213db54},
                                              {(u8 *) data_0213dc3c, (u8 *) data_0213db7c, (u8 *) data_0213dba4}};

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

void func_0209e178(void) {}

void func_0209e134(struct Unk0209e134 *a0) {
    if (a0->mUnk_1cc0 == 1 && !data_02159eb4->mUnk_bc) {
        a0->mUnk_938 = 0;
    } else {
        a0->mUnk_938 = 5;
    }
    a0->mUnk_92c = 0;
}

void func_0209dc90(struct Unk0209dc90W *a0) {
    s32 v1;
    struct Unk0209dc90X *v2;
    struct Unk0215a028 *v3;
    s32 v5;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v11;
    s32 v12;
    s32 v17;
    s32 v14;
    s32 v18;
    s32 v19;
    s32 v20;

    v1 = a0->mUnk_938;
    v2 = &a0->mUnk_1cc0;
    switch (v1) {
        case 0:
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            func_020d2c64(8, 0x2580, 0, 0, (s32(*)()) 1);
            a0->mUnk_938 = 5;
            return;
        case 1:
            func_0209fea8(&a0->mUnk_00);
            v3 = data_02159eb4;
            if (v3->mUnk_48b8 == 1) {
                v11 = data_0214d624.mUnk_01;
                a0->mUnk_1c18 = data_0214d624.mUnk_00;
                a0->mUnk_1c1a = v11;
                if (v2->mUnk_00 != 1) {
                    a0->mUnk_938 = 4;
                    return;
                }
                func_020d2c64(8, 0x2582, 0, 0, 0);
                a0->mUnk_938 = 3;
                return;
            }
            if (v3->mUnk_4860 == 0) {
                return;
            }
            v4 = data_0214d624.mUnk_01;
            v5 = data_0214d624.mUnk_00;
            v6 = func_021027bc(2, v5, v4);
            v7 = -1;
            if ((data_0214d624.mUnk_02 & 2) == 0) {
                return;
            }
            switch (v6) {
                default:
                    if (v6 == 5) {
                        v7 = 2;
                    }
                    break;
                case 3:
                    v7 = 0;
                    break;
                case 4:
                    v7 = 1;
                    break;
            }
            if (v7 < 0) {
                return;
            }
            v8 = func_0209fe74(&a0->mUnk_00, v7);
            if (v8 < 0) {
                return;
            }
            if (v8 < 0 || v8 >= 0x46) {
                v8 = 0;
            }
            v9 = func_0209fe48(&a0->mUnk_00, v7);
            func_0208ff8c(0x21);
            func_02103240(2, v9 + 0x14, func_02103268(2, 0x19));
            func_02102df4(2, a0->mUnk_93c, 0, (s16) (v7 * 0x30));
            func_02102c14(2, a0->mUnk_93c, 1);
            a0->mUnk_1c18 = v5;
            a0->mUnk_1c1a = v4;
            func_020f9614(0);
            *(struct Unk0209dc90P *) &v2->mUnk_08 = *(struct Unk0209dc90P *) &a0->mUnk_68[v8];
            v2->mUnk_0c = a0->mUnk_00.mUnk_48;
            a0->mUnk_938 = 2;
            return;
        case 2:
            a0->mUnk_92c = a0->mUnk_92c + 1;
            if (a0->mUnk_92c <= 0xa) {
                return;
            }
            func_02102c14(2, a0->mUnk_93c, 0);
            a0->mUnk_92c = 0;
            a0->mUnk_938 = -1;
            v12 = v2->mUnk_00;
            switch (v12) {
                case 0:
                case 1:
                case 2:
                    func_020f8490(0);
                    return;
                case 3:
                    func_020f8490(1);
                    return;
                case 4:
                    v14 = (u16) ((u32) ((u16) ((u32) OS_GetTick() * 0x10dcd + 1) * 3) >> 0x10);
                    for (v17 = 0; v17 < 3; v17++) {
                        a0->mUnk_1cea[v17] = (v14 + v17) % 3;
                    }
                    func_020f8470();
                    return;
            }
            break;
        case 3:
            v17 = data_02159e64->mUnk_9a;
            switch (v17) {
                default:
                    return;
                case 0:
                    func_0208920c(0x1e);
                    v2->mUnk_18 = 1;
                    a0->mUnk_938 = -1;
                    return;
                case 1:
                    func_020f9aa8();
                    a0->mUnk_938 = 1;
                    return;
            }
            break;
        case 4:
            if (data_02159eb4->mUnk_48bc != 1) {
                return;
            }
            v18 = v2->mUnk_00;
            switch (v18) {
                case 2:
                    func_020f84bc();
                    return;
                case 4:
                    func_020f8480();
                    return;
                default:
                    func_0208920c(0x1e);
                    v2->mUnk_18 = 1;
                    return;
            }
            break;
        case 5:
            v19 = 1;
            v20 = data_02159e64->mUnk_6c;
            if (v20 != 1 && v20 != 8) {
                v19 = 0;
            }
            if (v19 != 0) {
                return;
            }
            func_020f9614(1);
            a0->mUnk_938 = 1;
            return;
        default:
            return;
    }
}

void func_0209dc18(struct Unk0209ff1cX *a0) {
    s32 v1;
    s32 v2;

    v1 = func_0209fe30(&a0->mUnk_00);
    v2 = -0x20 - v1 % 0x60;
    if (data_02159eb4->mUnk_ac == 3) {
        v2 = 0;
    }
    reg_G2S_DB_BG2OFS = 0x1ff0000 & (v2 << 0x10);
}

void func_0209dc14(void) {}

void func_0209db9c(struct Unk0209b9fcZ *a0) {
    switch (data_02159eb4->mUnk_bc - 0x18) {
        case 0:
        case 2:
            func_02102080(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
            break;
        case 1:
        case 3:
            func_02003db4(0xa);
            func_02102030(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
            break;
    }
}

void func_0209da90(void) {
    s32 v2;
    s32 v3;

    switch (data_02159eb4->mUnk_bc - 0x18) {
        case 0:
            if (func_02101ff4() == 0) {
                return;
            }
            func_020edc34();
            func_02101fd8();
            break;
        case 2:
            if (func_02101ff4() == 0) {
                return;
            }
            v2 = 1;
            v3 = data_02159e64->mUnk_6c;
            if (v3 != 1 && v3 != 8) {
                v2 = 0;
            }
            if (v2 != 0) {
                return;
            }
            func_020edc34();
            func_02101fd8();
            break;
        case 1:
        case 3:
            if (func_02101ff4() == 0) {
                return;
            }
            if (func_020039e4() == 0) {
                return;
            }
            func_020edc34();
            func_02101fd8();
            break;
        default:
            func_020edc34();
            func_02101fd8();
            break;
    }
}

void func_0209da34(struct Unk0209da34Z *a0) {
    s32 v1;

    func_020ed2fc(a0->mUnk_934, (u8 *) "/ht_shop_bg_00.NSCR", 2);
    func_020d2c38();
    v1 = data_02159eb4->mUnk_b4;
    if (v1 != 0x19 && v1 != 0x1b) {
        return;
    }
    func_02003c48(0xa);
}

void func_0209d90c(struct Unk0209d90cY *a0) {
    struct Unk0215a028 *v1;
    struct Unk0209d90cZ *v2;
    s32 v3;

    v1 = data_02159eb4;
    v2 = &a0->mUnk_1cc0;
    if (v1->mUnk_11160 != 0) {
        return;
    }
    if (data_02159e64->mUnk_a4 == 0) {
        return;
    }
    v3 = v1->mUnk_b4;
    switch (v3) {
        case 0x1b:
            if (a0->mUnk_930 != 0) {
                if (func_020d626c() == 0) {
                    return;
                }
                data_02159eb4->mUnk_4868 = 1;
                return;
            }
            if (func_02003a50() == 0) {
                return;
            }
            func_020d62d8(v2->mUnk_0a);
            a0->mUnk_930 = 1;
            break;
        case 0x19:
            if (func_02003a50() == 0) {
                return;
            }
            data_02159eb4->mUnk_4868 = 1;
            break;
        default:
            v1->mUnk_4868 = 1;
            break;
    }
}

u16 *func_0209d824(s32 a0, s32 a1) {
    s32 v5;
    s32 v4;
    struct Unk0209d824Z *v3;
    u16 *v2;
    struct Unk0209d824 *v1;

    v1 = &data_02159eb4->mUnk_1000.mUnk_d84;
    v2 = 0;
    v3 = (struct Unk0209d824Z *) func_020ff59c(v1->mUnk_08, v1->mUnk_0a);
    if (a0 != 0x30005) {
        if (a0 == 0x30006) {
            v4 = v1->mUnk_00;
            switch (v4) {
                case 0:
                case 1:
                case 2:
                    v5 = 0;
                    v2 = func_020ed624(2, v5, v3->mUnk_06, v5);
                    break;
                case 3:
                case 4:
                    v2 = func_020ed624(2, 1, v3->mUnk_06, 0);
                    break;
            }
        }
    } else {
        v2 = func_020cabcc(func_020280f0(func_01ffdb08(data_02159eb4->mUnk_1dac)), a1);
    }
    return v2;
}

s32 func_0209d6c4(struct Unk0209ba74 *a0) {
    struct Unk0209ba74B *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 (*v6)();
    s32 (*v7)();
    s32 (*v8)();
    s32 (*v9)();
    s32 (*v10)();

    v1 = &a0->mUnk_1cc0;
    v2 = 0;
    v4 = func_0209b034(func_020ff59c(v1->mUnk_08, v1->mUnk_0a), a0->mUnk_1cc0.mUnk_00);
    if (a0->mUnk_04 != 0) {
        v5 = v1->mUnk_00;
        switch (v5) {
            case 2:
                if (a0->mUnk_04 * v4 + a0->mUnk_08 <= 0x5f5e0ff) {
                    v2 = 1;
                } else {
                    v6 = 0;
                    func_020d2c64(8, 0x2455, (s32(*)()) 1, v6, v6);
                }
                break;
            case 4:
                if (func_020d04f8() >= 3) {
                    v8 = 0;
                    func_020d2c64(8, 0x2390, v8, v8, v8);
                } else if (a0->mUnk_08 - v4 >= 0) {
                    v2 = 1;
                } else {
                    v7 = 0;
                    func_020d2c64(8, 0x2329, v7, v7, v7);
                }
                break;
            case 3:
                if (a0->mUnk_08 - a0->mUnk_04 * v4 >= 0) {
                    v2 = 1;
                } else {
                    v9 = 0;
                    func_020d2c64(8, 0x2329, v9, v9, v9);
                }
                break;
            default:
                if (a0->mUnk_08 - a0->mUnk_04 * v4 >= 0) {
                    v2 = 1;
                } else {
                    v10 = 0;
                    func_020d2c64(8, 0x2329, v10, v10, v10);
                }
                break;
        }
    }
    return v2;
}

void func_0209d5f8(struct Unk0209ba74 *a0) {
    struct Unk0209ba74B *v1;
    s32 v2;
    s32 v3;
    s32 (*v4)();
    s32 v5;

    v1 = &a0->mUnk_1cc0;
    v2 = func_0209b034(func_020ff59c(v1->mUnk_08, v1->mUnk_0a), a0->mUnk_1cc0.mUnk_00);
    v3 = 0;
    v4 = 0;
    if (a0->mUnk_1cc0.mUnk_00 == 2) {
        if ((a0->mUnk_04 + 1) * v2 + a0->mUnk_08 > 0x5f5e0ff) {
            v3 = 0x2455;
            v4 = (s32(*)()) 1;
        }
    } else {
        v5 = a0->mUnk_04;
        if (v5 >= 0x63 - a0->mUnk_00) {
            v3 = 0x23f1;
        } else if (a0->mUnk_08 < (v5 + 1) * v2) {
            v3 = 0x2329;
        }
    }
    if (v3 == 0) {
        return;
    }
    func_020d2c64(8, v3, v4, 0, 0);
}

void func_0209d0ac(struct Unk0209ba74 *a0, Unk02085d14 *a1, struct Unk020f240cT *a2, struct Unk02085ce8 *a3) {
    s32 v1;
    struct Unk0209ba74B *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0209d0acW *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk0209ba74B *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v18;
    s32 v19;
    struct Unk0209ba74B *v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    struct Unk0209d0acV b8;
    struct Unk0209d0acU b16;
    struct Unk0209d0acT b24;

    a0->mUnk_28[0].mUnk_00 = 0xe;
    v1 = 0;
    a0->mUnk_28[0].mUnk_02 = v1;
    a0->mUnk_28[1].mUnk_00 = 0xf;
    a0->mUnk_28[1].mUnk_02 = 1;
    a0->mUnk_28[2].mUnk_00 = 0x10;
    a0->mUnk_28[2].mUnk_02 = 2;
    a0->mUnk_28[3].mUnk_00 = 0x11;
    a0->mUnk_28[3].mUnk_02 = 3;
    a0->mUnk_28[4].mUnk_00 = 0x12;
    a0->mUnk_28[4].mUnk_02 = 4;
    a0->mUnk_28[5].mUnk_00 = 0x13;
    a0->mUnk_28[5].mUnk_02 = 5;
    a0->mUnk_28[6].mUnk_00 = 0x14;
    a0->mUnk_28[6].mUnk_02 = 6;
    a0->mUnk_28[7].mUnk_00 = 0x15;
    a0->mUnk_28[7].mUnk_02 = 7;
    v2 = &a0->mUnk_1cc0;
    v3 = 0;
    v4 = 0;
    do {
        func_020f2314(v3, a1, a2, a0->mUnk_28[v1].mUnk_00, v3);
        func_020f1d00(v4, a0->mUnk_28[v1].mUnk_00);
        v1++;
    } while (v1 < 8);
    func_020f1ba4(0, a3, a0->mUnk_28[4].mUnk_00, a0->mUnk_28[4].mUnk_02, func_020ed624(2, 1, 0x2328, 0));
    v5 = 0;
    for (v6 = v5; v6 < 0xc8; v6++) {
        v7 = func_020cf4e4((s16) v6);
        if (v7->mUnk_02 == v2->mUnk_08 && v7->mUnk_00 == v2->mUnk_0a) {
            v5 = 1;
            a0->mUnk_00 = v7->mUnk_03;
            if (v2->mUnk_04 == 4) {
                v10 = 0;
                if (func_020d04f8() > 0) {
                    do {
                        v11 = v10;
                        v10++;
                        if (v7->mUnk_00 == func_0209a238(v11)->mUnk_06) {
                            a0->mUnk_00 = a0->mUnk_00 - 1;
                        }
                    } while (v10 < func_020d04f8());
                }
            }
            v8 = a0->mUnk_00;
            v9 = v8 / 0xa;
            b8.mUnk_00 = 0x78;
            b8.mUnk_02 = v9 % 0xa + 0x30;
            b8.mUnk_06 = 0;
            b8.mUnk_04 = v8 % 0xa + 0x30;
            func_020f1d00(0, a0->mUnk_28[5].mUnk_00);
            func_020f1a44(0, data_02159eb4->mUnk_1dec[2].mUnk_18, a0->mUnk_28[5].mUnk_00, a0->mUnk_28[5].mUnk_02, &b8,
                          7);
            break;
        }
    }
    if (v5 == 0) {
        b16.mUnk_00 = 0x78;
        b16.mUnk_06 = 0;
        b16.mUnk_02 = 0x30;
        b16.mUnk_04 = 0x30;
        func_020f1d00(0, a0->mUnk_28[5].mUnk_00);
        func_020f1a44(0, data_02159eb4->mUnk_1dec[2].mUnk_18, a0->mUnk_28[5].mUnk_00, a0->mUnk_28[5].mUnk_02, &b16, 7);
    }
    a0->mUnk_04 = 0;
    v12 = &a0->mUnk_1cc0;
    v13 = func_0209b034(func_020ff59c(v12->mUnk_08, v12->mUnk_0a), a0->mUnk_1cc0.mUnk_00);
    if (a0->mUnk_1cc0.mUnk_00 == 2) {
        v14 = a0->mUnk_04;
        v15 = 0;
        if (v14 < a0->mUnk_00 && (v14 + 1) * v13 + a0->mUnk_08 <= 0x5f5e0ff) {
            v15 = 1;
        }
    } else {
        v16 = a0->mUnk_04;
        v15 = 0;
        if (v16 < 0x63 - a0->mUnk_00 && a0->mUnk_08 >= (v16 + 1) * v13) {
            v15 = 1;
        }
    }
    if (v15 != 0) {
        a0->mUnk_04++;
    }
    v18 = a0->mUnk_04;
    v19 = v18 / 0xa;
    b24.mUnk_00 = 0x78;
    b24.mUnk_02 = v19 % 0xa + 0x30;
    b24.mUnk_06 = 0;
    b24.mUnk_04 = v18 % 0xa + 0x30;
    func_020f1d00(0, a0->mUnk_28[3].mUnk_00);
    func_020f1a44(0, data_02159eb4->mUnk_1dec[2].mUnk_18, a0->mUnk_28[3].mUnk_00, a0->mUnk_28[3].mUnk_02, &b24, 7);
    a0->mUnk_0c = 2;
    a0->mUnk_10 = 3;
    func_02102c14(2, 4, 0);
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
    func_02102c14(2, 7, 0);
    v20 = &a0->mUnk_1cc0;
    v21 = func_0209b034(func_020ff59c(v20->mUnk_08, v20->mUnk_0a), a0->mUnk_1cc0.mUnk_00);
    if (a0->mUnk_1cc0.mUnk_00 == 2) {
        v22 = a0->mUnk_04;
        v23 = 0;
        if (v22 < a0->mUnk_00 && (v22 + 1) * v21 + a0->mUnk_08 <= 0x5f5e0ff) {
            v23 = 1;
        }
    } else {
        v24 = a0->mUnk_04;
        v23 = 0;
        if (v24 < 0x63 - a0->mUnk_00 && a0->mUnk_08 >= (v24 + 1) * v21) {
            v23 = 1;
        }
    }
    if (v23 == 0) {
        func_02102c14(2, 6, 1);
    }
    if (a0->mUnk_04 <= 0) {
        func_02102c14(2, 7, 1);
    }
    func_02102c14(2, 9, 0);
    func_02102c14(2, 0xa, 0);
    func_02102c14(2, 0xc, 0);
    func_02102c14(2, 0xd, 0);
}
