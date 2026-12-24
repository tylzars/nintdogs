#include "ov004/code_02161a8c.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02027884.h"
#include "code_02041bfc.h"
#include "code_0205ece8.h"
#include "code_02068744.h"
#include "code_02070c3c.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_02085d14.h"
#include "code_0208d820.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020d73dc.h"
#include "main/code_020e8bd4.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_0215df60.h"
#include "ov004/code_02160654.h"
#include "ov004/code_02161208.h"
#include "screen_data_unpack.h"
#include "tick_counter_and_alarm_init.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "main/data_02131330.h"

u8 data_ov004_0216e1d8[36] = "TakeWalk/Map2D/block_map_obj.bnbl";
u8 data_ov004_0216e1fc[36] = "TakeWalk/Map2D/block_map_obj.bncl";
u8 data_ov004_0216e220[40] = "TakeWalk/Map2D/block_map_obj.nce.bncd";
u8 data_ov004_0216e248[36] = "TakeWalk/Map2D/block_map_obj.NCLR";
u8 data_ov004_0216e26c[32] = "TakeWalk/Map2D/block_map%s.NSCR";
u8 data_ov004_0216e28c[36] = "TakeWalk/Map2D/block_map_mark.NSCR";
u8 data_ov004_0216e2b0[32] = "TakeWalk/Map2D/block_map.NCGR";
u8 data_ov004_0216e2d0[32] = "TakeWalk/Map2D/block_map.NCLR";

static inline u16 func_ov004_02161a8c_inline(u32 a0) {
    s32 v1 = data_ov004_0216e3c0->mUnk_36c0 * 0x10dcd + 1;

    data_ov004_0216e3c0->mUnk_36c0 = v1;
    return ((u16) v1 * a0) >> 0x10;
}

void func_ov004_02161a8c(void *a0) {
    s8 b8[64];
    struct Unk0200cf88 *v1;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 v2;
    s16 v3;
    long m;

    v1 = func_01ffdb08(data_02159ea8->mUnk_02);
    data_ov004_0216e3c0 = func_020038a8(a0, 0x36d0);
    data_ov004_0216e3c0->mUnk_36bc = a0;
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0xc808;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0xcc08;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xd808;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_GXS_DB_DISPCNT |= 0x1e00;
    reg_G2S_DB_BLDCNT = 0;
    data_ov004_0216e3c0->mUnk_36c0 = OS_GetTick();
    data_ov004_0216e3c0->mUnk_36c4 = (struct Unkov004_0215b5a4 *) ((u8 *) data_02159ea8 + 8);
    {
        struct Unkov004_02161a8cZ b72 = {{{"UL_01", "UL_02", "UL_03", "UL_04"},
                                          {"UR_01", "UR_02", "UR_03", "UR_04"},
                                          {"DL_01", "DL_02", "DL_03", "DL_04"},
                                          {"DR_01", "DR_02", "DR_03", "DR_04"}}};
        u8 b136[22];
        u8 b158[32];
        struct Unkov004_02161a8cY b192;

        data_ov004_0216e3c0->mUnk_33d0 =
            func_020c79a0(data_ov004_0216e3c0->mUnk_36bc, (u8 *) "TakeWalk/Map2D/block_map_obj.bnbl");
        data_ov004_0216e3c0->mUnk_33d4 =
            func_020c79a0(data_ov004_0216e3c0->mUnk_36bc, (u8 *) "TakeWalk/Map2D/block_map_obj.bncl");
        data_ov004_0216e3c0->mUnk_33d8 =
            func_020c79a0(data_ov004_0216e3c0->mUnk_36bc, (u8 *) "TakeWalk/Map2D/block_map_obj.nce.bncd");
        data_ov004_0216e3c0->mUnk_33dc =
            func_020c79a0(data_ov004_0216e3c0->mUnk_36bc, (u8 *) "TakeWalk/Map2D/block_map_obj.NCLR");
        func_020ce174(&b192);
        if (b192.mUnk_00[0] == -1) {
            for (i = 0; i < 4; i++) {
                b192.mUnk_00[i] = func_ov004_02161a8c_inline(4);
            }
            for (i = 0; i < 21; i++) {
                b136[i] = 0;
            }
            b136[func_02028108((struct Unk02028108 *) v1)] = 1;
            for (i = 0; i < 32; i++) {
                b158[i] = 0;
            }
            for (m = 0; m < 8; m++) {
                v2 = 0;
                if (m == 7) {
                    b192.mUnk_04[m].mUnk_00 = 0x1f;
                } else {
                    while (v2 == 0) {
                        v3 = func_ov004_02161a8c_inline(0x1f);
                        if (b158[v3] == 0 && b136[((struct Unk020c69a0Z *) data_02131354)[v3].mUnk_00] == 0) {
                            b158[v3] = 1;
                            b136[*(u16 *) &((struct Unk020c69a0Z *) data_02131354)[v3]] = 1;
                            b192.mUnk_04[m].mUnk_00 = v3;
                            v2 = 1;
                        }
                    }
                }
            }
            func_020ce118(&b192);
        }
        for (i = 0; i < 4; i++) {
            func_0205ece8(b8, 0x40, "TakeWalk/Map2D/block_map%s.NSCR", b72.mUnk_00[i][b192.mUnk_00[i]]);
            data_ov004_0216e3c0->mUnk_33e8[i] = func_020c79a0(data_ov004_0216e3c0->mUnk_36bc, (u8 *) b8);
        }
    }
    data_ov004_0216e3c0->mUnk_33f8 =
        func_020c79a0(data_ov004_0216e3c0->mUnk_36bc, (u8 *) "TakeWalk/Map2D/block_map_mark.NSCR");
    data_ov004_0216e3c0->mUnk_33e0 =
        func_020c79a0(data_ov004_0216e3c0->mUnk_36bc, (u8 *) "TakeWalk/Map2D/block_map.NCGR");
    data_ov004_0216e3c0->mUnk_33e4 =
        func_020c79a0(data_ov004_0216e3c0->mUnk_36bc, (u8 *) "TakeWalk/Map2D/block_map.NCLR");
    func_020739e8(data_ov004_0216e3c0->mUnk_33dc, (NNSG2dPaletteData **) &data_ov004_0216e3c0->mUnk_33fc);
    for (i = 0; i < 4; i++) {
        NNS_G2dGetUnpackedScreenData(data_ov004_0216e3c0->mUnk_33e8[i],
                                     (NNSG2dBinaryBlockHeader **) (&data_ov004_0216e3c0->mUnk_3408 + i));
    }
    NNS_G2dGetUnpackedScreenData(data_ov004_0216e3c0->mUnk_33f8,
                                 (NNSG2dBinaryBlockHeader **) &data_ov004_0216e3c0->mUnk_3418);
    func_02073978(data_ov004_0216e3c0->mUnk_33e0, &data_ov004_0216e3c0->mUnk_3400);
    func_020739e8(data_ov004_0216e3c0->mUnk_33e4, (NNSG2dPaletteData **) &data_ov004_0216e3c0->mUnk_3404);
    i = GetLayoutObjDataSize(data_ov004_0216e3c0->mUnk_33d8);
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(data_ov004_0216e3c0->mUnk_33d8), i);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0, data_ov004_0216e3c0->mUnk_3408->mUnk_0c, 0x600);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x800, data_ov004_0216e3c0->mUnk_340c->mUnk_0c, 0x600);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x600, data_ov004_0216e3c0->mUnk_3410->mUnk_0c, 0x200);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x1000, (u8 *) data_ov004_0216e3c0->mUnk_3410->mUnk_0c + 0x200, 0x400);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0xe00, data_ov004_0216e3c0->mUnk_3414->mUnk_0c, 0x200);
    NNS_GfdRegisterNewVramTransferTask(0x1a, 0x1800, (u8 *) data_ov004_0216e3c0->mUnk_3414->mUnk_0c + 0x200, 0x400);
    NNS_GfdRegisterNewVramTransferTask(0x16, 0, data_ov004_0216e3c0->mUnk_3400->mUnk_14,
                                       data_ov004_0216e3c0->mUnk_3400->mUnk_10);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, data_ov004_0216e3c0->mUnk_33fc->mUnk_0c, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, data_ov004_0216e3c0->mUnk_3404->mUnk_0c, 0x1c0);
    for (i = 0; i < 29; i++) {
        data_ov004_0216e3c0->mUnk_be0[i] = data_ov004_0216e3c0->mUnk_3418->mUnk_0c[i];
    }
    for (i = 0; i < 8; i++) {
        data_ov004_0216e3c0->mUnk_1384[i] = (data_ov004_0216e3c0->mUnk_3418->mUnk_0c + 0x20)[i];
    }
    for (i = 0; i < 10; i++) {
        n = i + 2;
        if (i != 0) {
            n += 2;
        }
        for (j = 0; j < data_ov004_0216dde8.mUnk_00[i]; j++) {
            data_ov004_0216e3c0->mUnk_c1a[i][j] = (data_ov004_0216e3c0->mUnk_3418->mUnk_0c + n * 0x20)[j];
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < data_ov004_0216ddd4[i]; j++) {
            data_ov004_0216e3c0->mUnk_11ba[i][j] = (data_ov004_0216e3c0->mUnk_3418->mUnk_0c + (i + 0x10) * 0x20)[j];
        }
    }
    if (data_02159ea8->mUnk_00 != 0) {
        data_ov004_0216e3c0->mUnk_36c4->mUnk_2305 = (u32) data_0214d750->mUnk_2c.mHour >> 2;
        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2305 >= 6) {
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2305 = 5;
        }
    }
    func_ov004_021615b0();
    func_ov004_02161380();
    func_ov004_02161208();
    for (i = 0; i < 0x2a; i++) {
        data_ov004_0216e3c0->mUnk_341c[i].mUnk_00 = 0;
        data_ov004_0216e3c0->mUnk_341c[i].mUnk_06 = 0;
        data_ov004_0216e3c0->mUnk_341c[i].mUnk_08 = 0;
        data_ov004_0216e3c0->mUnk_341c[i].mUnk_0a = 0;
        data_ov004_0216e3c0->mUnk_341c[i].mUnk_0c = 0;
        data_ov004_0216e3c0->mUnk_341c[i].mUnk_04 = 1;
    }
    data_ov004_0216e3c0->mUnk_36c8 = -1;
    data_ov004_0216e3c0->mUnk_20 = 0;
    data_ov004_0216e3c0->mUnk_10 = 1;
    data_ov004_0216e3c0->mUnk_11 = 1;
    data_ov004_0216e3c0->mUnk_1c = 0x20;
    data_ov004_0216e3c0->mUnk_1d = 0x17;
    data_ov004_0216e3c0->mUnk_00 = 0;
    data_ov004_0216e3c0->mUnk_24 = func_0202816c(v1)->mUnk_76;
    data_ov004_0216e3c0->mUnk_04 = 0;
    data_ov004_0216e3c0->mUnk_08 = 0;
    data_ov004_0216e3c0->mUnk_0c = 0;
    data_ov004_0216e3c0->mUnk_12f4 = 0;
    data_ov004_0216e3c0->mUnk_12f8 = 0;
    data_ov004_0216e3c0->mUnk_12fc = 0;
    data_ov004_0216e3c0->mUnk_33cd = 0;
    data_ov004_0216e3c0->mUnk_12ec = 0;
    data_ov004_0216e3c0->mUnk_33b8 = 0;
    data_ov004_0216e3c0->mUnk_33b9 = 0;
    data_ov004_0216e3c0->mUnk_339c = 0;
    data_ov004_0216e3c0->mUnk_33ac = -1;
    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 0;
    func_0211ca38();
    data_ov004_0216e3c0->mUnk_33ba = 0;
    for (i = 0; i < 6; i++) {
        data_ov004_0216e3c0->mUnk_33bb[i] = 0;
    }
    if (data_02159ea8->mUnk_00 == 0) {
        data_ov004_0216e3c0->mUnk_00 = 4;
        NNS_GfdRegisterNewVramTransferTask(0x19, 0, &data_ov004_0216e3c0->mUnk_36c4->mUnk_264, 0x2000);
        data_ov004_0216e3c0->mUnk_3394 =
            (s16) (data_ov004_0216e3c0->mUnk_36c4->mUnk_00 * 8 - data_ov004_0216e3c0->mUnk_36c4->mUnk_02);
        data_ov004_0216e3c0->mUnk_3398 =
            (s16) (data_ov004_0216e3c0->mUnk_36c4->mUnk_01 * 8 - data_ov004_0216e3c0->mUnk_36c4->mUnk_04);
        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2316 != 0) {
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2316 = 0;
        } else {
            func_0208e084(0x1b, 0x7f, 0);
            func_0208dae8(2);
        }
    } else {
        func_ov004_02160f14();
        data_ov004_0216e3c0->mUnk_36c4->mUnk_2264 = 0;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_2270[4] = -1;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_228d[8] = -1;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_22a2 = -1;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_22c4 = -1;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_2314 = 5;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_22a5 = 0;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_2316 = 0;
        func_0208e084(0x1b, 0x7f, 0);
        data_ov004_0216e3c0->mUnk_36c4->mUnk_2317 = 1;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_2318 = 0;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_2319 = 0;
    }
    NNS_GfdDoVramTransfer();
    if (func_0211e104() != 0) {
        func_0211cce0(func_ov004_0215e258());
    }
}
