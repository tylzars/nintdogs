#include "main/code_020a322c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0206cbc4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209be34.h"
#include "code_020a3908.h"
#include "main/code_0209e17c.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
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
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_020a31f4.h"
#include "code_020a237c.h"
#include "code_020a16b8.h"
#include "code_020a2184.h"

#pragma explicit_zero_data on
#pragma explicit_zero_data reset

struct Unk02145f98B data_0213e26c = {0,
                                     'lSct',
                                     'Hote',
                                     (s32(*)()) func_020a322c,
                                     (s32(*)()) func_020a3228,
                                     (s32(*)()) func_020a31f4,
                                     (s32(*)()) func_020a2428,
                                     (s32(*)()) func_020a2424,
                                     (s32(*)()) func_020a2420,
                                     (s32(*)()) func_020a237c,
                                     (s32(*)()) func_020a21bc,
                                     (s32(*)()) func_020a21b0,
                                     (s32(*)()) func_020a2184};

void func_020a322c(struct Unk020a322cW *a0) {
    s32 *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    void *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u16 v13;
    struct Unk020a322cY *v31;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v27;
    u16 *v28;
    u16 *v29;
    s32 v30;
    s32 v32;
    struct Unk020cf098 *v33;
    struct Unk020a322cX *v34;
    s32 v35;
    s32 v36;
    struct Unk0209a128 *v37;
    u8 b40[2];
    u8 b42[2];

    v1 = &a0->mUnk_1cf4;
    func_020ff1b4(0x2e);
    func_020ff1b4(0x36);
    func_020ff1b4(0x37);
    v2 = func_020ff0dc(0x2e, (u8 *) "/ht_dogHotelSelect_00.bnbl");
    v3 = func_020ff0dc(0x2e, (u8 *) "/ht_dogHotelSelect_00.bncl");
    v4 = func_020ff0dc(0x2e, (u8 *) "/ht_dogHotelSelect_00.bnll");
    v5 = func_020ff0dc(0x2e, (u8 *) "/ht_dogHotelSelect_obj_00.nce.bncd");
    v6 = func_020ff0dc(0x2e, (u8 *) "/ht_dogHotelSelect_obj_00.NCLR");
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_021034d8(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    func_020ed458(0x2e, (u8 *) "/ht_dogHotelSelect_bg_00.NCLR", (u8 *) "/ht_dogHotelSelect_bg_00.NCGR", (u8 *) "",
                  (u8 *) "/ht_dogHotelSelect_bg_00.NSCR");
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 5;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    a0->mUnk_00[0].mUnk_04 = func_020d04f8();
    a0->mUnk_08 = func_020cdf80();
    a0->mUnk_10 = -1;
    a0->mUnk_0c = a0->mUnk_10;
    v7 = 0;
    v8 = 0x80;
    do {
        a0->mUnk_24[v7].mUnk_00 = v8;
        v9 = v7 + 1;
        v10 = a0->mUnk_00[0].mUnk_04 <= v9 / 2 && a0->mUnk_08 <= v7;
        a0->mUnk_24[v7].mUnk_04 = v10;
        v7++;
        v8 += 0x40;
    } while (v7 < 5);
    v7 = 0;
    do {
        v13 = v7;
        a0->mUnk_4c[v7].mUnk_00 = v13;
        a0->mUnk_4c[v7].mUnk_02 = v7 + 8;
        a0->mUnk_4c[v7].mUnk_04 = v7 + 0x10;
        a0->mUnk_4c[v7].mUnk_06 = v13;
        v7++;
    } while (v7 < 8);
    v7 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    do {
        if (v7 % 2 == 0) {
            v22 = -a0->mUnk_24[v7].mUnk_00;
            if (v22 < -0x80) {
                v22 = -0x80;
            } else if (v22 > 0x80) {
                v22 = 0x80;
            }
            v23 = v7 / 2;
            func_02102df4(2, a0->mUnk_4c[v23].mUnk_00, (s16) v22, v16);
            func_02102df4(2, a0->mUnk_4c[v23].mUnk_02, (s16) v22, v17);
            func_02102df4(2, a0->mUnk_4c[v23].mUnk_04, (s16) v22, v18);
        }
        v24 = a0->mUnk_24[v7].mUnk_00;
        if (v24 < -0x80) {
            v24 = -0x80;
        } else if (v24 > 0x80) {
            v24 = 0x80;
        }
        func_02102df4(2, (a0->mUnk_4c + 3)[v7].mUnk_00, (s16) v24, v19);
        func_02102df4(2, (a0->mUnk_4c + 3)[v7].mUnk_02, (s16) v24, v20);
        func_02102df4(2, (a0->mUnk_4c + 3)[v7].mUnk_04, (s16) v24, v21);
        v7++;
    } while (v7 < 5);
    for (v7 = a0->mUnk_00[0].mUnk_04; v7 < 3; v7++) {
        func_02102c14(2, a0->mUnk_4c[v7].mUnk_00, 0);
        func_02102c14(2, a0->mUnk_4c[v7].mUnk_02, 0);
        func_02102c14(2, a0->mUnk_4c[v7].mUnk_04, 0);
    }
    for (v7 = a0->mUnk_08; v7 < 5; v7++) {
        func_02102c14(2, (a0->mUnk_4c + 3)[v7].mUnk_00, 0);
        func_02102c14(2, (a0->mUnk_4c + 3)[v7].mUnk_02, 0);
        func_02102c14(2, (a0->mUnk_4c + 3)[v7].mUnk_04, 0);
    }
    v27 = *v1;
    switch (v27) {
        case 0:
        case 1:
            a0->mUnk_1c = 0;
            func_02102d24(2, 0, 0);
            func_02102d24(2, 1, 0);
            func_02102d24(2, 2, 0);
            func_02102d24(2, 3, 2);
            func_02102d24(2, 4, 2);
            func_02102d24(2, 5, 2);
            func_02102d24(2, 6, 2);
            func_02102d24(2, 7, 2);
            func_020ed2fc(0x2e, (u8 *) "/ht_dogHotelSelect_bg_01.NSCR", 2);
            break;
        case 2:
            a0->mUnk_1c = 1;
            func_02102d24(2, 0, 2);
            func_02102d24(2, 1, 2);
            func_02102d24(2, 2, 2);
            func_02102d24(2, 3, 0);
            func_02102d24(2, 4, 0);
            func_02102d24(2, 5, 0);
            func_02102d24(2, 6, 0);
            func_02102d24(2, 7, 0);
            func_020ed2fc(0x2e, (u8 *) "/ht_dogHotelSelect_bg_02.NSCR", 2);
            break;
        case 3:
            a0->mUnk_1c = 2;
            break;
    }
    func_020ed59c(2, 1, 8);
    func_020f2774();
    v28 = func_020cbbe8(data_02159e30->mUnk_24, 0x251d, (u16 *) 1);
    func_020f2314(0, v5, v3, 0x18, 0);
    func_020f1d00(0, 0x18);
    func_020f1ba4(0, v4, 0x18, 8, v28);
    v29 = func_020cbbe8(data_02159e30->mUnk_24, 0x251d, 0);
    func_020f2314(0, v5, v3, 0x19, 0);
    func_020f1d00(0, 0x19);
    func_020f1ba4(0, v4, 0x19, 9, v29);
    func_020a3908(a0);
    func_020f9aec();
    func_020f9614(0);
    v30 = 0;
    v31 = &a0->mUnk_ec;
    data_02159eb4->mUnk_1dec[0].mUnk_44 = 3;
    v32 = 0;
    do {
        v33 = func_0209a238(v30);
        if (v33 != 0) {
            MIi_CpuCopy16(&v33->mUnk_78, v31, 0x10);
        } else {
            *(u16 *) b40 = v32;
            MIi_CpuClear16(*(u16 *) b40, v31, 0x10);
        }
        v30++;
        v31++;
    } while (v30 < 3);
    v34 = &a0->mUnk_11c;
    v35 = 0;
    v36 = 0;
    do {
        v37 = func_0209a128(v35);
        if (v37 != 0) {
            MIi_CpuCopy16(&v37->mUnk_78, v34, 0x10);
        } else {
            *(u16 *) b42 = v36;
            MIi_CpuClear16(*(u16 *) b42, v34, 0x10);
        }
        v35++;
        v34++;
    } while (v35 < 5);
}
