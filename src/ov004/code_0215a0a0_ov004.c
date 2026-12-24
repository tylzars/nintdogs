#include "ov004/code_0215a0a0_ov004.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02068744.h"
#include "code_02070c3c.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_02085d14.h"
#include "code_0208cc84.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020d6808.h"
#include "main/code_020e8bd4.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "screen_data_unpack.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "main/data_02131330.h"
#include "code_0206906c.h"
#include "code_0206cbc4.h"
#include "code_0208e824.h"
#include "code_02085d7c.h"
#include "code_02067c84.h"
#include "main/code_0210b39c.h"
#include "main/code_020ce6d0.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "ov004/code_0216ae44.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "code_020142a4.h"

static inline u16 func_ov004_02161a8c_inline(u32 a0) {
    s32 v1 = data_ov004_0216e3c0->mUnk_36c0 * 0x10dcd + 1;

    data_ov004_0216e3c0->mUnk_36c0 = v1;
    return ((u16) v1 * a0) >> 0x10;
}

static char data_ov004_0216df08[] = "UR_04";
static char data_ov004_0216def8[] = "UL_02";
static char data_ov004_0216dec8[] = "DR_02";
static char data_ov004_0216ded8[] = "DR_01";
static char data_ov004_0216df30[] = "DL_02";
static char data_ov004_0216df38[] = "DL_04";
static char data_ov004_0216dec0[] = "UL_03";
const struct Unkov004_02161208V data_ov004_0216dde8 = {{0x48, 5, 10, 10, 10, 10, 5, 4}, 2, 1};
const s8 data_ov004_0216de0c[6][2][2] = {
    {{1, -1}, {-1, -1}}, {{-1, -1}, {2, 7}}, {{3, 4}, {-1, -1}},
    {{-1, -1}, {4, 5}},  {{5, 6}, {-1, -1}}, {{-1, -1}, {0, -1}},
};
struct Unkov004_0215cdc0 data_ov004_0216e03c = {{{1, 5}, {1, 4}, {1, 3}, {0, 2}, {0, 1}, {0, 1}}};
struct Unkov004_0215e258S data_ov004_0216dfec = {{1, 1, 1, 1, 1, 1, 1, 1}};
static char data_ov004_0216def0[] = "DL_01";
static char data_ov004_0216ded0[] = "UR_02";
static char data_ov004_0216dee8[] = "DL_03";
static char data_ov004_0216df20[] = "UR_03";
static char data_ov004_0216df10[] = "DR_04";
static char data_ov004_0216df28[] = "UR_01";
static char data_ov004_0216df18[] = "DR_03";
static char data_ov004_0216dee0[] = "UL_04";
static char data_ov004_0216df00[] = "UL_01";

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
        struct Unkov004_02161a8cZ b72 = {
            {{data_ov004_0216df00, data_ov004_0216def8, data_ov004_0216dec0, data_ov004_0216dee0},
             {data_ov004_0216df28, data_ov004_0216ded0, data_ov004_0216df20, data_ov004_0216df08},
             {data_ov004_0216def0, data_ov004_0216df30, data_ov004_0216dee8, data_ov004_0216df38},
             {data_ov004_0216ded8, data_ov004_0216dec8, data_ov004_0216df18, data_ov004_0216df10}}};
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

static inline u16 func_ov004_021615b0_inline(s32 a0) {
    struct Unkov004_0216e3c0B *v1;
    s32 v2;

    v1 = data_ov004_0216e3c0;
    v2 = v1->mUnk_36c0 * 0x10dcd + 1;
    v1->mUnk_36c0 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline u16 func_ov004_021615b0_inline3(const s32 *a0) {
    struct Unkov004_0216e3c0B *v1;
    s32 v2;

    v1 = data_ov004_0216e3c0;
    v2 = v1->mUnk_36c0 * 0x10dcd + 1;
    v1->mUnk_36c0 = v2;
    return (u32) ((u16) *a0 * (u16) v2) >> 0x10;
}

struct Unkov004_021615b0 {
    u8 mUnk_00[0x2285];
    s8 mUnk_2285[4][2];
    s8 mUnk_228d[4][2];
};

static inline s32 func_ov004_021615b0_inline2(const s8 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v2 = 0;
    do {
        v1 = func_ov004_021615b0_inline((u16) a1);
        if (a0[v1] == 0) {
            v2 = 1;
        }
    } while (v2 == 0);
    return v1;
}

void func_ov004_021615b0(void) {
    s32 i;
    s32 v5;
    s32 v4;
    s32 j;
    s32 v2;
    s32 k;
    s32 v1;
    u16 *v6;
    s32 v3;
    s32 v7;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 *v8;
    s32 b36[4];
    s8 b52[20];
    s32 b72[4][20][2];

    v8 = b36;
    for (i = 0; i < 4; i++) {
        v8[i] = 0;
    }
    v7 = data_ov004_0216dde8.mUnk_00[7];
    for (v4 = 0; v4 < 4; v4++) {
        for (j = 0; j < 0x18; j++) {
            for (k = 0; k < 0x20; k++) {
                v6 = &((&data_ov004_0216e3c0->mUnk_3408)[v4]->mUnk_0c + j * 0x20)[k];
                v3 = *v6;
                for (v2 = 0; v2 < v7; v2++) {
                    if (v3 == data_ov004_0216e3c0->mUnk_c1a[7][v2]) {
                        if (data_02159ea8->mUnk_00 != 0) {
                            v10 = b36[v2];
                            b72[v2][v10][0] = k + data_ov004_0216ddcc[v4].mUnk_00;
                            b72[v2][v10][1] = j + data_ov004_0216ddcc[v4].mUnk_01;
                            b36[v2]++;
                        }
                        *v6 = data_ov004_0216e3c0->mUnk_c1a[1][0];
                    }
                }
            }
        }
    }
    if (data_02159ea8->mUnk_00 == 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        for (v5 = 0; v5 < 0x14; v5++) {
            b52[v5] = 0;
        }
        if (i < 4) {
            v1 = func_ov004_021615b0_inline3(&b36[i]);
            b52[v1] = 1;
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[i].mUnk_00 = b72[i][v1][0];
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[i].mUnk_01[0] = b72[i][v1][1];
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2270[i] = 1;
        }
        for (k = 0; k < 2; k++) {
            v11 = 0;
            v9 = b36[i];
            do {
                v1 = func_ov004_021615b0_inline((u16) v9);
                if (((const s8 *) b52)[v1] == 0) {
                    v11 = 1;
                }
            } while (v11 == 0);
            b52[v1] = 1;
            (&data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[i * 2])[k].mUnk_00 = b72[i][v1][0];
            (&data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[i * 2])[k].mUnk_01[0] = b72[i][v1][1];
            ((struct Unkov004_021615b0 *) data_ov004_0216e3c0->mUnk_36c4)->mUnk_2285[i][k] = 1;
            ((struct Unkov004_021615b0 *) data_ov004_0216e3c0->mUnk_36c4)->mUnk_228d[i][k] = 0;
        }
        if (i < 8) {
            v1 = func_ov004_021615b0_inline2(b52, v9);
            b52[v1] = 1;
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_00 = b72[i][v1][0];
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_01[0] = b72[i][v1][1];
            if (data_ov004_0216ddf4[data_ov004_0216e3c0->mUnk_36c4->mUnk_2305].mUnk_00[i] >= 0) {
                data_ov004_0216e3c0->mUnk_36c4->mUnk_229e[i] = 1;
            } else {
                data_ov004_0216e3c0->mUnk_36c4->mUnk_229e[i] = -1;
            }
        }
    }
}

void func_ov004_02161380(void) {
    s32 i;
    s32 k;
    s32 j;
    u16 *v4;
    void *v1;
    struct Unkov004_0215ab2cX *v2;
    u32 v5;
    u32 v6;
    u32 v3;

    data_ov004_0216e3c0->mUnk_1300 = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0x18; j++) {
            for (k = 0; k < 0x20; k++) {
                v4 = &((&data_ov004_0216e3c0->mUnk_3408)[i]->mUnk_0c + j * 0x20)[k];
                if (data_ov004_0216e3c0->mUnk_c1a[9][0] == *v4) {
                    data_ov004_0216e3c0->mUnk_1304[data_ov004_0216e3c0->mUnk_1300][0] =
                        k + data_ov004_0216ddcc[i].mUnk_00;
                    data_ov004_0216e3c0->mUnk_1304[data_ov004_0216e3c0->mUnk_1300][1] =
                        j + data_ov004_0216ddcc[i].mUnk_01;
                    data_ov004_0216e3c0->mUnk_1300++;
                    *v4 = data_ov004_0216e3c0->mUnk_c1a[1][0];
                }
            }
        }
    }
    for (i = 0; i < 0x1000; i++) {
        data_ov004_0216e3c0->mUnk_1394[i] = data_ov004_0216e3c0->mUnk_1384[0];
    }
    v1 = func_01ffdb08(data_02159ea8->mUnk_02);
    for (i = 0; i < 0x40; i++) {
        v2 = func_020280d4(v1, (s16) i);
        v5 = v2->mUnk_01;
        v6 = v2->mUnk_02;
        v3 = (s32) (v5 < 0x20   ? v6 < 0x20 ? v5 + (v6 << 5) << 1 : (v5 + (v6 - 0x20 << 5) << 1) + 0x1000
                    : v6 < 0x20 ? (v5 - 0x20 + (v6 << 5) << 1) + 0x800
                                : (v5 - 0x20 + (v6 - 0x20 << 5) << 1) + 0x1800) >>
             1;
        data_ov004_0216e3c0->mUnk_1394[v3] = data_ov004_0216e3c0->mUnk_1384[data_ov004_0216ddc4[v2->mUnk_03]];
    }
    NNS_GfdRegisterNewVramTransferTask(0x1b, 0, data_ov004_0216e3c0->mUnk_1394, 0x2000);
}

void func_ov004_02161208(void) {
    s32 i;
    s32 k;
    s32 j;
    s32 v17;
    u16 *v18;
    s32 v1;
    s32 v19;
    s32 b16[3];

    for (v17 = 0; v17 < 2; v17++) {
        b16[v17] = 0;
    }
    v19 = data_ov004_0216dde8.mUnk_08;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0x18; j++) {
            for (k = 0; k < 0x20; k++) {
                v18 = &((&data_ov004_0216e3c0->mUnk_3408)[i]->mUnk_0c + j * 0x20)[k];
                v1 = *v18;
                for (v17 = 0; v17 < v19; v17++) {
                    if (v1 == data_ov004_0216e3c0->mUnk_c1a[8][v17]) {
                        data_ov004_0216e3c0->mUnk_33b0[v17][b16[v17]][0] = k + data_ov004_0216ddcc[i].mUnk_00;
                        data_ov004_0216e3c0->mUnk_33b0[v17][b16[v17]][1] = j + data_ov004_0216ddcc[i].mUnk_01;
                        b16[v17]++;
                        *v18 = data_ov004_0216e3c0->mUnk_c1a[0][0];
                    }
                }
            }
        }
    }
}

void func_ov004_02160f14(void) {
    struct Unkov004_0216e3c0B *v1;
    s32 v2;
    const u8 *v3;
    s16 *v4;
    s32 v5;
    struct Unkov004_0216e3c0B *v6;
    s32 v7;
    s16 *v8;
    u8 *v9;
    s32 v10;
    struct Unkov004_0216e3c0B *v11;
    struct Unkov004_0216e3c0B *v12;
    s32 v13;
    struct Unkov004_0216e3c0B *v14;
    struct Unkov004_0216e3c0B *v15;
    struct Unkov004_0216e3c0B *v16;
    struct Unkov004_0216e3c0B *v17;
    struct Unkov004_0216e3c0B *v18;
    s32 v19;
    s32 v20;
    struct Unkov004_0216e3c0B *v21;
    u16 b0;

    v1 = data_ov004_0216e3c0;
    if (v1->mUnk_10 != 1 || v1->mUnk_11 != 1) {
        v1->mUnk_10 = 1;
        data_ov004_0216e3c0->mUnk_11 = 1;
        v6 = data_ov004_0216e3c0;
        v7 = v6->mUnk_10;
        v8 = &v6->mUnk_16;
        v9 = &v6->mUnk_10;
        switch (v7) {
            default:
                if (v7 == 2) {
                    *v8 = 0xf0;
                }
                break;
            case 0:
                *v8 = 0;
                break;
            case 1:
                *v8 = 0x78;
                break;
        }
        v10 = v9[1];
        switch (v10) {
            default:
                if (v10 == 2) {
                    v8[1] = 0xc0;
                }
                break;
            case 0:
                v8[1] = 0;
                break;
            case 1:
                v8[1] = 0x60;
                break;
        }
        v11 = data_ov004_0216e3c0;
        v11->mUnk_12 = v11->mUnk_36c4->mUnk_02;
        v12 = data_ov004_0216e3c0;
        v12->mUnk_14 = v12->mUnk_36c4->mUnk_04;
        data_ov004_0216e3c0->mUnk_08 = 0;
        data_ov004_0216e3c0->mUnk_00 = 1;
    } else {
        v3 = &v1->mUnk_10;
        v4 = &v1->mUnk_36c4->mUnk_02;
        v2 = *v3;
        switch (v2) {
            default:
                if (v2 == 2) {
                    *v4 = 0xf0;
                }
                break;
            case 0:
                *v4 = 0;
                break;
            case 1:
                *v4 = 0x78;
                break;
        }
        v5 = v3[1];
        switch (v5) {
            default:
                if (v5 == 2) {
                    v4[1] = 0xc0;
                }
                break;
            case 0:
                v4[1] = 0;
                break;
            case 1:
                v4[1] = 0x60;
                break;
        }
    }
    v13 = 0;
    data_ov004_0216e3c0->mUnk_36c4->mUnk_08 = v13;
    v14 = data_ov004_0216e3c0;
    v14->mUnk_36c4->mUnk_00 = v14->mUnk_1c;
    v15 = data_ov004_0216e3c0;
    v15->mUnk_36c4->mUnk_01 = v15->mUnk_1d;
    v16 = data_ov004_0216e3c0;
    v16->mUnk_1a = v16->mUnk_36c4->mUnk_00;
    v17 = data_ov004_0216e3c0;
    v17->mUnk_1b = v17->mUnk_36c4->mUnk_01;
    data_ov004_0216e3c0->mUnk_20 = v13;
    do {
        data_ov004_0216e3c0->mUnk_12da[v13].mUnk_02 = -1;
        v13++;
    } while (v13 < 5);
    v18 = data_ov004_0216e3c0;
    *(u16 *) &b0 = v18->mUnk_be0[0];
    MIi_CpuClear16(*(u16 *) &b0, v18->mUnk_36c4->mUnk_264, 0x2000);
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, data_ov004_0216e3c0->mUnk_36c4->mUnk_264, 0x2000);
    for (v19 = 0; v19 < 0x12c; v19++) {
        v20 = 0;
        do {
            v21 = data_ov004_0216e3c0;
            v21->mUnk_28[v19][v20] = v21->mUnk_be0[0];
            v20++;
        } while (v20 < 5);
    }
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, data_ov004_0216e3c0->mUnk_36c4->mUnk_264, 0x2000);
}

s32 func_ov004_02160d3c(s32 a0) {
    s32 v13;
    s32 v15;
    s32 v1 = 0;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov004_0216e3c0B *v10;
    s32 v12;
    s32 v14;
    struct Unkov004_0216e3c0B *v16;
    s32 v19;
    s32 *v2;
    s32 *v3;
    s32 b4[2] = {0x1e, 0x18};
    s32 b12[2] = {2, 0};

    v2 = b4;
    v3 = b12;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do {
        v10 = data_ov004_0216e3c0;
        v16 = (struct Unkov004_0216e3c0B *) ((u8 *) v10 + v7);
        v12 = v16->mUnk_10;
        switch (v12) {
            case 0:
                v13 = v3[v7];
                v14 = v2[v7];
                v15 = (&v10->mUnk_36c4->mUnk_00)[v7];
                if (v15 >= v14 + v13 - 3 && v15 < v13 + (v14 + (v14 >> 1)) - 3) {
                    if (a0 != 0) {
                        v16->mUnk_10 = 1;
                    }
                    v1 = 1;
                } else if (v15 >= v13 + (v14 + (v14 >> 1)) - 3) {
                    if (a0 != 0) {
                        v16->mUnk_10 = 2;
                    }
                    v1 = 1;
                }
                break;
            case 1:
                v13 = v3[v7];
                v14 = v2[v7];
                v19 = v14 >> 1;
                v15 = (&v10->mUnk_36c4->mUnk_00)[v7];
                if (v15 < v13 + (v14 >> 1) + 3) {
                    if (a0 != 0) {
                        v16->mUnk_10 = v8;
                    }
                    v1 = 1;
                } else if (v15 >= v13 + (v14 + v19) - 3) {
                    if (a0 != 0) {
                        v16->mUnk_10 = 2;
                    }
                    v1 = 1;
                }
                break;
            case 2:
                v13 = v3[v7];
                v14 = v2[v7];
                v15 = (&v10->mUnk_36c4->mUnk_00)[v7];
                if (v15 < v13 + (v14 >> 1) + 3) {
                    if (a0 != 0) {
                        v16->mUnk_10 = v9;
                    }
                    v1 = 1;
                } else if (v15 < v14 + v13 + 3) {
                    if (a0 != 0) {
                        v16->mUnk_10 = 1;
                    }
                    v1 = 1;
                }
                break;
        }
        v7++;
    } while (v7 < 2);
    return v1;
}

void func_ov004_02160aec(void) {
    s32 v1;
    struct Unkov004_0216e3c0B *v2;
    struct Unkov004_0215b5a4 *v3;
    struct Unkov004_0216e3c0B *v4;
    struct Unkov004_0216e3c0B *v5;
    struct Unkov004_0215b5a4 *v6;
    s32 v7;
    struct Unkov004_0216e3c0B *v8;
    struct Unkov004_0215b5a4 *v9;
    struct Unkov004_0216e3c0B *v10;
    s32 v11;
    s16 *v12;
    u8 *v13;
    s32 v14;
    struct Unkov004_0216e3c0B *v15;
    struct Unkov004_0216e3c0B *v16;
    struct Unkov004_0216e3c0B *v17;
    struct Unkov004_0216e3c0B *v18;
    struct Unkov004_0216e3c0B *v19;
    struct Unkov004_0216e3c0B *v20;

    for (v1 = 0; v1 < 1; v1++) {
        v2 = data_ov004_0216e3c0;
        v3 = v2->mUnk_36c4;
        if (v3->mUnk_08 == 0) {
            v3->mUnk_00 = v2->mUnk_1c;
            v4 = data_ov004_0216e3c0;
            v4->mUnk_36c4->mUnk_01 = v4->mUnk_1d;
            break;
        }
        func_ov004_0215fb1c();
        if (v1 == 0) {
            v5 = data_ov004_0216e3c0;
            v6 = v5->mUnk_36c4;
            v7 = v6->mUnk_08;
            if (v7 == 0) {
                v6->mUnk_00 = v5->mUnk_1c;
                v8 = data_ov004_0216e3c0;
                v8->mUnk_36c4->mUnk_01 = v8->mUnk_1d;
            } else {
                v6->mUnk_00 = (v6->mUnk_0c - 1)[v7][0];
                v9 = data_ov004_0216e3c0->mUnk_36c4;
                v9->mUnk_01 = (v9->mUnk_0c - 1)[v9->mUnk_08][1];
            }
        }
    }
    if ((data_0214d624.mUnk_02 & 1) == 0 && func_ov004_02160d3c(1) != 0) {
        v10 = data_ov004_0216e3c0;
        v11 = v10->mUnk_10;
        v12 = &v10->mUnk_16;
        v13 = &v10->mUnk_10;
        switch (v11) {
            default:
                if (v11 == 2) {
                    *v12 = 0xf0;
                }
                break;
            case 0:
                *v12 = 0;
                break;
            case 1:
                *v12 = 0x78;
                break;
        }
        v14 = v13[1];
        switch (v14) {
            default:
                if (v14 == 2) {
                    v12[1] = 0xc0;
                }
                break;
            case 0:
                v12[1] = 0;
                break;
            case 1:
                v12[1] = 0x60;
                break;
        }
        v15 = data_ov004_0216e3c0;
        v15->mUnk_12 = v15->mUnk_36c4->mUnk_02;
        v16 = data_ov004_0216e3c0;
        v16->mUnk_14 = v16->mUnk_36c4->mUnk_04;
        data_ov004_0216e3c0->mUnk_08 = 0;
        data_ov004_0216e3c0->mUnk_00 = 1;
    }
    v17 = data_ov004_0216e3c0;
    v17->mUnk_1a = v17->mUnk_36c4->mUnk_00;
    v18 = data_ov004_0216e3c0;
    v18->mUnk_1b = v18->mUnk_36c4->mUnk_01;
    v19 = data_ov004_0216e3c0;
    if (v19->mUnk_12fc < 1) {
        v19->mUnk_12f8 = 6;
    } else {
        v19->mUnk_12f8 = 0;
    }
    v20 = data_ov004_0216e3c0;
    v20->mUnk_12fc++;
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, data_ov004_0216e3c0->mUnk_36c4->mUnk_264, 0x2000);
}

static inline s32 func_ov004_02160654_inline(u32 a0, u32 a1) {
    return a0 < 0x20   ? a1 < 0x20 ? a0 + (a1 << 5) << 1 : (a0 + (a1 - 0x20 << 5) << 1) + 0x1000
           : a1 < 0x20 ? (a0 - 0x20 + (a1 << 5) << 1) + 0x800
                       : (a0 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
}

static inline s32 func_ov004_021609c0_inline(u32 a0, u32 a1) {
    if (a0 < 0x20) {
        if (a1 < 0x20) {
            return a0 + (a1 << 5) << 1;
        }
        return (a0 + (a1 - 0x20 << 5) << 1) + 0x1000;
    }
    if (a1 < 0x20) {
        return (a0 - 0x20 + (a1 << 5) << 1) + 0x800;
    }
    return (a0 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
}

static inline u16 func_ov004_021609c0_inline2(s32 a0) {
    return *(u16 *) ((u8 *) G2S_GetBG2ScrPtr() + a0);
}

s32 func_ov004_021609c0(u8 a0, u8 a1) {
    s32 v8;
    s32 v7;
    s32 v13;

    v7 = -1;
    for (v8 = 1; v8 < 5; v8++) {
        if ((data_ov004_0216e3c0->mUnk_c1a[6][v8] & 0x3ff) ==
            (func_ov004_021609c0_inline2(func_ov004_021609c0_inline(a0, a1)) & 0x3ff)) {
            v7 = (s8) v8;
            v8 = 5;
        }
    }
    if (v7 != -1) {
        for (v13 = 0; v13 < 5; v13++) {
            if (v7 == data_ov004_0216e3c0->mUnk_12da[v13].mUnk_02 &&
                a0 == data_ov004_0216e3c0->mUnk_12da[v13].mUnk_00 &&
                a1 == data_ov004_0216e3c0->mUnk_12da[v13].mUnk_01) {
                return 0;
            }
        }
    }
    return 1;
}

static inline s32 func_ov004_02160654_inline2(u16 a0) {
    s32 i;

    for (i = 0; i < data_ov004_0216dde8.mUnk_00[0]; i++) {
        if ((a0 & 0x3ff) == (data_ov004_0216e3c0->mUnk_c1a[0][i] & 0x3ff)) {
            return 0;
        }
    }
    return 1;
}

static inline void func_ov004_02160654_inline3(u16 a0, s32 a1) {
    u32 v1 = a1 >> 1;

    data_ov004_0216e3c0->mUnk_36c4->mUnk_264[v1] = a0;
}

s32 func_ov004_02160654(s32 a0, s32 a1, s32 a2) {
    struct Unkov004_02160654 b0 = data_ov004_0216e0f0;
    s32 v2;
    s32 i;
    s32 k;
    u16 v1;

    v1 = *(u16 *) ((u8 *) G2S_GetBG2ScrPtr() + func_ov004_02160654_inline(a0, a1));
    v2 = 10;
    if (func_ov004_02160654_inline2(v1) == 0) {
        return 0;
    }
    for (i = 1; i < 10; i++) {
        u8 v3 = data_ov004_0216dde8.mUnk_00[i];

        for (k = 0; k < v3; k++) {
            if (((i == 1 || i == 6) && (v1 & 0x3ff) == (data_ov004_0216e3c0->mUnk_c1a[i][k] & 0x3ff)) ||
                v1 == data_ov004_0216e3c0->mUnk_c1a[i][k]) {
                v2 = i;
                k = 72;
            }
        }
        if (v2 != 10) {
            i = 10;
        }
    }
    if (v2 == 1) {
        func_ov004_02160654_inline3(data_ov004_0216e3c0->mUnk_be0[a2], func_ov004_02160654_inline(a0, a1));
    } else if (v2 == 6) {
        func_ov004_02160654_inline3(data_ov004_0216e3c0->mUnk_c18, func_ov004_02160654_inline(a0, a1));
    } else {
        func_ov004_02160654_inline3(data_ov004_0216e3c0->mUnk_be0[(b0.mUnk_00 - 2)[v2][a2]],
                                    func_ov004_02160654_inline(a0, a1));
    }
    return 1;
}

static inline s32 func_ov004_0215fd54_inline(u32 a0, u32 a1) {
    return a0 < 0x20   ? a1 < 0x20 ? a0 + (a1 << 5) << 1 : (a0 + (a1 - 0x20 << 5) << 1) + 0x1000
           : a1 < 0x20 ? (a0 - 0x20 + (a1 << 5) << 1) + 0x800
                       : (a0 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
}

static inline s32 func_ov004_0215fd54_inline5(u32 a0, u32 a1) {
    return a0 < 0x20   ? a1 < 0x20 ? a0 + (a1 * 32) << 1 : (a0 + ((a1 - 0x20) * 32) << 1) + 0x1000
           : a1 < 0x20 ? (a0 - 0x20 + (a1 * 32) << 1) + 0x800
                       : (a0 - 0x20 + ((a1 - 0x20) * 32) << 1) + 0x1800;
}

static inline u16 func_ov004_0215fd54_inline2(s32 a0) {
    u32 v1 = a0 >> 1;

    return data_ov004_0216e3c0->mUnk_36c4->mUnk_264[v1];
}

static inline s32 func_ov004_0215fd54_inline3(u16 a0) {
    s32 i;

    for (i = 0; i < 0x1d; i++) {
        if (a0 == data_ov004_0216e3c0->mUnk_be0[i]) {
            return i;
        }
    }
    return 0;
}

static inline void func_ov004_0215fd54_inline4(u32 a0, u32 a1, const u8 *a2) {
    func_ov004_02160654(
        a0, a1, a2[func_ov004_0215fd54_inline3(func_ov004_0215fd54_inline2(func_ov004_0215fd54_inline5(a0, a1)))]);
}

static inline void func_ov004_0215fd54_inline7(u8 a0, u32 a1, const u8 *a2) {
    func_ov004_02160654(
        a0, a1, a2[func_ov004_0215fd54_inline3(func_ov004_0215fd54_inline2(func_ov004_0215fd54_inline5(a0, a1)))]);
}

static inline void func_ov004_0215fd54_inline8(u32 a0, u8 a1, const u8 *a2) {
    func_ov004_02160654(
        a0, a1, a2[func_ov004_0215fd54_inline3(func_ov004_0215fd54_inline2(func_ov004_0215fd54_inline5(a0, a1)))]);
}

static inline s32 func_ov004_0215fd54_inline6(u32 a0, u32 a1) {
    if (a0 < 0x20) {
        if (a1 < 0x20) {
            return a0 + (a1 << 5) << 1;
        }
        return (a0 + (a1 - 0x20 << 5) << 1) + 0x1000;
    }
    if (a1 < 0x20) {
        return (a0 - 0x20 + (a1 << 5) << 1) + 0x800;
    }
    return (a0 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
}

static inline u16 func_ov004_0215fd54_inline9(s32 a0) {
    return *(u16 *) (G2S_GetBG2ScrPtr() + a0);
}

void func_ov004_0215fd54(u32 a0, u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v18;
    struct Unkov004_0215b5a4 *v12;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v36;
    s32 v42;
    s32 v53;
    s32 v65;
    s32 v66;
    s32 v78;

    for (v1 = 0; v1 < 5; v1++) {
        v2 = a0 + data_ov004_0216dddc[v1].mUnk_00;
        v3 = a1 + data_ov004_0216dddc[v1].mUnk_01;
        if (v2 >= 0 && v2 < 0x40 && v3 >= 0 && v3 < 0x30) {
            data_ov004_0216e3c0->mUnk_28[data_ov004_0216e3c0->mUnk_36c4->mUnk_08][v1] =
                func_ov004_0215fd54_inline2(func_ov004_0215fd54_inline((u8) v2, (u8) v3));
        }
    }
    v12 = data_ov004_0216e3c0->mUnk_36c4;
    v12->mUnk_0c[v12->mUnk_08][0] = a0;
    data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[data_ov004_0216e3c0->mUnk_36c4->mUnk_08][1] = a1;
    v18 = -1;
    for (v1 = 1; v1 < 5; v1++) {
        if ((data_ov004_0216e3c0->mUnk_c1a[6][v1] & 0x3ff) ==
            (func_ov004_0215fd54_inline9(func_ov004_0215fd54_inline6(a0, a1)) & 0x3ff)) {
            v18 = v1;
            v1 = 5;
        }
    }
    if (v18 != -1) {
        s8 v23 = a0;
        s8 v24 = a1;

        for (v1 = 0; v1 < 5; v1++) {
            if (data_ov004_0216e3c0->mUnk_12da[v1].mUnk_02 == -1) {
                data_ov004_0216e3c0->mUnk_12da[v1].mUnk_00 = v23;
                data_ov004_0216e3c0->mUnk_12da[v1].mUnk_01 = v24;
                data_ov004_0216e3c0->mUnk_12da[v1].mUnk_02 = v18;
                v1 = 5;
            }
        }
    }
    func_ov004_02160654(a0, a1, 1);
    data_ov004_0216e3c0->mUnk_36c4->mUnk_08++;
    {
        struct Unkov004_0216e164 b8 = {
            {{2, 6, 2, 8, 12, 6, 6, 16, 8, 8, 16, 6, 12, 16, 12, 6, 16, 16, 16, 6, 2, 8, 12, 2, 2, 8, 12, 16, 28},
             {3, 7, 9, 3, 7, 13, 17, 7, 9, 9, 17, 17, 17, 13, 17, 13, 17, 17, 7, 17, 9, 3, 13, 3, 9, 3, 17, 13, 28},
             {4, 7, 14, 7, 4, 10, 18, 7, 18, 7, 10, 10, 14, 7, 14, 18, 18, 7, 18, 18, 4, 10, 4, 14, 14, 18, 4, 10, 28},
             {5,  6, 6,  15, 11, 5,  6, 19, 6,  19, 11, 11, 15, 15, 19,
              15, 6, 19, 19, 19, 11, 5, 5,  15, 19, 15, 11, 5,  28}}};

        v39 = data_ov004_0216e3c0->mUnk_1c;
        v40 = data_ov004_0216e3c0->mUnk_36c4->mUnk_08;
        v41 = data_ov004_0216e3c0->mUnk_1d;
        if (v40 >= 2) {
            v39 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_0c - 2)[v40][0];
            v41 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_0c - 2)[v40][1];
        }
        v36 = a0 - 1;
        if (v39 == v36) {
            v42 = a1 - 1;
            if (v41 == v42) {
                func_ov004_0215fd54_inline7(v36, a1, b8.mUnk_00[3]);
                func_ov004_0215fd54_inline8(a0, v42, b8.mUnk_00[0]);
            }
        }
        if (v39 == v36) {
            v53 = a1 + 1;
            if (v41 == v53) {
                func_ov004_0215fd54_inline7(v36, a1, b8.mUnk_00[1]);
                func_ov004_0215fd54_inline8(a0, v53, b8.mUnk_00[2]);
            }
        }
        v65 = a0 + 1;
        if (v39 == v65) {
            v66 = a1 - 1;
            if (v41 == v66) {
                func_ov004_0215fd54_inline7(v65, a1, b8.mUnk_00[2]);
                func_ov004_0215fd54_inline8(a0, v66, b8.mUnk_00[1]);
            }
        }
        if (v39 == v65) {
            v78 = a1 + 1;
            if (v41 == v78) {
                func_ov004_0215fd54_inline7(v65, a1, b8.mUnk_00[0]);
                func_ov004_0215fd54_inline8(a0, v78, b8.mUnk_00[3]);
            }
        }
    }
}

static inline s32 func_ov004_0215fb1c_inline(u32 a0, u32 a1) {
    return a0 < 0x20   ? a1 < 0x20 ? a0 + (a1 << 5) << 1 : (a0 + (a1 - 0x20 << 5) << 1) + 0x1000
           : a1 < 0x20 ? (a0 - 0x20 + (a1 << 5) << 1) + 0x800
                       : (a0 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
}

static inline void func_ov004_0215fb1c_inline2(u16 a0, s32 a1) {
    u32 v1 = a1 >> 1;

    data_ov004_0216e3c0->mUnk_36c4->mUnk_264[v1] = a0;
}

static inline s32 func_ov004_0215fb1c_inline3(u32 a0, u32 a1) {
    if (a0 < 0x20) {
        if (a1 < 0x20) {
            return a0 + (a1 << 5) << 1;
        }
        return (a0 + (a1 - 0x20 << 5) << 1) + 0x1000;
    }
    if (a1 < 0x20) {
        return (a0 - 0x20 + (a1 << 5) << 1) + 0x800;
    }
    return (a0 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
}

static inline u16 func_ov004_0215fb1c_inline4(s32 a0) {
    return *(u16 *) (G2S_GetBG2ScrPtr() + a0);
}

void func_ov004_0215fb1c(void) {
    s32 v2;
    struct Unkov004_0215b5a4 *v3;
    s32 v4;
    s32 v1;
    u32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    s32 v25;

    v1 = -1;
    v2 = 0;
    v3 = data_ov004_0216e3c0->mUnk_36c4;
    v4 = v3->mUnk_08;
    v5 = (v3->mUnk_0c - 1)[v4][0];
    v6 = (v3->mUnk_0c - 1)[v4][1];
    v3->mUnk_08 = v4 - 1;
    do {
        v7 = v5 + data_ov004_0216dddc[v2].mUnk_00;
        v8 = v6 + data_ov004_0216dddc[v2].mUnk_01;
        if (v7 >= 0 && v7 < 0x40 && v8 >= 0 && v8 < 0x30) {
            func_ov004_0215fb1c_inline2(data_ov004_0216e3c0->mUnk_28[data_ov004_0216e3c0->mUnk_36c4->mUnk_08][v2],
                                        func_ov004_0215fb1c_inline((u8) v7, (u8) v8));
        }
        v2++;
    } while (v2 < 5);
    for (v2 = 1; v2 < 5; v2++) {
        if ((data_ov004_0216e3c0->mUnk_c1a[6][v2] & 0x3ff) ==
            (func_ov004_0215fb1c_inline4(func_ov004_0215fb1c_inline3(v5, v6)) & 0x3ff)) {
            v1 = (s8) v2;
            v2 = 5;
        }
    }
    if (v1 == -1) {
        return;
    }
    for (v25 = 0; v25 < 5; v25++) {
        if (v1 == data_ov004_0216e3c0->mUnk_12da[v25].mUnk_02 && v5 == data_ov004_0216e3c0->mUnk_12da[v25].mUnk_00 &&
            v6 == data_ov004_0216e3c0->mUnk_12da[v25].mUnk_01) {
            data_ov004_0216e3c0->mUnk_12da[v25].mUnk_02 = -1;
            v25 = 5;
        }
    }
}

void func_ov004_0215f9ec(u8 a0, u8 a1) {
    struct Unkov004_0215b5a4 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov004_0216e3c0B *v5;
    struct Unkov004_0216e3c0B *v6;
    struct Unkov004_0216e3c0B *v7;
    struct Unkov004_0216e3c0B *v8;
    struct Unkov004_0216e3c0B *v9;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    v2 = v1->mUnk_08;
    v3 = (v1->mUnk_0c - 2)[v2][0];
    v4 = (v1->mUnk_0c - 2)[v2][1];
    if (v2 > 1 && (a0 == v3 - 1 || a0 == v3 + 1) && (a1 == v4 - 1 || a1 == v4 + 1)) {
        func_ov004_0215fb1c();
    }
    func_ov004_0215fd54(a0, a1);
    v5 = data_ov004_0216e3c0;
    v5->mUnk_33bb[v5->mUnk_33ba] = 0x30;
    v6 = data_ov004_0216e3c0;
    v6->mUnk_33c1[v6->mUnk_33ba].mUnk_00 = a0;
    v7 = data_ov004_0216e3c0;
    v7->mUnk_33c1[v7->mUnk_33ba].mUnk_01 = a1;
    v8 = data_ov004_0216e3c0;
    (v8->mUnk_33ba)++;
    v9 = data_ov004_0216e3c0;
    if (v9->mUnk_33ba >= 6) {
        v9->mUnk_33ba = 0;
    }
}

static inline s32 func_ov004_0215ee0c_inline(u8 a0, u8 a1) {
    if (a0 < 0x20) {
        if (a1 < 0x20) {
            return (a0 + a1 * 0x20) * 2;
        } else {
            return (a0 + (a1 - 0x20) * 0x20) * 2 + 0x1000;
        }
    } else {
        if (a1 < 0x20) {
            return (a0 - 0x20 + a1 * 0x20) * 2 + 0x800;
        } else {
            return (a0 - 0x20 + (a1 - 0x20) * 0x20) * 2 + 0x1800;
        }
    }
}

static inline BOOL func_ov004_0215ee0c_inline2(u8 a0, u8 a1, s32 a2) {
    s32 v1 = func_ov004_0215ee0c_inline(a0, a1);
    u16 v2 = *(u16 *) (G2S_GetBG2ScrPtr() + v1);
    s32 i;

    for (i = 0; i < a2; i++) {
        if ((v2 & 0x3ff) == (data_ov004_0216e3c0->mUnk_c1a[0][i] & 0x3ff)) {
            return FALSE;
        }
    }
    return TRUE;
}

void func_ov004_0215ee0c(u8 *a0, u8 *a1, u8 a2, u8 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 v8;
    u8 v9;

    v3 = 0;
    v4 = 0;
    v5 = 0;
    v1 = a2 - *a0;
    v2 = a3 - *a1;
    if (v1 > 0) {
        v3 = 1;
    }
    if (v1 < 0) {
        v1 = -v1;
        v3 = -1;
    }
    if (v2 > 0) {
        v4 = 1;
    }
    if (v2 < 0) {
        v2 = -v2;
        v4 = -1;
    }
    if (v1 == 0 && v2 == 0) {
        return;
    }
    if (v1 > v2) {
        v6 = (v2 << 12) / v1;
    } else {
        v6 = (v1 << 12) / v2;
    }
    v7 = data_ov004_0216dde8.mUnk_00[0];
    while (TRUE) {
        v8 = *a0;
        v9 = *a1;
        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_08 >= data_ov004_0216e3c0->mUnk_24) {
            func_0208efe4(3);
            return;
        }
        if (a2 - v8 >= -1 && a2 - v8 <= 1 && a3 - v9 >= -1 && a3 - v9 <= 1) {
            if (!func_ov004_0215ee0c_inline2(a2, a3, v7)) {
                return;
            }
            if (func_ov004_021609c0(a2, a3) == 0) {
                return;
            }
            func_ov004_0215f9ec(a2, a3);
            *a0 = a2;
            *a1 = a3;
            return;
        }
        if (v1 > v2) {
            *a0 += v3;
            v5 += v6;
            if (v5 > 0x800) {
                *a1 += v4;
                v5 -= 0x1000;
            }
        } else {
            v5 += v6;
            *a1 += v4;
            if (v5 > 0x800) {
                *a0 += v3;
                v5 -= 0x1000;
            }
        }
        if (func_ov004_0215ee0c_inline2(*a0, *a1, v7) && func_ov004_021609c0(*a0, *a1) != 0) {
            func_ov004_0215f9ec(*a0, *a1);
        } else if (*a0 != v8 && *a1 != v9) {
            if (v1 > v2) {
                if (func_ov004_0215ee0c_inline2(*a0, v9, v7) && func_ov004_021609c0(*a0, v9) != 0) {
                    *a1 = v9;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
                if (func_ov004_0215ee0c_inline2(v8, *a1, v7) && func_ov004_021609c0(v8, *a1) != 0) {
                    *a0 = v8;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
                *a0 = v8;
                *a1 = v9;
                return;
            } else {
                if (func_ov004_0215ee0c_inline2(v8, *a1, v7) && func_ov004_021609c0(v8, *a1) != 0) {
                    *a0 = v8;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
                if (func_ov004_0215ee0c_inline2(*a0, v9, v7) && func_ov004_021609c0(*a0, v9) != 0) {
                    *a1 = v9;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
                *a0 = v8;
                *a1 = v9;
                return;
            }
        } else if (*a0 != v8) {
            if (v4 != 0) {
                if (func_ov004_0215ee0c_inline2(*a0, *a1 + v4, v7) && func_ov004_021609c0(*a0, *a1 + v4) != 0) {
                    *a1 += v4;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
                if (func_ov004_0215ee0c_inline2(v8, *a1 + v4, v7) && func_ov004_021609c0(v8, *a1 + v4) != 0) {
                    *a0 = v8;
                    *a1 += v4;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
            }
            *a0 = v8;
            return;
        } else if (*a1 != v9) {
            if (v3 != 0) {
                if (func_ov004_0215ee0c_inline2(*a0 + v3, *a1, v7) && func_ov004_021609c0(*a0 + v3, *a1) != 0) {
                    *a0 += v3;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
                if (func_ov004_0215ee0c_inline2(*a0 + v3, v9, v7) && func_ov004_021609c0(*a0 + v3, v9) != 0) {
                    *a0 += v3;
                    *a1 = v9;
                    func_ov004_0215f9ec(*a0, *a1);
                    return;
                }
            }
            *a1 = v9;
            return;
        }
    }
}

s32 func_ov004_0215ecdc(void) {
    s32 v1;
    s32 v2;
    struct Unkov004_0216e3c0B *v3;
    s32 v4;
    s32 v5;
    struct Unkov004_0216e3c0B *v6;
    u32 v7;
    s32 v8;
    struct Unkov004_0216e3c0B *v9;
    s32 v10;
    s32 v11;
    struct Unkov004_0216e3c0B *v12;
    u32 v13;

    v1 = 0;
    v2 = data_0214d5fc.mUnk_02;
    if ((u16) (v2 & 0x20) != 0 || (u16) (v2 & 0x800) != 0) {
        v3 = data_ov004_0216e3c0;
        v4 = v3->mUnk_10;
        if (v4 != 0) {
            v3->mUnk_10 = v4 - 1;
            v1 = 1;
        }
    }
    v5 = data_0214d5fc.mUnk_02;
    if ((u16) (v5 & 0x10) != 0 || (u16) (v5 & 1) != 0) {
        v6 = data_ov004_0216e3c0;
        v7 = v6->mUnk_10;
        if (v7 < 2) {
            v6->mUnk_10 = v7 + 1;
            v1 = 1;
        }
    }
    v8 = data_0214d5fc.mUnk_02;
    if ((u16) (v8 & 0x40) != 0 || (u16) (v8 & 0x400) != 0) {
        v9 = data_ov004_0216e3c0;
        v10 = v9->mUnk_11;
        if (v10 != 0) {
            v9->mUnk_11 = v10 - 1;
            v1 = 1;
        }
    }
    v11 = data_0214d5fc.mUnk_02;
    if ((u16) (v11 & 0x80) == 0 && (u16) (v11 & 2) == 0) {
        return v1;
    }
    v12 = data_ov004_0216e3c0;
    v13 = v12->mUnk_11;
    if (v13 < 2) {
        v12->mUnk_11 = v13 + 1;
        v1 = 1;
    }
    return v1;
}

void func_ov004_0215ebac(void) {
    s32 i;
    s32 n;
    s32 k;
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;

    n = 0;
    for (i = 0; i < 7; i++) {
        data_ov004_0216e3c0->mUnk_36c4->mUnk_22a8[i] = -1;
    }
    for (i = data_ov004_0216e3c0->mUnk_36c4->mUnk_2264; i < data_ov004_0216e3c0->mUnk_36c4->mUnk_08; i++) {
        k = 0;
        v1 = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[i][0];
        v2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[i][1];
        for (; k < data_ov004_0216e3c0->mUnk_1300; k++) {
            v3 = data_ov004_0216e3c0->mUnk_1304[k][0];
            v4 = data_ov004_0216e3c0->mUnk_1304[k][1];
            if (v3 == v1 && v4 == v2 &&
                n < data_ov004_0216e3c0->mUnk_36c4->mUnk_22a4 - data_ov004_0216e3c0->mUnk_36c4->mUnk_22a5) {
                data_ov004_0216e3c0->mUnk_36c4->mUnk_22a8[n] = i;
                n++;
                k = data_ov004_0216e3c0->mUnk_1300;
            }
        }
    }
}

static inline u16 func_ov004_0215e860_inline(s32 a0) {
    struct Unkov004_0216e3c0B *v1;
    s32 v2;

    v1 = data_ov004_0216e3c0;
    v2 = v1->mUnk_36c0 * 0x10dcd + 1;
    v1->mUnk_36c0 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov004_0215e860(void) {
    s32 v1;
    struct Unk0200cf88 *v4;
    s32 v5;
    s32 v6;
    u16 v7;
    s32 v8;
    s32 v9;
    s32 v11;
    s32 v13;
    s32 v15;
    u16 v19;
    u32 v22;
    u32 v23;
    s32 v24;
    struct Unkov004_0216e3c0B *v25;
    s32 v27;
    s32 v26;
    s32 v29;
    s32 v30;
    s32 v31;

    v4 = func_01ffdb08(data_02159ea8->mUnk_02);
    v7 = func_ov004_0215e860_inline(0x64);
    v1 = 0;
    v5 = 0;
    v6 = 0;
    v8 = func_02027f68(v4, 3);
    for (v9 = 0; v9 < 3; v9++) {
        data_ov004_0216e3c0->mUnk_36c4->mUnk_2308[v9] = -1;
    }
    if (v8 <= 0x12c) {
        if (v7 < 0xa) {
            v1 = 0;
        } else if (v7 < 0x3c) {
            v1 = 1;
        } else if (v7 < 0x5a) {
            v1 = 2;
        } else if (v7 < 0x64) {
            v1 = 3;
        }
    } else if (v8 <= 0x708) {
        if (v7 < 0x14) {
            v1 = 0;
        } else if (v7 < 0x50) {
            v1 = 1;
        } else if (v7 < 0x64) {
            v1 = 2;
        }
    } else if (v8 <= 0x270f) {
        if (v7 < 0x1e) {
            v1 = 0;
        } else if (v7 < 0x5a) {
            v1 = 1;
        } else if (v7 < 0x64) {
            v1 = 2;
        }
    } else if (v7 < 0x28) {
        v1 = 0;
    } else if (v7 < 0x64) {
        v1 = 1;
    }
    v11 = data_ov004_0216e3c0->mUnk_36c4->mUnk_08;
    if (v11 < 0xa) {
        v1 = 0;
    }
    v13 = v11 / 100 + 1;
    if (v1 > v13) {
        v1 = v13;
    }
    if (v1 <= 0) {
        return;
    }
    do {
        v15 = 1;
        v19 = func_ov004_0215e860_inline((u16) data_ov004_0216e3c0->mUnk_36c4->mUnk_08);
        v22 = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[v19][0];
        v23 = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[v19][1];
        if (v22 < 0x20) {
            if (v23 < 0x20) {
                v24 = v22 + (v23 << 5) << 1;
            } else {
                v24 = (v22 + (v23 - 0x20 << 5) << 1) + 0x1000;
            }
        } else if (v23 < 0x20) {
            v24 = (v22 - 0x20 + (v23 << 5) << 1) + 0x800;
        } else {
            v24 = (v22 - 0x20 + (v23 - 0x20 << 5) << 1) + 0x1800;
        }
        v27 = *(u16 *) (G2S_GetBG2ScrPtr() + v24) & 0x3ff;
        v25 = data_ov004_0216e3c0;
        for (v26 = 0; v26 < 5; v26++) {
            if (v27 == (v25->mUnk_c1a[6][v26] & 0x3ff)) {
                v15 = 0;
            }
        }
        v29 = v25->mUnk_1300;
        for (v30 = 0; v30 < v29; v30++) {
            v31 = v25->mUnk_1304[v30][1];
            if (v22 == v25->mUnk_1304[v30][0] && v23 == v31) {
                v15 = 0;
            }
        }
        if (v15 != 0) {
            v6 = 0;
            v25->mUnk_36c4->mUnk_2308[v5] = v19;
            v5++;
        }
        v6++;
        if (v6 > 0x64) {
            return;
        }
    } while (v5 < v1);
}

s32 func_ov004_0215e750(s32 a0, s32 a1) {
    void *v2;
    s32 v1;
    s32 v3;
    s32 v4;
    struct Unkov004_0215ab2cX *v6;
    s32 v8;
    s32 v7;
    s32 v9;
    s32 v10;

    v2 = func_01ffdb08(data_02159ea8->mUnk_02);
    v1 = 0;
    for (v3 = 0; v3 < 0x40; v3++) {
        data_ov004_0216e3c0->mUnk_36c4->mUnk_22c5[v3] = 0;
    }
    v4 = 0;
    do {
        v6 = func_020280d4(v2, (s16) v4);
        v7 = data_ov004_0216ddbc[v6->mUnk_03];
        if (v7 != 0) {
            v8 = v6->mUnk_01 - a0;
            if (v8 <= 0) {
                v8 = -v8;
            }
            v9 = v7 >> 1;
            if (v8 <= v9) {
                v10 = v6->mUnk_02 - a1;
                if (v10 <= 0) {
                    v10 = -v10;
                }
                if (v10 <= v9) {
                    v1++;
                    data_ov004_0216e3c0->mUnk_36c4->mUnk_22c5[v4] = 1;
                }
            }
        }
        v4++;
    } while (v4 < 0x40);
    return v1;
}

static inline s32 func_ov004_0215e258_inline(u32 a0, u32 a1) {
    return a0 < 0x20   ? a1 < 0x20 ? a0 + (a1 << 5) << 1 : (a0 + (a1 - 0x20 << 5) << 1) + 0x1000
           : a1 < 0x20 ? (a0 - 0x20 + (a1 << 5) << 1) + 0x800
                       : (a0 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
}

static inline s32 func_ov004_0215e258_inline2(s32 a0) {
    return a0 > 0 ? a0 : -a0;
}

s32 func_ov004_0215e258(void) {
    long i;
    s32 x;
    s32 y;
    s32 v2;
    s32 v3;
    s32 j;
    u16 v1;
    s32 v35;
    s32 v27;
    s32 b20[8];
    struct Unkov004_0215e258V b52 = data_ov004_0216dfec.mUnk_00;

    for (i = 0; i < 8; i++) {
        b20[i] = 0;
    }
    for (y = -2; y <= 2; y++) {
        for (x = -2; x <= 2; x++) {
            v2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_00 + x;
            v3 = data_ov004_0216e3c0->mUnk_36c4->mUnk_01 + y;
            if (v2 >= 0 && v2 <= 0x3f && v3 >= 0 && v3 <= 0x2f &&
                (func_ov004_0215e258_inline2(x) < 2 || func_ov004_0215e258_inline2(y) < 2)) {
                v1 = *(u16 *) ((u8 *) G2S_GetBG2ScrPtr() + func_ov004_0215e258_inline((u8) v2, (u8) v3)) & 0x3ff;
                for (i = 2; i < 8; i++) {
                    for (j = 0; j < data_ov004_0216ddd4[i]; j++) {
                        if (v1 == (data_ov004_0216e3c0->mUnk_11ba[i][j] & 0x3ff)) {
                            b20[i] = 1;
                        }
                    }
                }
            }
        }
    }
    v27 = data_ov004_0216ddd4[1];
    for (y = -2; y <= 2; y++) {
        for (x = -2; x <= 2; x++) {
            v2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_00 + x;
            v3 = data_ov004_0216e3c0->mUnk_36c4->mUnk_01 + y;
            if (v2 >= 0 && v2 <= 0x3f && v3 >= 0 && v3 <= 0x2f) {
                v35 = 0;
                v1 = *(u16 *) ((u8 *) G2S_GetBG2ScrPtr() + func_ov004_0215e258_inline((u8) v2, (u8) v3)) & 0x3ff;
                for (j = 0; j < v27; j++) {
                    if (v1 == (data_ov004_0216e3c0->mUnk_11ba[1][j] & 0x3ff)) {
                        v35 = 1;
                    }
                }
                if (v35 == 0) {
                    if (func_ov004_0215e258_inline2(x) <= 1 && y <= 0) {
                        b52.mUnk_00 = 0;
                    }
                    if (x >= 0 && y <= 0) {
                        b52.mUnk_04 = 0;
                    }
                    if (x >= 0 && func_ov004_0215e258_inline2(y) <= 1) {
                        b52.mUnk_08 = 0;
                    }
                    if (x >= 0 && y >= 0) {
                        b52.mUnk_0c = 0;
                    }
                    if (func_ov004_0215e258_inline2(x) <= 1 && y >= 0) {
                        b52.mUnk_10 = 0;
                    }
                    if (x <= 0 && y >= 0) {
                        b52.mUnk_14 = 0;
                    }
                    if (x <= 0 && func_ov004_0215e258_inline2(y) <= 1) {
                        b52.mUnk_18 = 0;
                    }
                    if (x <= 0 && y <= 0) {
                        b52.mUnk_1c = 0;
                    }
                }
            } else {
                if (v2 < 0) {
                    b52.mUnk_14 = 0;
                    b52.mUnk_18 = 0;
                    b52.mUnk_1c = 0;
                }
                if (v2 > 0x3f) {
                    b52.mUnk_04 = 0;
                    b52.mUnk_0c = 0;
                    b52.mUnk_08 = 0;
                }
                if (v3 < 0) {
                    b52.mUnk_00 = 0;
                    b52.mUnk_04 = 0;
                    b52.mUnk_1c = 0;
                }
                if (v3 > 0x2f) {
                    b52.mUnk_0c = 0;
                    b52.mUnk_10 = 0;
                    b52.mUnk_14 = 0;
                }
            }
        }
    }
    if (b20[3] != 0) {
        return 3;
    }
    if (b20[2] != 0) {
        return 2;
    }
    if (b20[5] != 0) {
        return 5;
    }
    if (b20[4] != 0) {
        return 4;
    }
    if (b20[6] != 0) {
        return 6;
    }
    if (b20[7] != 0) {
        return 7;
    }
    if (b52.mUnk_00 != 0 || b52.mUnk_04 != 0 || b52.mUnk_08 != 0 || b52.mUnk_0c != 0 || b52.mUnk_10 != 0 ||
        b52.mUnk_14 != 0 || b52.mUnk_18 != 0 || b52.mUnk_1c != 0) {
        return 1;
    }
    return 0;
}

static inline u32 func_ov004_0215df60_inline(u32 a0, u32 a1) {
    return a0 < 0x20   ? a1 < 0x20 ? a1 << 6 : (a1 - 0x20 << 6) + 0x1000
           : a1 < 0x20 ? (a1 << 6) + 0x800
                       : (a1 - 0x20 << 6) + 0x1800;
}

static inline void func_ov004_0215df60_inline2(u32 a0, u32 a1) {
    s32 v1 = a0 >> 1;

    NNS_GfdRegisterNewVramTransferTask(0x19, a0, &data_ov004_0216e3c0->mUnk_36c4->mUnk_264[v1], a1);
}

void func_ov004_0215df60(void) {
    struct Unkov004_0216e3c0B *v1;
    struct Unkov004_0215b5a4 *v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 v10;

    v1 = data_ov004_0216e3c0;
    v2 = v1->mUnk_36c4;
    v3 = v1->mUnk_1a;
    v4 = v2->mUnk_00;
    v5 = v1->mUnk_1b;
    if (v4 < v3) {
        v6 = v4;
    } else {
        v6 = v3;
        v3 = v4;
    }
    v7 = v2->mUnk_01;
    if (v7 < v5) {
        v8 = v7;
    } else {
        v8 = v5;
        v5 = v7;
    }
    if (v6 != 0) {
        v6 = (v6 - 1) & 0xff;
    }
    if (v3 < 0x3f) {
        v3 = (v3 + 1) & 0xff;
    }
    if (v8 != 0) {
        v8 = (v8 - 1) & 0xff;
    }
    if (v5 < 0x2f) {
        v5 = (v5 + 1) & 0xff;
    }
    if (v6 < 0x20 && v3 >= 0x20) {
        if (v8 < 0x20 && v5 >= 0x20) {
            v9 = func_ov004_0215df60_inline(0, v8);
            v10 = func_ov004_0215df60_inline(0x20, v8);
            func_ov004_0215df60_inline2(v9, 0x20 - v8 << 6);
            func_ov004_0215df60_inline2(v10, 0x20 - v8 << 6);
            NNS_GfdRegisterNewVramTransferTask(0x19, 0x1000, data_ov004_0216e3c0->mUnk_36c4->mUnk_1264, v5 - 0x1f << 6);
            NNS_GfdRegisterNewVramTransferTask(0x19, 0x1800, data_ov004_0216e3c0->mUnk_36c4->mUnk_1a64, v5 - 0x1f << 6);
        } else {
            v9 = func_ov004_0215df60_inline(0, v8);
            v10 = func_ov004_0215df60_inline(0x20, v8);
            func_ov004_0215df60_inline2(v9, v5 - v8 + 1 << 6);
            func_ov004_0215df60_inline2(v10, v5 - v8 + 1 << 6);
        }
    } else {
        if (v8 < 0x20 && v5 >= 0x20) {
            v9 = func_ov004_0215df60_inline(0, v8);
            v10 = 0x1000;
            if (v6 >= 0x20) {
                v9 = func_ov004_0215df60_inline(0x20, v8);
                v10 = 0x1800;
            }
            func_ov004_0215df60_inline2(v9, 0x20 - v8 << 6);
            func_ov004_0215df60_inline2(v10, v5 - 0x1f << 6);
        } else {
            v9 = func_ov004_0215df60_inline(0, v8);
            if (v6 >= 0x20) {
                v9 = func_ov004_0215df60_inline(0x20, v8);
            }
            func_ov004_0215df60_inline2(v9, v5 - v8 + 1 << 6);
        }
    }
}

static inline s32 func_ov004_0215d640_inline2(s32 a0) {
    return a0 > 0 ? a0 : -a0;
}

static inline void func_ov004_0215d640_inline(u8 *a0, s16 *a1) {
    switch (a0[0]) {
        case 0:
            a1[0] = 0;
            break;
        case 1:
            a1[0] = 0x78;
            break;
        case 2:
            a1[0] = 0xf0;
            break;
    }
    switch (a0[1]) {
        case 0:
            a1[1] = 0;
            break;
        case 1:
            a1[1] = 0x60;
            break;
        case 2:
            a1[1] = 0xc0;
            break;
    }
}

void func_ov004_0215d640(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unkov004_0215b5a4 *v15;
    struct Unk0214d624 *v16 = &data_0214d624;

    v2 = -1;
    v3 = -1;
    v1 = v16->mUnk_00;
    v4 = v16->mUnk_01;
    v5 = 0;
    v6 = -1;
    for (v7 = 0; v7 < 1; v7++) {
        if (func_02044980(v7) != 0) {
            v7 = 1;
        }
    }
    if (data_ov004_0216e3c0->mUnk_36c8 == 0) {
        if (data_ov004_0216e3c0->mUnk_33b8 == 0) {
            data_ov004_0216e3c0->mUnk_33cd = 1;
        }
        return;
    }
    if (data_ov004_0216e3c0->mUnk_33b9 != 0) {
        return;
    }
    if (v16->mUnk_02 & 1) {
        v6 = func_02085d7c(data_ov004_0216e3c0->mUnk_33d0, v1, v4);
    }
    if ((v16->mUnk_02 & 2) && v6 == 0) {
        func_ov004_02160f14();
        data_ov004_0216e3c0->mUnk_33b9 = 20;
        func_0208f350(2);
        return;
    }
    if ((v16->mUnk_02 & 2) && v6 == 1) {
        data_ov004_0216e3c0->mUnk_36c8 = 0;
        data_ov004_0216e3c0->mUnk_33b8 = 20;
        func_0208ff8c(4);
        return;
    }
    if (v16->mUnk_02 & 1) {
        v2 = (v1 + data_ov004_0216e3c0->mUnk_36c4->mUnk_02) >> 3;
        v3 = (v4 + data_ov004_0216e3c0->mUnk_36c4->mUnk_04) >> 3;
        if (!(v16->mUnk_02 & 2)) {
            v8 = v1 & 7;
            if (v8 <= 1 && v2 == data_ov004_0216e3c0->mUnk_36c4->mUnk_00 + 1) {
                v2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_00;
            }
            if (v8 >= 6 && v2 == data_ov004_0216e3c0->mUnk_36c4->mUnk_00 - 1) {
                v2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_00;
            }
            v8 = v4 & 7;
            if (v8 <= 1 && v3 == data_ov004_0216e3c0->mUnk_36c4->mUnk_01 + 1) {
                v3 = data_ov004_0216e3c0->mUnk_36c4->mUnk_01;
            }
            if (v8 >= 6 && v3 == data_ov004_0216e3c0->mUnk_36c4->mUnk_01 - 1) {
                v3 = data_ov004_0216e3c0->mUnk_36c4->mUnk_01;
            }
        }
    }
    if (v2 - (data_ov004_0216e3c0->mUnk_36c4->mUnk_02 >> 3) < 2) {
        v2 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_02 >> 3) + 2;
    }
    if (v16->mUnk_02 & 2) {
        v8 = func_ov004_0215d640_inline2(v2 - data_ov004_0216e3c0->mUnk_36c4->mUnk_00);
        v9 = func_ov004_0215d640_inline2(v3 - data_ov004_0216e3c0->mUnk_36c4->mUnk_01);
        if (v8 <= 1 && v9 <= 1) {
            data_ov004_0216e3c0->mUnk_20 = 1;
        }
    }
    if (!(v16->mUnk_02 & 1)) {
        if (data_ov004_0216e3c0->mUnk_20 != 0) {
            data_ov004_0216e3c0->mUnk_12ec = 0;
        }
        data_ov004_0216e3c0->mUnk_20 = 0;
    }
    if (v2 != -1 && v3 != -1 && data_ov004_0216e3c0->mUnk_20 != 0) {
        v8 = func_ov004_0215d640_inline2(v2 - data_ov004_0216e3c0->mUnk_36c4->mUnk_00);
        v9 = func_ov004_0215d640_inline2(v3 - data_ov004_0216e3c0->mUnk_36c4->mUnk_01);
        if (v8 != 0 || v9 != 0) {
            v10 = data_ov004_0216e3c0->mUnk_36c4->mUnk_08;
            func_ov004_0215ee0c(&data_ov004_0216e3c0->mUnk_36c4->mUnk_00, &data_ov004_0216e3c0->mUnk_36c4->mUnk_01, v2,
                                v3);
            if (data_ov004_0216e3c0->mUnk_36c4->mUnk_08 > v10) {
                func_0208ef10(data_ov004_0216e3c0->mUnk_36c4->mUnk_08 - v10, v1);
            }
        }
    }
    if (data_ov004_0216e3c0->mUnk_12f8 > 0) {
        data_ov004_0216e3c0->mUnk_12f8--;
    }
    if (!(v16->mUnk_02 & 1)) {
        data_ov004_0216e3c0->mUnk_12f8 = 0;
    }
    if (v2 != -1 && v3 != -1 && data_ov004_0216e3c0->mUnk_20 == 0) {
        if (((v16->mUnk_02 & 2) || data_ov004_0216e3c0->mUnk_12f4 != 0) && data_ov004_0216e3c0->mUnk_12f8 == 0) {
            v10 = data_ov004_0216e3c0->mUnk_36c4->mUnk_08;
            if (v10 > 0) {
                v13 = 0;
                v14 = 0;
                v12 = -1;
                for (v11 = 0; v11 < data_ov004_0216e3c0->mUnk_36c4->mUnk_08; v11++) {
                    v8 = func_ov004_0215d640_inline2(v2 - data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[v11][0]);
                    v9 = func_ov004_0215d640_inline2(v3 - data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[v11][1]);
                    v8 += v9;
                    if (v8 == 0) {
                        v12 = v11;
                        v13 = 1;
                    } else if (v8 == 1 && v13 == 0) {
                        v12 = v11;
                        v14 = 1;
                    } else if (v8 == 2 && v13 == 0 && v14 == 0) {
                        v12 = v11;
                    }
                }
                if (v12 != -1 && (v12 != v10 - 1 || v12 == 0)) {
                    func_ov004_02160aec();
                    data_ov004_0216e3c0->mUnk_12f4 = 1;
                    if (data_ov004_0216e3c0->mUnk_36c4->mUnk_08 == 0) {
                        data_ov004_0216e3c0->mUnk_20 = 1;
                        data_ov004_0216e3c0->mUnk_12f4 = 0;
                    }
                    func_0208efe4(1);
                    return;
                }
                data_ov004_0216e3c0->mUnk_12f4 = 0;
                if (v12 == data_ov004_0216e3c0->mUnk_36c4->mUnk_08 - 1) {
                    data_ov004_0216e3c0->mUnk_20 = 1;
                    data_ov004_0216e3c0->mUnk_12f4 = 0;
                }
            }
        }
        if ((v16->mUnk_02 & 1) && data_ov004_0216e3c0->mUnk_12f4 != 0) {
            return;
        }
        if (data_ov004_0216e3c0->mUnk_12f4 != 0) {
            data_ov004_0216e3c0->mUnk_12ec = 0;
        }
        data_ov004_0216e3c0->mUnk_12f4 = 0;
    } else {
        if (data_ov004_0216e3c0->mUnk_12f4 != 0) {
            data_ov004_0216e3c0->mUnk_12ec = 0;
        }
        data_ov004_0216e3c0->mUnk_12f4 = 0;
    }
    if (!(v16->mUnk_02 & 1) && data_ov004_0216e3c0->mUnk_12ec == 0) {
        v5 = func_ov004_02160d3c(1);
        if (v5 != 0) {
            data_ov004_0216e3c0->mUnk_12ec = 0;
        }
    }
    if (v5 == 0 && data_ov004_0216e3c0->mUnk_20 == 0 && data_ov004_0216e3c0->mUnk_12f4 == 0 && (v16->mUnk_02 & 2)) {
        v8 = v1 >> 3;
        v9 = v4 >> 3;
        v10 = 0;
        if (v8 < 5) {
            if (data_ov004_0216e3c0->mUnk_10 != 0) {
                data_ov004_0216e3c0->mUnk_10--;
                v5 = 1;
            } else {
                v10 = 1;
            }
        }
        if (v8 >= 29) {
            if (data_ov004_0216e3c0->mUnk_10 < 2) {
                data_ov004_0216e3c0->mUnk_10++;
                v5 = 1;
            } else {
                v10 = 1;
            }
        }
        if (v9 < 3) {
            if (data_ov004_0216e3c0->mUnk_11 != 0) {
                data_ov004_0216e3c0->mUnk_11--;
                v5 = 1;
            } else {
                v10 = 1;
            }
        }
        if (v9 >= 21) {
            if (data_ov004_0216e3c0->mUnk_11 < 2) {
                data_ov004_0216e3c0->mUnk_11++;
                v5 = 1;
            } else {
                v10 = 1;
            }
        }
        if (v5 != 0 || v10 != 0) {
            data_ov004_0216e3c0->mUnk_12ec = 1;
        } else if (func_ov004_02160d3c(0) != 0) {
            func_ov004_02160d3c(1);
            v5 = 1;
            data_ov004_0216e3c0->mUnk_12ec = 0;
        }
    }
    if (data_ov004_0216e3c0->mUnk_20 == 0 && data_ov004_0216e3c0->mUnk_12f4 == 0 && v5 == 0) {
        v5 = func_ov004_0215ecdc();
        if (v5 != 0) {
            data_ov004_0216e3c0->mUnk_12ec = 1;
        }
    }
    if (v5 != 0) {
        func_ov004_0215d640_inline(&data_ov004_0216e3c0->mUnk_10, &data_ov004_0216e3c0->mUnk_16);
        data_ov004_0216e3c0->mUnk_12 = data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
        data_ov004_0216e3c0->mUnk_14 = data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
        data_ov004_0216e3c0->mUnk_08 = 0;
        data_ov004_0216e3c0->mUnk_00 = 1;
        data_ov004_0216e3c0->mUnk_20 = 0;
        return;
    }
    v15 = data_ov004_0216e3c0->mUnk_36c4;
    if (v15->mUnk_08 > 1 && v15->mUnk_00 == data_ov004_0216e3c0->mUnk_1c &&
        v15->mUnk_01 == data_ov004_0216e3c0->mUnk_1d) {
        data_ov004_0216e3c0->mUnk_12f0 = 0;
        data_ov004_0216e3c0->mUnk_00 = 2;
        data_ov004_0216e3c0->mUnk_36cc = 0;
        return;
    }
}

void func_ov004_0215d4b8(void) {
    struct Unkov004_0216e3c0B *v1;
    struct Unkov004_0216e3c0B *v2;
    s32 v3;
    s32 v4;
    struct Unkov004_0216e3c0B *v5;
    s32 v6;
    struct Unkov004_0216e3c0B *v7;
    s32 v10;
    s32 v11;
    struct Unkov004_0216e3c0B *v12;
    struct Unkov004_0215b5a4 *v13;

    v1 = data_ov004_0216e3c0;
    v1->mUnk_08 = v1->mUnk_08 + 1;
    v2 = data_ov004_0216e3c0;
    v3 = v2->mUnk_08;
    if (v3 >= 0x1e) {
        v4 = 1;
        v2->mUnk_36c4->mUnk_02 = v2->mUnk_16;
        v5 = data_ov004_0216e3c0;
        v5->mUnk_36c4->mUnk_04 = v5->mUnk_18;
    } else {
        v6 = func_02067ca0(v3 << 0xc, 0x1e000);
        v7 = data_ov004_0216e3c0;
        v4 = 0;
        v10 = (s32) (((s64) v6 * (v7->mUnk_18 - v7->mUnk_14 << 0xc) + 0x800) >> 12) + (v7->mUnk_14 << 0xc);
        v11 = (s32) (((s64) v6 * (v7->mUnk_16 - v7->mUnk_12 << 0xc) + 0x800) >> 12) + (v7->mUnk_12 << 0xc);
        v7->mUnk_36c4->mUnk_02 = v11 + 0x800 >> 0xc;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_04 = v10 + 0x800 >> 0xc;
    }
    if (v4 == 0) {
        return;
    }
    data_ov004_0216e3c0->mUnk_20 = 0;
    v12 = data_ov004_0216e3c0;
    v13 = v12->mUnk_36c4;
    if (v13->mUnk_08 > 0 && v13->mUnk_00 == v12->mUnk_1c && v13->mUnk_01 == v12->mUnk_1d) {
        v12->mUnk_12f0 = 0;
        data_ov004_0216e3c0->mUnk_00 = 2;
        data_ov004_0216e3c0->mUnk_36cc = 0;
        return;
    }
    v12->mUnk_00 = 0;
}

static inline u16 func_ov004_0215cdc0_inline(u16 a0) {
    s32 v1 = data_ov004_0216e3c0->mUnk_36c0 * 0x10dcd + 1;

    data_ov004_0216e3c0->mUnk_36c0 = v1;
    return (u32) (a0 * (u16) v1) >> 0x10;
}

static inline void func_ov004_0215cdc0_inline2(u8 *a0, s16 *a1) {
    switch (a0[0]) {
        case 0:
            a1[0] = 0;
            break;
        case 1:
            a1[0] = 0x78;
            break;
        case 2:
            a1[0] = 0xf0;
            break;
    }
    switch (a0[1]) {
        case 0:
            a1[1] = 0;
            break;
        case 1:
            a1[1] = 0x60;
            break;
        case 2:
            a1[1] = 0xc0;
            break;
    }
}

static inline BOOL func_ov004_0215cdc0_inline3(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    data_ov004_0216e3c0->mUnk_08++;
    if (data_ov004_0216e3c0->mUnk_08 >= a0) {
        data_ov004_0216e3c0->mUnk_36c4->mUnk_02 = data_ov004_0216e3c0->mUnk_16;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_04 = data_ov004_0216e3c0->mUnk_18;
        return TRUE;
    }
    v1 = func_02067ca0(data_ov004_0216e3c0->mUnk_08 << 0xc, a0 << 0xc);
    v3 = MUL_FIXED12_ROUNDED_S64(v1, data_ov004_0216e3c0->mUnk_16 - data_ov004_0216e3c0->mUnk_12 << 0xc) +
         (data_ov004_0216e3c0->mUnk_12 << 0xc);
    v2 = MUL_FIXED12_ROUNDED_S64(v1, data_ov004_0216e3c0->mUnk_18 - data_ov004_0216e3c0->mUnk_14 << 0xc) +
         (data_ov004_0216e3c0->mUnk_14 << 0xc);
    data_ov004_0216e3c0->mUnk_36c4->mUnk_02 = v3 + 0x800 >> 0xc;
    data_ov004_0216e3c0->mUnk_36c4->mUnk_04 = v2 + 0x800 >> 0xc;
    return FALSE;
}

void func_ov004_0215cdc0(void) {
    if (data_ov004_0216e3c0->mUnk_36cc == 1) {
        struct Unk0200cf88 *v1;
        s32 v2;

        data_ov004_0216e3c0->mUnk_36c8 = -1;
        data_ov004_0216e3c0->mUnk_3394 =
            (s16) ((data_ov004_0216e3c0->mUnk_36c4->mUnk_00 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_02);
        data_ov004_0216e3c0->mUnk_3398 =
            (s16) ((data_ov004_0216e3c0->mUnk_36c4->mUnk_01 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_04);
        data_ov004_0216e3c0->mUnk_10 = 1;
        data_ov004_0216e3c0->mUnk_11 = 1;
        func_ov004_0215cdc0_inline2(&data_ov004_0216e3c0->mUnk_10, &data_ov004_0216e3c0->mUnk_16);
        data_ov004_0216e3c0->mUnk_12 = data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
        data_ov004_0216e3c0->mUnk_14 = data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_02 == data_ov004_0216e3c0->mUnk_16 &&
            data_ov004_0216e3c0->mUnk_36c4->mUnk_04 == data_ov004_0216e3c0->mUnk_18) {
            data_ov004_0216e3c0->mUnk_00 = 4;
        } else {
            data_ov004_0216e3c0->mUnk_08 = 0;
            data_ov004_0216e3c0->mUnk_00 = 3;
        }
        v1 = func_01ffdb08(data_02159ea8->mUnk_02);
        {
            struct Unkov004_0215cdc0 b0 = data_ov004_0216e00c;
            struct Unkov004_0215cdc0 b1 = data_ov004_0216e03c;

            v2 = func_02027f68(v1, 4) / 300;
            if (v2 > 5) {
                v2 = 5;
            }
            if (func_0210b9e0() != 0) {
                data_ov004_0216e3c0->mUnk_36c4->mUnk_22a4 =
                    b0.mUnk_00[v2][0] + func_ov004_0215cdc0_inline(b0.mUnk_00[v2][1] - b0.mUnk_00[v2][0] + 1);
            } else {
                data_ov004_0216e3c0->mUnk_36c4->mUnk_22a4 =
                    b1.mUnk_00[v2][0] + func_ov004_0215cdc0_inline(b1.mUnk_00[v2][1] - b1.mUnk_00[v2][0] + 1);
            }
        }
        func_ov004_0215ebac();
        func_ov004_0215e860();
        func_0208dae8(1);
        return;
    }
    if (data_ov004_0216e3c0->mUnk_36cc == 2) {
        func_ov004_0215fb1c();
        data_ov004_0216e3c0->mUnk_36c4->mUnk_00 =
            (data_ov004_0216e3c0->mUnk_36c4->mUnk_0c - 1)[data_ov004_0216e3c0->mUnk_36c4->mUnk_08][0];
        data_ov004_0216e3c0->mUnk_36c4->mUnk_01 =
            (data_ov004_0216e3c0->mUnk_36c4->mUnk_0c - 1)[data_ov004_0216e3c0->mUnk_36c4->mUnk_08][1];
        data_ov004_0216e3c0->mUnk_20 = 0;
        data_ov004_0216e3c0->mUnk_1a = data_ov004_0216e3c0->mUnk_36c4->mUnk_00;
        data_ov004_0216e3c0->mUnk_1b = data_ov004_0216e3c0->mUnk_36c4->mUnk_01;
        data_ov004_0216e3c0->mUnk_10 = 1;
        data_ov004_0216e3c0->mUnk_11 = 1;
        func_ov004_0215cdc0_inline2(&data_ov004_0216e3c0->mUnk_10, &data_ov004_0216e3c0->mUnk_16);
        data_ov004_0216e3c0->mUnk_12 = data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
        data_ov004_0216e3c0->mUnk_14 = data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_02 == data_ov004_0216e3c0->mUnk_16 &&
            data_ov004_0216e3c0->mUnk_36c4->mUnk_04 == data_ov004_0216e3c0->mUnk_18) {
            data_ov004_0216e3c0->mUnk_00 = 0;
        } else {
            data_ov004_0216e3c0->mUnk_08 = 0;
            data_ov004_0216e3c0->mUnk_00 = 1;
        }
        data_ov004_0216e3c0->mUnk_36c8 = -1;
        NNS_GfdRegisterNewVramTransferTask(0x19, 0, data_ov004_0216e3c0->mUnk_36c4->mUnk_264, 0x2000);
        return;
    }
    if (data_ov004_0216e3c0->mUnk_12f0 == 0) {
        if (func_ov004_0215ecdc() == 0) {
            return;
        }
        func_ov004_0215cdc0_inline2(&data_ov004_0216e3c0->mUnk_10, &data_ov004_0216e3c0->mUnk_16);
        data_ov004_0216e3c0->mUnk_12 = data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
        data_ov004_0216e3c0->mUnk_14 = data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
        data_ov004_0216e3c0->mUnk_08 = 0;
        data_ov004_0216e3c0->mUnk_12f0 = 1;
        return;
    }
    if (func_ov004_0215cdc0_inline3(0x1e)) {
        data_ov004_0216e3c0->mUnk_12f0 = 0;
    }
}

void func_ov004_0215cc5c(void) {
    struct Unkov004_0216e3c0B *v1;
    struct Unkov004_0216e3c0B *v2;
    s32 v3;
    s32 v4;
    struct Unkov004_0216e3c0B *v5;
    s32 v6;
    struct Unkov004_0216e3c0B *v7;
    s32 v10;
    s32 v11;
    struct Unkov004_0216e3c0B *v12;
    struct Unkov004_0215b5a4 *v13;
    struct Unkov004_0216e3c0B *v14;
    struct Unkov004_0215b5a4 *v15;

    v1 = data_ov004_0216e3c0;
    v1->mUnk_08 = v1->mUnk_08 + 1;
    v2 = data_ov004_0216e3c0;
    v3 = v2->mUnk_08;
    if (v3 >= 0x1e) {
        v4 = 1;
        v2->mUnk_36c4->mUnk_02 = v2->mUnk_16;
        v5 = data_ov004_0216e3c0;
        v5->mUnk_36c4->mUnk_04 = v5->mUnk_18;
    } else {
        v6 = func_02067ca0(v3 << 0xc, 0x1e000);
        v7 = data_ov004_0216e3c0;
        v4 = 0;
        v10 = (s32) (((s64) v6 * (v7->mUnk_18 - v7->mUnk_14 << 0xc) + 0x800) >> 12) + (v7->mUnk_14 << 0xc);
        v11 = (s32) (((s64) v6 * (v7->mUnk_16 - v7->mUnk_12 << 0xc) + 0x800) >> 12) + (v7->mUnk_12 << 0xc);
        v7->mUnk_36c4->mUnk_02 = v11 + 0x800 >> 0xc;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_04 = v10 + 0x800 >> 0xc;
    }
    if (v4 == 0) {
        return;
    }
    v12 = data_ov004_0216e3c0;
    v13 = v12->mUnk_36c4;
    v12->mUnk_3394 = (s16) ((v13->mUnk_00 << 3) - v13->mUnk_02);
    v14 = data_ov004_0216e3c0;
    v15 = v14->mUnk_36c4;
    v14->mUnk_3398 = (s16) ((v15->mUnk_01 << 3) - v15->mUnk_04);
    data_ov004_0216e3c0->mUnk_00 = 4;
}

static inline u16 func_ov004_0215ba94_inline(u16 a0) {
    s32 v1 = data_ov004_0216e3c0->mUnk_36c0 * 0x10dcd + 1;

    data_ov004_0216e3c0->mUnk_36c0 = v1;
    return (u32) (a0 * (u16) v1) >> 0x10;
}

static inline s32 func_ov004_0215ba94_inline2(u8 a0, u8 a1) {
    if (a0 < 0x20) {
        if (a1 < 0x20) {
            return (a0 + a1 * 0x20) * 2;
        } else {
            return (a0 + (a1 - 0x20) * 0x20) * 2 + 0x1000;
        }
    } else {
        if (a1 < 0x20) {
            return (a0 - 0x20 + a1 * 0x20) * 2 + 0x800;
        } else {
            return (a0 - 0x20 + (a1 - 0x20) * 0x20) * 2 + 0x1800;
        }
    }
}

static inline s32 func_ov004_0215ba94_inline3(s32 a0) {
    return a0 > 0 ? a0 : -a0;
}

static inline void func_ov004_0215ba94_inline4(void) {
    void *v1 = func_01ffdb08(data_02159ea8->mUnk_02);
    struct Unkov004_0215ab2cX *v2;
    s32 i;

    for (i = 0; i < 0x40; i++) {
        v2 = func_020280d4(v1, (s16) i);
        if (v2->mUnk_03 != 0) {
            v2->mUnk_03--;
        }
    }
    func_02028174(v1);
}

static inline BOOL func_ov004_0215ba94_inline5(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    data_ov004_0216e3c0->mUnk_08++;
    if (data_ov004_0216e3c0->mUnk_08 >= a0) {
        data_ov004_0216e3c0->mUnk_36c4->mUnk_02 = data_ov004_0216e3c0->mUnk_16;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_04 = data_ov004_0216e3c0->mUnk_18;
        return TRUE;
    }
    v1 = func_02067ca0(data_ov004_0216e3c0->mUnk_08 << 0xc, a0 << 0xc);
    v3 = MUL_FIXED12_ROUNDED_S64(v1, data_ov004_0216e3c0->mUnk_16 - data_ov004_0216e3c0->mUnk_12 << 0xc) +
         (data_ov004_0216e3c0->mUnk_12 << 0xc);
    v2 = MUL_FIXED12_ROUNDED_S64(v1, data_ov004_0216e3c0->mUnk_18 - data_ov004_0216e3c0->mUnk_14 << 0xc) +
         (data_ov004_0216e3c0->mUnk_14 << 0xc);
    data_ov004_0216e3c0->mUnk_36c4->mUnk_02 = v3 + 0x800 >> 0xc;
    data_ov004_0216e3c0->mUnk_36c4->mUnk_04 = v2 + 0x800 >> 0xc;
    return FALSE;
}

void func_ov004_0215ba94(void) {
    s32 v1 = 0;
    void *v2 = func_01ffdb08(data_02159ea8->mUnk_02);
    s32 i;
    s32 j;

    if ((data_ov004_0216e3c0->mUnk_04 & 0x1f) == 0) {
        for (i = 0; i < 0x40; i++) {
            if (data_ov004_0216e3c0->mUnk_36c4->mUnk_22c5[i] == 1) {
                s32 v3 = -1;
                struct Unkov004_0215ab2cX *v4 = func_020280d4(v2, (s16) i);
                s32 v5 = func_ov004_0215ba94_inline2(v4->mUnk_01, v4->mUnk_02);
                s32 v7 = v5 >> 1;
                u16 v6 = data_ov004_0216e3c0->mUnk_1394[v7];

                for (j = 0; j < 8; j++) {
                    if (v6 == data_ov004_0216e3c0->mUnk_1384[j]) {
                        v3 = j;
                    }
                }
                if (v3 < 4) {
                    data_ov004_0216e3c0->mUnk_1394[v7] = (data_ov004_0216e3c0->mUnk_1384 + 4)[v3];
                } else {
                    data_ov004_0216e3c0->mUnk_1394[v7] = (data_ov004_0216e3c0->mUnk_1384 - 4)[v3];
                }
                NNS_GfdRegisterNewVramTransferTask(0x1b, v5, &data_ov004_0216e3c0->mUnk_1394[v7], 2);
            }
        }
    }
    if (data_ov004_0216e3c0->mUnk_36c8 != -1) {
        return;
    }
    if (func_0211e104() != 0) {
        data_ov004_0216e3c0->mUnk_339c = func_0211ca70();
    }
    if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2264 < data_ov004_0216e3c0->mUnk_36c4->mUnk_08) {
        s32 a0 = data_ov004_0216e3c0->mUnk_36c4->mUnk_00 << 3;
        s32 a1 = data_ov004_0216e3c0->mUnk_36c4->mUnk_01 << 3;
        s32 a2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[data_ov004_0216e3c0->mUnk_36c4->mUnk_2264][0] << 3;
        s32 a3 = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[data_ov004_0216e3c0->mUnk_36c4->mUnk_2264][1] << 3;

        data_ov004_0216e3c0->mUnk_3394 =
            (s16) ((a0 * (0x1000 - data_ov004_0216e3c0->mUnk_339c) + a2 * data_ov004_0216e3c0->mUnk_339c >> 0xc) -
                   data_ov004_0216e3c0->mUnk_36c4->mUnk_02);
        data_ov004_0216e3c0->mUnk_3398 =
            (s16) ((a1 * (0x1000 - data_ov004_0216e3c0->mUnk_339c) + a3 * data_ov004_0216e3c0->mUnk_339c >> 0xc) -
                   data_ov004_0216e3c0->mUnk_36c4->mUnk_04);
    }
    if (data_ov004_0216e3c0->mUnk_339c == 0x1000 && data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 == 0) {
        u8 x = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[data_ov004_0216e3c0->mUnk_36c4->mUnk_2264][0];
        u8 y = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[data_ov004_0216e3c0->mUnk_36c4->mUnk_2264][1];
        s32 v7;
        s32 v8;

        data_ov004_0216e3c0->mUnk_36c4->mUnk_00 = x;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_01 = y;
        v7 = func_ov004_0215ba94_inline2(x, y);
        v8 = *(u16 *) (G2S_GetBG2ScrPtr() + v7) & 0x3ff;
        for (i = 0; i < 5; i++) {
            if (v8 == (data_ov004_0216e3c0->mUnk_c1a[6][i] & 0x3ff)) {
                switch (i) {
                    case 0:
                        func_02028fd4(v2, 0x54, 1);
                        data_ov004_0216e3c0->mUnk_36c8 = 1;
                        func_ov004_0215ba94_inline4();
                        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2314 < 1) {
                            data_ov004_0216e3c0->mUnk_36c4->mUnk_2314 = 1;
                        }
                        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2314 > 0xf) {
                            data_ov004_0216e3c0->mUnk_36c4->mUnk_2314 = 0xf;
                        }
                        func_02027ed0(v2, 0,
                                      (s16) - (data_ov004_0216e3c0->mUnk_36c4->mUnk_2264 * 0x2710 /
                                               data_ov004_0216e3c0->mUnk_24));
                        func_02027f30(v2, 2, 0x7d0);
                        func_02027ed0(v2, 3, 0x64);
                        func_02027ed0(v2, 4, 0x1f4);
                        func_02027f30(v2, 1, 0x2710);
                        func_02027f30(v2, 5, 0);
                        func_02027f30(v2, 6, 0);
                        func_02027ed0(v2, 7, (s16) (-data_ov004_0216e3c0->mUnk_36c4->mUnk_2264 * 2));
                        func_02027bcc(v2, (u16) (data_ov004_0216e3c0->mUnk_36c4->mUnk_2264 / 2));
                        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2319 < 0) {
                            func_020ce8e0(-0xa);
                        }
                        j = data_ov004_0216e3c0->mUnk_36c4->mUnk_2314 + func_0202816c(v2)->mUnk_76;
                        if (j >= 0x12c) {
                            j = 0x12c;
                        }
                        func_0202816c(v2)->mUnk_76 = j;
                        func_02028174(v2);
                        func_0208df98(0xb4);
                        v1 = 1;
                        break;
                    case 1:
                        func_02028fd4(v2, 0x54, 1);
                        data_ov004_0216e3c0->mUnk_36c8 = 4;
                        v1 = 1;
                        break;
                    case 2:
                        func_02028fd4(v2, 0x54, 2);
                        data_ov004_0216e3c0->mUnk_36c8 = 3;
                        v1 = 1;
                        break;
                    case 3:
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2306 = 0;
                    case 4:
                        if (i == 4) {
                            data_ov004_0216e3c0->mUnk_36c4->mUnk_2306 = 1;
                        }
                        func_02028fd4(v2, 0x54, 2);
                        data_ov004_0216e3c0->mUnk_36c8 = 2;
                        v1 = 1;
                        break;
                }
            }
        }
        if (v1 == 0) {
            for (i = 0; i < 4; i++) {
                if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2270[i] == 1) {
                    s32 b0 = data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[i].mUnk_00 - x;
                    s32 b1 = data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[i].mUnk_01[0] - y;

                    if (func_ov004_0215ba94_inline3(b0) <= 1 && func_ov004_0215ba94_inline3(b1) <= 1) {
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2270[4] = i;
                        data_ov004_0216e3c0->mUnk_33a8 = 0;
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 1;
                        func_0211ca50();
                        if (func_ov004_0215ba94_inline3(data_ov004_0216e3c0->mUnk_1c -
                                                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[i].mUnk_00) < 0xd &&
                            func_ov004_0215ba94_inline3(data_ov004_0216e3c0->mUnk_1d -
                                                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[i].mUnk_01[0]) <
                                0xd) {
                            data_ov004_0216e3c0->mUnk_33a0 = *func_0211a1f8(0, 0, 0);
                        } else {
                            data_ov004_0216e3c0->mUnk_33a0 = *func_0211a1f8(func_02027c48(v2), 0, 0);
                        }
                        func_02028fd4(v2, 0x53, 1);
                        func_0208deb4(0, 0x96);
                        i = 4;
                        v1 = 1;
                    }
                }
            }
        }
        if (v1 == 0) {
            for (i = 0; i < 8; i++) {
                if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2285[i] == 1) {
                    s32 b0 = data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[i].mUnk_00 - x;
                    s32 b1 = data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[i].mUnk_01[0] - y;

                    if (func_ov004_0215ba94_inline3(b0) <= 1 && func_ov004_0215ba94_inline3(b1) <= 1) {
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_228d[8] = i;
                        data_ov004_0216e3c0->mUnk_33a8 = 1;
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 1;
                        func_0211ca50();
                        v1 = 1;
                        i = 8;
                        if (func_ov004_0215ba94_inline(2) == 0) {
                            struct Unkov004_0216e3c0B *v9 = data_ov004_0216e3c0;

                            if (func_ov004_0215ba94_inline3(data_ov004_0216e3c0->mUnk_1c -
                                                            data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[i].mUnk_00) <
                                    0xd &&
                                func_ov004_0215ba94_inline3(data_ov004_0216e3c0->mUnk_1d -
                                                            data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[i].mUnk_01[0]) <
                                    0xd) {
                                v9->mUnk_33a0 = *func_0211a1f8(0, 0, 2);
                            } else {
                                v9->mUnk_33a0 = *func_0211a1f8(func_02027c48(v2), 0, 2);
                            }
                            v9->mUnk_33ac = 0x70;
                        } else {
                            data_ov004_0216e3c0->mUnk_33ac = func_ov004_0215ba94_inline(3) + 0x72;
                        }
                    }
                }
            }
        }
        if (v1 == 0) {
            for (i = 0; i < 4; i++) {
                if (data_ov004_0216e3c0->mUnk_36c4->mUnk_229e[i] == 1) {
                    s32 b0 = data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_00 - x;
                    s32 b1 = data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_01[0] - y;

                    if (func_ov004_0215ba94_inline3(b0) <= 1 && func_ov004_0215ba94_inline3(b1) <= 1) {
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_22a2 = i;
                        j = func_ov004_0215e750(data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_00,
                                                data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_01[0]);
                        {
                            struct Unkov004_0215a948Z b2 = data_ov004_0216dfcc;
                            s32 v9 =
                                b2.mUnk_00[data_ov004_0216ddf4[data_ov004_0216e3c0->mUnk_36c4->mUnk_2305].mUnk_00[i]];

                            data_ov004_0216e3c0->mUnk_36c4->mUnk_22a3 = v9 + j;
                        }
                        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_22a3 >= 3) {
                            data_ov004_0216e3c0->mUnk_36c4->mUnk_22a3 = 2;
                        }
                        switch (data_ov004_0216e3c0->mUnk_36c4->mUnk_22a3) {
                            case 0:
                                func_02028fd4(v2, 0x54, 3);
                                break;
                            case 1:
                                func_02028fd4(v2, 0x54, 1);
                                break;
                            case 2:
                                func_02028fd4(v2, 0x54, 2);
                                break;
                        }
                        data_ov004_0216e3c0->mUnk_36c8 = 5;
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 1;
                        func_0211ca50();
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2316 = 1;
                        i = 4;
                        v1 = 1;
                    }
                }
            }
        }
        if (v1 == 0) {
            for (i = 0; i < 7; i++) {
                if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2264 == data_ov004_0216e3c0->mUnk_36c4->mUnk_22a8[i]) {
                    func_ov004_0216ae98(v2, 2);
                    data_ov004_0216e3c0->mUnk_36c4->mUnk_22c4 = i;
                    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 1;
                    func_0211ca50();
                    v1 = 1;
                    func_0208dae8(4);
                    i = 7;
                }
            }
        }
        if (v1 == 0) {
            for (i = 0; i < 3; i++) {
                if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2264 == data_ov004_0216e3c0->mUnk_36c4->mUnk_2308[i]) {
                    func_ov004_0216ae98(v2, 3);
                    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 1;
                    func_0211ca50();
                    v1 = 1;
                    func_0208dae8(3);
                    i = 7;
                }
            }
        }
        if (v1 == 0) {
            u32 v5 = func_ov004_0215ba94_inline2(x, y) >> 1;
            u16 v6 = data_ov004_0216e3c0->mUnk_1394[v5];
            for (i = 1; i < 4; i++) {
                if (v6 == data_ov004_0216e3c0->mUnk_1384[i]) {
                    func_ov004_0216ae98(v2, 1);
                    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 1;
                    func_0211ca50();
                    i = 4;
                }
            }
        }
        func_0211cb24(func_ov004_0215e258());
        data_ov004_0216e3c0->mUnk_36c4->mUnk_2264++;
    }
    data_ov004_0216e3c0->mUnk_12 = data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
    data_ov004_0216e3c0->mUnk_14 = data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
    data_ov004_0216e3c0->mUnk_16 = data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
    data_ov004_0216e3c0->mUnk_18 = data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
    if (data_ov004_0216e3c0->mUnk_3394 <= 0x38) {
        data_ov004_0216e3c0->mUnk_16 = data_ov004_0216e3c0->mUnk_3394 - 0x38 + data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
    }
    if (data_ov004_0216e3c0->mUnk_3394 >= 0xc0) {
        data_ov004_0216e3c0->mUnk_16 = data_ov004_0216e3c0->mUnk_3394 - 0xc0 + data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
    }
    if (data_ov004_0216e3c0->mUnk_3398 <= 0x28) {
        data_ov004_0216e3c0->mUnk_18 = data_ov004_0216e3c0->mUnk_3398 - 0x28 + data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
    }
    if (data_ov004_0216e3c0->mUnk_3398 >= 0x90) {
        data_ov004_0216e3c0->mUnk_18 = data_ov004_0216e3c0->mUnk_3398 - 0x90 + data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
    }
    if (data_ov004_0216e3c0->mUnk_16 < 0) {
        data_ov004_0216e3c0->mUnk_16 = 0;
    }
    if (data_ov004_0216e3c0->mUnk_16 > 0x100) {
        data_ov004_0216e3c0->mUnk_16 = 0x100;
    }
    if (data_ov004_0216e3c0->mUnk_18 < 0) {
        data_ov004_0216e3c0->mUnk_18 = 0;
    }
    if (data_ov004_0216e3c0->mUnk_18 > 0xc0) {
        data_ov004_0216e3c0->mUnk_18 = 0xc0;
    }
    data_ov004_0216e3c0->mUnk_08 = 0;
    func_ov004_0215ba94_inline5(8);
}

void func_ov004_0215b964(void) {
    struct Unkov004_0216e3c0B *v1;
    struct Unkov004_0216e3c0B *v2;
    struct Unkov004_0216e3c0B *v3;
    struct Unkov004_0216e3c0B *v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov004_0216e3c0B *v9;
    s32 v10;

    v1 = data_ov004_0216e3c0;
    v1->mUnk_1a = v1->mUnk_36c4->mUnk_00;
    v2 = data_ov004_0216e3c0;
    v2->mUnk_1b = v2->mUnk_36c4->mUnk_01;
    v3 = data_ov004_0216e3c0;
    v3->mUnk_04 = v3->mUnk_04 + 1;
    v4 = data_ov004_0216e3c0;
    v5 = v4->mUnk_04;
    if (v5 % 0x1e == 0) {
        v6 = v4->mUnk_0c == 0;
        v4->mUnk_0c = v6;
    }
    v7 = data_ov004_0216e3c0->mUnk_00;
    switch (v7) {
        case 0:
            func_ov004_0215d640();
            func_ov004_0215df60();
            break;
        case 1:
            func_ov004_0215d4b8();
            break;
        case 2:
            func_ov004_0215cdc0();
            break;
        case 3:
            func_ov004_0215cc5c();
            break;
        case 4:
            func_ov004_0215ba94();
            break;
    }
    v8 = 0;
    do {
        v9 = data_ov004_0216e3c0;
        v10 = v9->mUnk_33bb[v8];
        if (v10 > 0) {
            v9->mUnk_33bb[v8] = v10 - 1;
        }
        v8++;
    } while (v8 < 6);
}

struct Unkov004_0215a948Z data_ov004_0216dfcc = {{0, 0, 0, 0, 1, 1, 2, 2}};
const struct Unkov004_0216ddf4 data_ov004_0216ddf4[6] = {
    {{4, 5, 2, 3}}, {{4, 5, 6, 3}}, {{0, 5, 6, 7}}, {{0, 1, 6, 7}}, {{0, 1, 2, 7}}, {{4, 1, 2, 3}},
};

void func_ov004_0215b5a4(void) {
    struct Unkov004_0216df5cB b0 = {1, 1, 0, 0, 0};
    u32 v4;
    s32 v2;
    u32 v3;
    struct Unkov004_0215b5a4 *v1;
    s32 v5;

    if (data_ov004_0216e3c0->mUnk_00 == 4) {
        v2 = 0x20;
        if (data_ov004_0216e3c0->mUnk_339c >= 0x19a && data_ov004_0216e3c0->mUnk_339c < 0x1000) {
            v1 = data_ov004_0216e3c0->mUnk_36c4;
            v3 = data_ov004_0216e3c0->mUnk_1c;
            v5 = v1->mUnk_2264;
            v4 = v1->mUnk_0c[v5][0];
            if (v5 > 0) {
                v3 = (v1->mUnk_0c - 1)[v5][0];
            }
            if (v4 > v3) {
                v1->mUnk_2317 = 0;
            } else if (v4 < v3) {
                v1->mUnk_2317 = 1;
            }
        }
        if (data_ov004_0216e3c0->mUnk_0c != 0) {
            if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2317 == 0) {
                v2 = 0x22;
            }
        } else {
            v2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_2317 != 0 ? 0x21 : 0x23;
        }
        b0.mUnk_06 = data_ov004_0216e3c0->mUnk_3394 + 4;
        b0.mUnk_08 = data_ov004_0216e3c0->mUnk_3398 + 4;
        func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10, &b0, 0,
                      v2);
        return;
    }
    if (data_ov004_0216e3c0->mUnk_12f4 != 0) {
        b0.mUnk_06 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_00 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_02 + 4;
        b0.mUnk_08 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_01 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_04 + 4;
        func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10, &b0, 0,
                      0xe);
        return;
    }
    b0.mUnk_06 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_00 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_02 + 0xe;
    b0.mUnk_08 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_01 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_04 - 3;
    if (data_ov004_0216e3c0->mUnk_36c4->mUnk_08 == 0) {
        struct Unkov004_0216df5cB b1 = {1, 1, 0, 0, 0};

        v3 = data_ov004_0216e3c0->mUnk_04;
        v4 = v3 % 60 * 4 / 30;
        if (v4 >= 4) {
            v4 = 8 - v4;
        }
        b1.mUnk_06 = b0.mUnk_06 - 0x12;
        b1.mUnk_08 = b0.mUnk_08 - 0xc + v4;
        func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10, &b1, 0,
                      0xd);
    }
    func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10, &b0, 0,
                  data_ov004_0216e3c0->mUnk_0c != 0 ? 0xb : 0xc);
    if (data_ov004_0216e3c0->mUnk_20 == 0) {
        return;
    }
    b0.mUnk_06 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_00 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_02 + 4;
    b0.mUnk_08 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_01 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_04 + 4;
    func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10, &b0, 0,
                  data_ov004_0216e3c0->mUnk_0c != 0 ? 9 : 0xa);
}

struct Unkov004_0215a9d8 data_ov004_0216df50 = {{{-3, 0, 3}, {0, 0, 2}, {0, 0, 1}}};
const struct Unkov004_02161208W data_ov004_0216ddcc[4] = {{0, 0}, {0x20, 0}, {0, 0x18}, {0x20, 0x18}};
const u8 data_ov004_0216ddbc[7] = {0, 3, 5, 7, 9, 0xb, 0xd};
struct Unkov004_02160654 data_ov004_0216e0f0 = {
    {{0xff, 2, 2,    0x17, 0x14, 0,    2, 0x18, 2,    0x18, 0x14, 0x14, 2, 0x17, 0x18,
      0x17, 2, 0x18, 0x18, 0x18, 0x14, 0, 0,    0x17, 0x18, 0x17, 0x14, 0, 0x1c},
     {0xff, 3,    0x17, 3,    0,    0x15, 0x19, 3, 0x19, 3,    0x15, 0x15, 0x17, 3,   0x17,
      0x19, 0x19, 3,    0x19, 0x19, 0,    0x15, 0, 0x17, 0x17, 0x19, 0,    0x15, 0x1c},
     {0xff, 4,    0x14, 0, 4,    0x16, 0x1a, 4,    0x14, 0x14, 4, 0x1a, 0x1a, 0x16, 4,
      0x16, 0x1a, 0x1a, 4, 0x1a, 0x14, 0,    0x16, 0,    0x14, 0, 0x1a, 0x16, 0x1c},
     {0xff, 5,    0,    0x15, 0x16, 5, 5,    0x1b, 0x15, 0x15, 0x1b, 5,    0x16, 0x1b, 0x16,
      5,    0x1b, 0x1b, 0x1b, 5,    0, 0x15, 0x16, 0,    0,    0x15, 0x16, 0x1b, 0x1c}}};
const s8 data_ov004_0216ddc4[7] = {0, 1, 1, 2, 2, 3, 3};
struct Unkov004_0215cdc0 data_ov004_0216e00c = {{{4, 7}, {3, 6}, {2, 5}, {1, 4}, {0, 3}, {0, 3}}};

void func_ov004_0215b44c(void) {
    s32 i;
    s32 j;
    s32 v6;
    u32 v9;
    u32 v10;
    s32 v11;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            v6 = data_ov004_0216de0c[data_ov004_0216e3c0->mUnk_36c4->mUnk_2305][i][j];
            if (v6 != -1) {
                struct Unkov004_0216df5cB b16 = {1, 1, 0, 0, 0};

                v11 = 5;
                if (data_ov004_0216e3c0->mUnk_0c != 0) {
                    v11 = 6;
                }
                v9 = data_ov004_0216e3c0->mUnk_33b0[i][j][0];
                v10 = data_ov004_0216e3c0->mUnk_33b0[i][1 - j][0];
                if (v9 < v10) {
                    v11 = 7;
                    if (data_ov004_0216e3c0->mUnk_0c != 0) {
                        v11 = 8;
                    }
                }
                b16.mUnk_06 = (v9 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_02 + 4;
                b16.mUnk_08 =
                    (data_ov004_0216e3c0->mUnk_33b0[i][j][1] << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_04 + 4;
                func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10,
                              &b16, 0, v11);
            }
        }
    }
}

void func_ov004_0215b240(void) {
    s32 v1;
    s32 v3;
    struct Unkov004_0216e3c0B *v4;
    s32 v5;
    struct Unkov004_0216e3c0B *v6;
    struct Unkov004_0215b5a4 *v7;
    struct Unkov004_0215b5a4 *v8;
    struct Unkov004_0216e3c0B *v9;
    s32 v10;
    s32 v12;
    struct Unkov004_0216e3c0B *v13;
    struct Unkov004_0215b5a4 *v14;
    s32 v15;
    struct Unkov004_0215b5a4 *v16;
    s32 v17;

    v1 = 0;
    v3 = 0;
    do {
        v4 = data_ov004_0216e3c0;
        if (v4->mUnk_36c4->mUnk_2270[v1] != -1) {
            struct Unkov004_0215b240Z b8 = {{1, 1, 0, 0, 0}};
            v5 = 0;
            if (v4->mUnk_0c != 0) {
                v5 = 1;
            }
            v6 = data_ov004_0216e3c0;
            v7 = v6->mUnk_36c4;
            b8.mUnk_00.mUnk_06 = (v7->mUnk_2268[v1].mUnk_00 << 3) - v7->mUnk_02 + 4;
            v8 = v6->mUnk_36c4;
            b8.mUnk_00.mUnk_08 = (v8->mUnk_2268[v1].mUnk_01[0] << 3) - v8->mUnk_04 + 4;
            if (v6->mUnk_36c4->mUnk_2270[v1] == 0) {
                v5 = 2;
            }
            func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10, &b8,
                          v3, v5);
        }
        v1++;
    } while (v1 < 4);
    v10 = 0;
    v12 = 0;
    do {
        v13 = data_ov004_0216e3c0;
        if (v13->mUnk_36c4->mUnk_2285[v10] != -1) {
            struct Unkov004_0216df5cB b24 = {1, 1, 0, 0, 0};

            v14 = v13->mUnk_36c4;
            v15 = 2;
            b24.mUnk_06 = (v14->mUnk_2275[v10].mUnk_00 << 3) - v14->mUnk_02 + 4;
            v16 = v13->mUnk_36c4;
            b24.mUnk_08 = (v16->mUnk_2275[v10].mUnk_01[0] << 3) - v16->mUnk_04 + 4;
            v17 = v13->mUnk_36c4->mUnk_228d[v10];
            if (v17 != 0) {
                if (v17 == 2) {
                    v15 = 3;
                }
                func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10,
                              &b24, v12, v15);
            }
        }
        v10++;
    } while (v10 < 8);
}

const struct Unkov004_0216dddc data_ov004_0216dddc[5] = {{0, 0}, {-1, 0}, {1, 0}, {0, -1}, {0, 1}};

void func_ov004_0215af28(void) {
    struct Unkov004_0216e3c0B *v1;
    s32 v2;
    s16 v3;
    struct Unkov004_0216e3c0B *v6;
    s32 v7;
    s16 v8;
    s32 v9;
    struct Unkov004_0216e3c0B *v12;
    u32 v13;
    struct Unkov004_0216e3c0B *v15;
    s32 v16;
    struct Unkov004_0216e3c0B *v17;
    struct Unkov004_0216e3c0B *v18;
    s32 v19;
    struct Unkov004_0216e3c0B *v20;
    struct Unkov004_0216e3c0B *v21;

    v1 = data_ov004_0216e3c0;
    v2 = 0x12c - (v1->mUnk_24 - v1->mUnk_36c4->mUnk_08) << 7;
    v3 = v2 / 0x12c;
    v1->mUnk_3564 = v3;
    data_ov004_0216e3c0->mUnk_3574 = v3;
    data_ov004_0216e3c0->mUnk_3584 = v3;
    data_ov004_0216e3c0->mUnk_3594 = v3;
    v6 = data_ov004_0216e3c0;
    v7 = 0x12c - v6->mUnk_24 << 7;
    v8 = v7 / 0x12c;
    v6->mUnk_3524 = v8;
    data_ov004_0216e3c0->mUnk_3534 = v8;
    data_ov004_0216e3c0->mUnk_3544 = v8;
    data_ov004_0216e3c0->mUnk_3554 = v8;
    {
        s32 b4[17] = {0xf,  0x18, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f, 0x10,
                      0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x19};

        v9 = 0;
        do {
            v12 = data_ov004_0216e3c0;
            v13 = (s8) (v12->mUnk_00 - 2) & 0xff;
            if (v13 <= 2) {
                v12->mUnk_341c[b4[v9]].mUnk_00 = 0;
            } else {
                v12->mUnk_341c[b4[v9]].mUnk_00 = 1;
            }
            v9++;
        } while (v9 < 0x11);
    }
    v15 = data_ov004_0216e3c0;
    if ((u8) v15->mUnk_00 <= 1) {
        v16 = v15->mUnk_33b8;
        if (v16 != 0) {
            v15->mUnk_33b8 = v16 - 1;
        }
        v17 = data_ov004_0216e3c0;
        if (v17->mUnk_33b8 < 0xa) {
            if (v17->mUnk_0c != 0) {
                v17->mUnk_35ec = 0;
                data_ov004_0216e3c0->mUnk_35fc = 1;
            } else {
                v17->mUnk_35ec = 1;
                data_ov004_0216e3c0->mUnk_35fc = 0;
            }
            data_ov004_0216e3c0->mUnk_360c = 0;
        } else {
            v17->mUnk_360c = 1;
            data_ov004_0216e3c0->mUnk_35ec = 0;
            data_ov004_0216e3c0->mUnk_35fc = 0;
        }
        v18 = data_ov004_0216e3c0;
        v19 = v18->mUnk_33b9;
        if (v19 != 0) {
            v18->mUnk_33b9 = v19 - 1;
        }
        v20 = data_ov004_0216e3c0;
        if (v20->mUnk_33b9 < 0xa) {
            if (v20->mUnk_0c != 0) {
                v20->mUnk_35bc = 1;
                data_ov004_0216e3c0->mUnk_35cc = 0;
            } else {
                v20->mUnk_35bc = 0;
                data_ov004_0216e3c0->mUnk_35cc = 1;
            }
            data_ov004_0216e3c0->mUnk_35dc = 0;
        } else {
            v20->mUnk_35dc = 1;
            data_ov004_0216e3c0->mUnk_35bc = 0;
            data_ov004_0216e3c0->mUnk_35cc = 0;
        }
    }
    v21 = data_ov004_0216e3c0;
    func_020fbf44(v21->mUnk_33d8, v21->mUnk_33d4, data_02159e74->mUnk_10, v21->mUnk_341c, 0);
}

const u8 data_ov004_0216ddd4[8] = {0, 5, 9, 9, 6, 0x12, 4, 7};

void func_ov004_0215ad34(void) {
    s32 i;
    s32 v1;

    func_ov004_0215af28();
    func_ov004_0215b5a4();
    for (i = 0; i < 6; i++) {
        struct Unkov004_0216df5cB b0 = {1, 1, 0, 0, 0};

        if (data_ov004_0216e3c0->mUnk_33bb[i] > 0) {
            v1 = 0x30 - data_ov004_0216e3c0->mUnk_33bb[i] >> 3;
            if (v1 >= 6) {
                v1 = 5;
            }
            b0.mUnk_06 = (data_ov004_0216e3c0->mUnk_33c1[i].mUnk_00 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_02 + 4;
            b0.mUnk_08 = (data_ov004_0216e3c0->mUnk_33c1[i].mUnk_01 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_04 + 4;
            func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10, &b0,
                          0, v1 + 0x24);
        }
    }
    for (i = 0; i < 4; i++) {
        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_229e[i] != -1) {
            struct Unkov004_0216df5cB b1 = {1, 1, 0, 0, 0};

            v1 = 0;
            if (data_ov004_0216e3c0->mUnk_0c != 0) {
                v1 = 1;
            }
            b1.mUnk_06 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_00 << 3) -
                         data_ov004_0216e3c0->mUnk_36c4->mUnk_02 + 4;
            b1.mUnk_08 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_01[0] << 3) -
                         data_ov004_0216e3c0->mUnk_36c4->mUnk_04 + 4;
            if (data_ov004_0216e3c0->mUnk_36c4->mUnk_229e[i] == 0) {
                v1 = 4;
            }
            func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10, &b1,
                          0, v1);
        }
    }
    func_ov004_0215b44c();
    func_ov004_0215b240();
}

s32 func_ov004_0215ac8c(void) {
    struct Unkov004_0215b5a4 *v1;
    struct Unkov004_0215b5a4 *v2;
    struct Unkov004_0215b5a4 *v3;
    s32 v4;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    *(volatile s32 *) 0x4001014 = (v1->mUnk_02 & 0x1ff) | (0x1ff0000 & (v1->mUnk_04 << 0x10));
    v2 = data_ov004_0216e3c0->mUnk_36c4;
    *(volatile s32 *) 0x4001018 = (v2->mUnk_02 & 0x1ff) | (0x1ff0000 & (v2->mUnk_04 << 0x10));
    v3 = data_ov004_0216e3c0->mUnk_36c4;
    v4 = (v3->mUnk_02 & 0x1ff) | (0x1ff0000 & (v3->mUnk_04 << 0x10));
    *(volatile s32 *) 0x400101c = v4;
    return v4;
}

void func_ov004_0215ab2c(void) {
    struct Unkov004_0216e3c0B *v13;
    s32 v12;
    s32 v2;
    u32 v7;
    void *v1;
    struct Unkov004_0215ab2cX *v5;
    s32 v11;
    s32 v8;
    u32 v6;
    s32 v3;
    struct Unkov004_0216e3c0B *v9;
    s32 v10;
    s32 v4;

    v1 = func_01ffdb08(data_02159ea8->mUnk_02);
    v2 = 0;
    v3 = 0;
    do {
        data_ov004_0216e3c0->mUnk_36c4->mUnk_22c5[v2] = v3;
        v4 = -1;
        v5 = func_020280d4(v1, (s16) v2);
        v6 = v5->mUnk_01;
        v7 = v5->mUnk_02;
        v8 = v6 < 0x20   ? v7 < 0x20 ? v6 + (v7 << 5) << 1 : (v6 + (v7 - 0x20 << 5) << 1) + 0x1000
             : v7 < 0x20 ? (v6 - 0x20 + (v7 << 5) << 1) + 0x800
                         : (v6 - 0x20 + (v7 - 0x20 << 5) << 1) + 0x1800;
        v9 = data_ov004_0216e3c0;
        v10 = v8 >> 1;
        v11 = v9->mUnk_1394[v10];
        for (v12 = 0; v12 < 8; v12++) {
            if (v11 == v9->mUnk_1384[v12]) {
                v4 = v12;
            }
        }
        if (v4 >= 4) {
            v13 = data_ov004_0216e3c0;
            v13->mUnk_1394[v10] = v13->mUnk_137c[v4];
        }
        v2++;
    } while (v2 < 0x40);
    NNS_GfdRegisterNewVramTransferTask(0x1b, 0, data_ov004_0216e3c0->mUnk_1394, 0x2000);
}

s32 func_ov004_0215ab08(void) {
    struct Unkov004_0216e3c0B *v1;

    v1 = data_ov004_0216e3c0;
    return v1->mUnk_33cd != 0 ? v1->mUnk_36c8 : -1;
}

s32 func_ov004_0215aaa4(u8 *a0, s32 *a1) {
    struct Unkov004_0215b5a4 *v1;
    s32 v2;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    *a0 = data_ov004_0216ddf4[v1->mUnk_2305].mUnk_00[v1->mUnk_22a2];
    v2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_22a3;
    *a1 = v2;
    return v2;
}

void func_ov004_0215a9d8(s32 a0) {
    struct Unkov004_0215a9d8 b0 = data_ov004_0216df50;
    struct Unkov004_0215a948Z b1 = data_ov004_0216dfcc;
    struct Unkov004_0215b5a4 *v1;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    v1->mUnk_2314 += b0.mUnk_00[b1.mUnk_00[data_ov004_0216ddf4[v1->mUnk_2305].mUnk_00[v1->mUnk_22a2]]][a0];
}

void func_ov004_0215a948(s32 a0, s8 *a1, s32 *a2) {
    struct Unkov004_0215b5a4 *v1;
    s32 v2;
    struct Unkov004_0215a948Z b0;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    *a1 = data_ov004_0216de0c[v1->mUnk_2305][v1->mUnk_2306][a0];
    v2 = *a1;
    if (v2 == -1) {
        return;
    }
    b0 = data_ov004_0216dfcc;
    *a2 = b0.mUnk_00[v2];
}

s32 func_ov004_0215a93c(void) {
    return func_ov004_0215e258();
}

s32 func_ov004_0215a91c(void) {
    return data_ov004_0216e3c0->mUnk_00 == 2;
}

void func_ov004_0215a8ec(void) {
    struct Unkov004_0216e3c0B *v1;

    v1 = data_ov004_0216e3c0;
    if (v1->mUnk_00 == 2) {
        v1->mUnk_36cc = 1;
    }
}

void func_ov004_0215a8bc(void) {
    struct Unkov004_0216e3c0B *v1;

    v1 = data_ov004_0216e3c0;
    if (v1->mUnk_00 == 2) {
        v1->mUnk_36cc = 2;
    }
}

struct Unk02131b48 *func_ov004_0215a8a0(void) {
    return &data_ov004_0216e3c0->mUnk_33a0;
}

void func_ov004_0215a788(void) {
    struct Unkov004_0215b5a4 *v1;
    s32 v2;
    s32 v3;
    struct Unkov004_0215b5a4 *v4;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    v2 = v1->mUnk_2270[4];
    if (v2 >= 0) {
        v1->mUnk_2270[v2] = 0;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_2270[4] = -1;
    } else {
        v3 = v1->mUnk_228d[8];
        if (v3 >= 0) {
            v1->mUnk_2285[v3] = 0;
            v4 = data_ov004_0216e3c0->mUnk_36c4;
            v4->mUnk_228d[v4->mUnk_228d[8]] = 1;
            data_ov004_0216e3c0->mUnk_36c4->mUnk_228d[8] = -1;
            data_ov004_0216e3c0->mUnk_33ac = -1;
        }
    }
    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 0;
    func_0211ca38();
}

s32 func_ov004_0215a770(void) {
    return data_ov004_0216e3c0->mUnk_33ac;
}

s32 func_ov004_0215a758(void) {
    return data_ov004_0216e3c0->mUnk_33a8;
}

void func_ov004_0215a6b4(void) {
    struct Unkov004_0215b5a4 *v1;
    s32 v2;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    v2 = v1->mUnk_228d[8];
    if (v2 >= 0) {
        v1->mUnk_2285[v2] = 0;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_228d[8] = -1;
        data_ov004_0216e3c0->mUnk_33ac = -1;
    }
    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 0;
    func_0211ca38();
}

void func_ov004_0215a61c(void) {
    struct Unkov004_0215b5a4 *v1;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    v1->mUnk_229e[v1->mUnk_22a2] = 0;
    data_ov004_0216e3c0->mUnk_36c4->mUnk_22a2 = -1;
    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 0;
    func_0211ca38();
    func_ov004_0215ab2c();
}

static inline s32 func_ov004_0215a3c4_inline(u32 a0, u32 a1) {
    if (a0 < 0x20) {
        if (a1 < 0x20) {
            return a0 + (a1 << 5) << 1;
        }
        return (a0 + (a1 - 0x20 << 5) << 1) + 0x1000;
    }
    if (a1 < 0x20) {
        return (a0 - 0x20 + (a1 << 5) << 1) + 0x800;
    }
    return (a0 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
}

void func_ov004_0215a3c4(s32 a0) {
    struct Unkov004_0215b5a4 *v1;
    u32 v2;
    u32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    s32 v7;
    struct Unkov004_0215ab2cX *v8;
    s32 v9;
    struct Unkov004_0215ab2cX *v10;
    s32 v11;
    s32 v12;
    struct Unkov004_0216e3c0B *v13;
    struct Unkov004_0215b5a4 *v14;

    if (a0 != 0) {
        v1 = data_ov004_0216e3c0->mUnk_36c4;
        v2 = v1->mUnk_0c[v1->mUnk_22a8[v1->mUnk_22c4]][0];
        v3 = v1->mUnk_0c[v1->mUnk_22a8[v1->mUnk_22c4]][1];
        v4 = func_ov004_0215a3c4_inline(v2, v3);
        v5 = func_01ffdb08(data_02159ea8->mUnk_02);
        v6 = -1;
        for (v7 = 0; v7 < 0x40; v7++) {
            v8 = func_020280d4(v5, (s16) v7);
            if (v8->mUnk_01 == v2 && v8->mUnk_02 == v3) {
                v6 = v7;
                v7 = 0x40;
            }
        }
        if (v6 == -1) {
            for (v9 = 0; v9 < 0x40; v9++) {
                if (((struct Unkov004_0215ab2cX *) func_020280d4(v5, (s16) v9))->mUnk_03 == 0) {
                    v6 = v9;
                    v9 = 0x40;
                }
            }
        }
        v10 = func_020280d4(v5, (s16) v6);
        if (func_020280f0(v5) == 0) {
            v10->mUnk_03 = 6;
        } else {
            v10->mUnk_03 = 4;
        }
        v11 = data_ov004_0216ddc4[v10->mUnk_03];
        v10->mUnk_01 = v2;
        v10->mUnk_02 = v3;
        v12 = v4 >> 1;
        v13 = data_ov004_0216e3c0;
        v13->mUnk_1394[v12] = v13->mUnk_1384[v11];
        NNS_GfdRegisterNewVramTransferTask(0x1b, v4, &data_ov004_0216e3c0->mUnk_1394[v12], 2);
        func_02028174(v5);
        v14 = data_ov004_0216e3c0->mUnk_36c4;
        (v14->mUnk_22a5)++;
    } else {
        func_ov004_0215ebac();
    }
    data_ov004_0216e3c0->mUnk_36c4->mUnk_22c4 = -1;
    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 0;
    func_0211ca38();
}

void func_ov004_0215a38c(void) {
    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 0;
    func_0211ca38();
}

void func_ov004_0215a354(void) {
    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 0;
    func_0211ca38();
}

void func_ov004_0215a2f8(void) {
    struct Unkov004_0215b5a4 *v1;
    struct Unkov004_0215b5a4 *v2;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    v1->mUnk_2318 = v1->mUnk_2318 - 1;
    v2 = data_ov004_0216e3c0->mUnk_36c4;
    v2->mUnk_2319 = v2->mUnk_2319 - 1;
}

void func_ov004_0215a29c(void) {
    struct Unkov004_0215b5a4 *v1;
    struct Unkov004_0215b5a4 *v2;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    v1->mUnk_2318 = v1->mUnk_2318 + 1;
    v2 = data_ov004_0216e3c0->mUnk_36c4;
    v2->mUnk_2319 = v2->mUnk_2319 + 1;
}

s32 func_ov004_0215a270(void) {
    return data_ov004_0216e3c0->mUnk_36c4->mUnk_2318 < 0;
}

void func_ov004_0215a248(void) {
    data_ov004_0216e3c0->mUnk_36c4->mUnk_2318 = 0;
}

void func_ov004_0215a1d0(void) {
    struct Unkov004_0215b5a4 *v1;
    s32 v2;
    struct Unkov004_0215b5a4 *v3;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    v2 = v1->mUnk_228d[8];
    if (v2 >= 0) {
        v1->mUnk_228d[v2] = 2;
    }
    v3 = data_ov004_0216e3c0->mUnk_36c4;
    v3->mUnk_2314 = v3->mUnk_2314 - 3;
    func_0208f350(0xa);
}

void func_ov004_0215a1a8(void) {
    data_ov004_0216e3c0->mUnk_33cd = 1;
}

void func_ov004_0215a174(void) {
    func_02028fd4(func_01ffdb08(data_02159ea8->mUnk_02), 0x51, 1);
}

void func_ov004_0215a140(void) {
    func_02028fd4(func_01ffdb08(data_02159ea8->mUnk_02), 0x52, 1);
}

void func_ov004_0215a10c(void) {
    func_02028fd4(func_01ffdb08(data_02159ea8->mUnk_02), 0x50, 1);
}

s32 func_ov004_0215a0c8(void) {
    s32 v1;
    struct Unkov004_0216e3c0B *v2;
    s32 v3;
    s32 v4;

    v1 = 0x32;
    v2 = data_ov004_0216e3c0;
    v3 = v2->mUnk_24;
    v4 = v3 / 2;
    if (v4 < 0x32) {
        v1 = v4;
    }
    return v2->mUnk_36c4->mUnk_2264 >= v1;
}

s32 func_ov004_0215a0a0(void) {
    return (u16) data_ov004_0216e3c0->mUnk_36c4->mUnk_2314;
}

struct Unkov004_0216e3c0B *data_ov004_0216e3c0;
