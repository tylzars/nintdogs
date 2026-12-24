#include "main/code_020d8594.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02068744.h"
#include "code_02068f70.h"
#include "code_0206906c.h"
#include "code_0206b374.h"
#include "code_02088dd0.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d4d94.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d6808.h"
#include "main/code_020df8dc.h"
#include "registers.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_0206cbc4.h"
#include "code_0209be34.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d44f4.h"
#include "screen_data_unpack.h"
#include "code_0208e824.h"
#include "code_02090d30.h"
#include "code_0208cc84.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e7324.h"
#include "main/code_020e7b6c.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "main/code_020e807c.h"
#include "main/code_020ea53c.h"
#include "vram_transfer_queue.h"
#include "main/code_020e11cc.h"
#include "code_02070c3c.h"
#include "code_02077f1c.h"
#include "code_020782bc.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_02111e28.h"
#include "main/code_02111ea4.h"
#include "model_set_and_texture_getters.h"
#include "main/data_02130fb0.h"
#include "main/data_021314d4.h"

struct Unk02159e74B *data_02159e74;

struct Unk02159e80B *data_02159e80;

s32 func_020dbab8(void) {
    s32 v1;

    data_02159e88 = 0;
    func_02004270();
    v1 = (reg_GX_POWCNT & 0x8000) >> 0xf;
    if (v1 == 0) {
        v1 = reg_GX_POWCNT | 0x8000;
        reg_GX_POWCNT = v1;
    }
    return v1;
}

s32 func_020dba70(void) {
    s32 v1;

    func_020042d8(data_02159e88->mUnk_00);
    v1 = (reg_G3X_DISP3DCNT & 0xffffcffd) | 2;
    reg_G3X_DISP3DCNT = v1;
    return v1;
}

void func_020db9a8(void) {
    s32 v1;
    s32 v2;
    s32 v5;
    s32 v7;
    struct Unk020fc0ecW b8;

    if (data_02159e88->mUnk_08 == 0) {
        return;
    }
    for (v1 = 0, v2 = 0; v1 < 0xc0; v1 += 0x40, v2 += 8) {
        for (v5 = 0, v7 = 0; v5 < 0x100; v5 += 0x40, v7 += 8) {
            b8.mUnk_00B = (v1 & 0xff) | 0xc0000c00 | (v5 & 0x1ff) << 0x10;
            b8.mUnk_04 = (v7 + ((u32) v2 << 5) + 0x100) | 0xfc00;
            func_02006c64(data_02159e74->mUnk_10, &b8);
        }
    }
}

void func_020db7fc(struct Unk02159e88B *a0) {
    s32 v1;

    v1 = a0->mUnk_06;
    func_020a5fcc()->mUnk_00.mUnk_26 = v1;
    a0->mUnk_06 = a0->mUnk_06 ^ 1;
    if (a0->mUnk_06 == 0) {
        reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
        GX_SetBankForSubOBJ(8);
        GX_ResetBankForSubBG();
        GX_SetBankForLCDC(4);
        *(volatile s32 *) 0x4000064 = 0x80360010;
        GX_SetGraphicsMode(1, 0, 1);
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (a0->mUnk_10 << 8);
        reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
        GXS_SetGraphicsMode(3);
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1000;
        return;
    }
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    GX_SetBankForSubBG(4);
    GX_ResetBankForSubOBJ();
    GX_SetBankForLCDC(8);
    *(volatile s32 *) 0x4000064 = 0x80370010;
    GX_SetGraphicsMode(1, 0, 1);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (a0->mUnk_10 << 8);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    GXS_SetGraphicsMode(3);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x800;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x4284;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
}

s32 func_020db69c(void) {
    struct Unk02159e88B *v1;
    s32 v2;
    s32 v3;
    struct Unk02159e88B *v4;
    struct Unk02159e88B *v5;
    s32 v6;
    s32 v7;
    struct Unk021555f4 *v8;

    v1 = data_02159e88;
    if (v1->mUnk_08 != 0) {
        func_020db7fc(v1);
        v5 = data_02159e88;
        v6 = v5->mUnk_08;
        if (v6 <= 0) {
            return (s32) &data_02159e88;
        }
        v5->mUnk_08 = v6 - 1;
        v7 = data_02159e88->mUnk_08;
        if (v7 != 0) {
            return v7;
        }
        v8 = func_020a5fcc();
        v8->mUnk_00.mUnk_26 ^= 1;
        return (s32) v8;
    }
    v2 = v1->mUnk_0a;
    if (v2 == 0) {
        return v2;
    }
    GX_SetBankForSubOBJ(8);
    v3 = data_02159e88->mUnk_0c;
    switch (v3) {
        case 1:
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1300;
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0xc00;
            break;
        case 2:
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x300;
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
            break;
    }
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0xf00;
    v4 = data_02159e88;
    v4->mUnk_0a = 0;
    return (s32) v4;
}

void func_020db638(s32 a0) {
    struct Unk02159e88B *v1;
    struct Unk021555f4 *v2;

    data_02159e88->mUnk_0a = 1;
    data_02159e88->mUnk_0c = a0;
    v1 = data_02159e88;
    if (v1->mUnk_06 != 1) {
        v1->mUnk_08 = 1;
        return;
    }
    v1->mUnk_08 = 0;
    v2 = func_020a5fcc();
    v2->mUnk_00.mUnk_26 = v2->mUnk_00.mUnk_26 ^ 1;
}

void func_020db600(void) {
    struct Unk021555f4 *v1;

    data_02159e88->mUnk_08 = -1;
    v1 = func_020a5fcc();
    v1->mUnk_00.mUnk_26 = v1->mUnk_00.mUnk_26 ^ 1;
}

static inline void func_020db208_inline(struct Unk020db208Z *a0) {
    s16 v1;
    s16 v2;

    v2 = 0;
    for (v1 = 0; v1 < 3; v1++) {
        a0->mUnk_02 = 1;
        a0->mUnk_00 = -1;
        a0->mUnk_03 = v2;
        a0++;
    }
}

s32 func_020db208(struct Unk02159e84 *a0) {
    s32 v1;
    s16 v3;
    s16 v4;
    struct Unk020cf098 *v5;
    s32 v6;
    s16 v9;
    struct Unk020cf098 *v11;
    s32 v13;
    s16 v14;
    s32 v15;
    s16 v16;
    s32 v12;
    s16 v17;
    struct Unk020db208Z *v18;
    s32 v19;
    s16 v20;
    struct Unk020cf098 *v21;
    s16 v22;
    s32 v23;
    s32 v24;
    struct Unk020cf098 *v25;
    s16 v26;
    struct Unk020cf098 *v27;
    s16 v28;
    struct Unk020cf098 *v29;
    s32 v30;
    struct Unk020db208Z b4[4];

    v1 = 1;
    if (func_020d1144() == 1) {
        a0->mUnk_0c = v1;
        return 0;
    }
    if (func_020d1124() == 1) {
        v1 = 0;
    }
    if (func_020d1164(a0->mUnk_2c, 3, 0) == 1) {
        v1 = 0;
    }
    for (v3 = 0; v3 < 3; v3++) {
        if (func_020d1100(v3) == 1) {
            v1 = 0;
        }
    }
    for (v4 = 0; v4 < 3; v4++) {
        v5 = func_020d049c(v4);
        v6 = func_020d10dc(v4);
        if (v5->mUnk_00 != 0xffff && v6 == 1) {
            func_020d03ec(v4);
            v1 = 0;
        }
    }
    func_020db208_inline(b4);
    v9 = 0;
    do {
        v11 = func_020d049c(v9);
        if (v11->mUnk_00 != 0xffff && (v12 = v11->mUnk_06) >= 0) {
            v13 = -1;
            for (v14 = 0; v14 < 3; v14++) {
                if (v12 == b4[v14].mUnk_00) {
                    v13 = v14;
                    break;
                }
            }
            if (v13 < 0) {
                v15 = -1;
                for (v16 = 0; v16 < 3; v16++) {
                    if (b4[v16].mUnk_00 == -1) {
                        v15 = v16;
                        break;
                    }
                }
                b4[v15].mUnk_00 = v12;
                b4[v15].mUnk_03 = 1;
            } else {
                b4[v13].mUnk_03 = b4[v13].mUnk_03 + 1;
            }
        }
        v9++;
    } while (v9 < 3);
    v17 = 0;
    v18 = b4;
    do {
        v19 = v18->mUnk_00;
        if (v19 >= 0 && v18->mUnk_03 > func_020cf588(1, v19)) {
            for (v20 = 0; v20 < 3; v20++) {
                v21 = func_020d049c(v20);
                if (v21->mUnk_00 != 0xffff && v21->mUnk_06 == v18->mUnk_00) {
                    func_020d03b4(v20);
                }
            }
        }
        v17++;
        v18++;
    } while (v17 < 3);
    v22 = 0;
    v23 = 0;
    do {
        v24 = v22;
        if (func_020d1164(a0->mUnk_2c, 4, (u16) v22) == 1) {
            v1 = 0;
        }
        v25 = func_020ce084(v24);
        if (v25->mUnk_00 != 0xffff) {
            for (v26 = 0; v26 < 3; v26++) {
                v27 = func_020d049c(v26);
                if (v25->mUnk_640.mUnk_00 == v27->mUnk_640.mUnk_00 && v25->mUnk_640.mUnk_04 == v27->mUnk_640.mUnk_04) {
                    if (v25->mUnk_648 == v27->mUnk_640B.mUnk_08 && v25->mUnk_64a == v27->mUnk_640B.mUnk_0a) {
                        func_020cdfd4(v22);
                        v1 = 0;
                    }
                }
            }
        }
        v22++;
    } while (v22 < 5);
    for (v28 = 0; v28 < 5; v28++) {
        v29 = func_020ce084(v28);
        v30 = func_020d1164(a0->mUnk_2c, 5, (u16) v28);
        if (v29->mUnk_00 != 0xffff && v30 == 1) {
            func_020cdfd4(v28);
            v1 = 0;
        }
    }
    if (func_020d01f8() == 0 && func_020cef64() != 0) {
        func_020ceef8(data_021314ec);
    }
    return v1;
}

void func_020db09c(struct Unk02159e84 *a0) {
    s16 v2;
    struct Unk020cf098 *v5;
    struct RTCDate b4;
    struct RTCTime b20;

    for (v2 = 0; v2 < 3; v2++) {
        v5 = func_020d049c(v2);
        if (v5->mUnk_00 != 0xffff) {
            func_0200718c(&b4, &b20);
            if (func_020cd6bc(&v5->mUnk_7f8) != 0) {
                func_020cd01c(&v5->mUnk_7f8, &b4, &b20);
            }
            if (func_020cd6bc(&v5->mUnk_834) != 0) {
                func_020cd01c(&v5->mUnk_834, &b4, &b20);
            }
            if (func_020cd6bc(&v5->mUnk_848) != 0) {
                func_020cd01c(&v5->mUnk_848, &b4, &b20);
            }
        }
    }
    func_020d218c();
    if (func_020ced34() != 0) {
        func_020dfb04();
    }
    func_020ce0e8(data_02154228);
    func_02096e4c(func_020cec44());
    if (func_020ceb08() != 0) {
        data_02159e68->mUnk_00 |= 1;
        data_02159e68->mUnk_08 = 0;
    } else {
        data_02159e68->mUnk_00 &= ~1;
    }
    a0->mUnk_28 = func_020d01f8();
    a0->mUnk_04 = 0xd;
    a0->mUnk_06 = 0;
}

void func_020dafd8(struct Unk02159e84 *a0) {
    struct Unk0209d90cW *v1;
    s32 v2;

    v1 = data_02159e64;
    if (v1->mUnk_a4 == 0) {
        return;
    }
    v2 = v1->mUnk_9a;
    switch (v2) {
        default:
            return;
        case 0:
            if (func_020c8d30() == 0) {
                a0->mUnk_04 = 0xf;
                a0->mUnk_06 = 0;
                func_020d2c64(1, 0x837, 0, 0, 0);
                return;
            }
            a0->mUnk_04 = 0x10;
            a0->mUnk_06 = 0;
            return;
        case 1:
            a0->mUnk_04 = 0x11;
            a0->mUnk_06 = 0;
            func_020cec60();
            return;
    }
}

struct Unk0200562c *func_020daf08(struct Unk0207d42cB **a0) {
    struct Unk0200562c *v1;
    struct Unk02005e08 b12;

    func_02005e08(&b12);
    b12.mUnk_02 = 4;
    b12.mUnk_04 = 4;
    b12.mUnk_06 = 1;
    b12.mUnk_08 = 0;
    b12.mUnk_0a = 0;
    b12.mUnk_0c = 0;
    func_020d4660(&b12);
    b12.mUnk_0e = 3;
    b12.mUnk_1c = 4;
    b12.mUnk_10 = 0x40;
    v1 = func_0200562c(a0, &b12);
    func_020055a4(&v1->mUnk_2c, 3, 0, 0, 0, 6, 1);
    func_020055a4(&v1->mUnk_78, 3, 0, 0, 0, 6, 1);
    func_020d45fc(v1);
    return v1;
}

struct Unk02159e84 *func_020dae68(struct Unk0207d42cB **a0, s32 *a1) {
    struct Unk02159e84 *v1;
    volatile u16 b0;
    volatile u16 b2;

    v1 = func_020038a8((s32 *) a0, 0x1ac);
    v1->mUnk_00 = a1;
    v1->mUnk_04 = 0;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    v1->mUnk_10 = 0;
    v1->mUnk_14 = 0;
    v1->mUnk_18 = 0;
    v1->mUnk_1c = 0;
    v1->mUnk_20 = 0;
    v1->mUnk_24 = 0;
    v1->mUnk_28 = 0;
    v1->mUnk_2c = func_020034f0((s32 *) a0, 0x40000);
    b0 = 0;
    MIi_CpuClear16(b0, v1->mUnk_30, 0x13c);
    b2 = 0;
    MIi_CpuClear16(b2, v1->mUnk_16c, 0x40);
    return v1;
}

char data_02144448[16] = "/ninlogo_d.NCGR";
char data_02144458[16] = "/ninlogo_d.NCLR";
char data_02144468[16] = "/ninlogo_d.NSCR";
char data_02144418[] = "/ninlogo.NCGR";
char data_02144428[] = "/ninlogo.NCLR";
char data_02144438[] = "/ninlogo.NSCR";
s32 data_02144414 = 0x199;

void func_020dac24(s32 *a0) {
    struct Unk0207d42cB **v1;
    struct Unk0200562c *v2;
    void *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    void *v6;
    void *v7;
    NNSG2dBinaryFileHeader *v8;
    struct Unk020068b4Z b0;

    v1 = func_02002e48(func_02002e50());
    b0.mUnk_00 = 0xff;
    b0.mUnk_02 = 0;
    func_020068b4((s32 *) v1, &b0);
    func_020068b0(v1, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020c77e0(v1, 0);
    func_020cbea0(v1, 1);
    v2 = func_020daf08(v1);
    func_020075b8(v1);
    data_02159e84 = func_020dae68(v1, a0);
    v3 = func_020c7790(data_02144418);
    v4 = func_020c7790(data_02144428);
    v5 = (NNSG2dBinaryFileHeader *) func_020c7790(data_02144438);
    data_02159e84->mUnk_10 = func_02006b9c(v3);
    data_02159e84->mUnk_14 = func_02006b68(v4);
    NNS_G2dGetUnpackedScreenData(v5, (NNSG2dBinaryBlockHeader **) (&data_02159e84->mUnk_18));
    v6 = func_020c7790(data_02144448);
    v7 = func_020c7790(data_02144458);
    v8 = (NNSG2dBinaryFileHeader *) func_020c7790(data_02144468);
    data_02159e84->mUnk_1c = func_02006b9c(v6);
    data_02159e84->mUnk_20 = func_02006b68(v7);
    NNS_G2dGetUnpackedScreenData(v8, (NNSG2dBinaryBlockHeader **) (&data_02159e84->mUnk_24));
    func_020042d8(v2);
    GX_LoadBG2Char(data_02159e84->mUnk_10->mUnk_14, 0, 0x8000);
    GX_LoadBG2Scr(&data_02159e84->mUnk_18->mUnk_0c, 0, 0x800);
    GX_LoadBGPltt(data_02159e84->mUnk_14->mRawData, 0, 0x40);
    GXS_LoadBG2Char(data_02159e84->mUnk_1c->mUnk_14, 0, 0x8000);
    GXS_LoadBG2Scr(&data_02159e84->mUnk_24->mUnk_0c, 0, 0x800);
    GXS_LoadBGPltt(data_02159e84->mUnk_20->mRawData, 0, 0x1c0);
    func_020d44f4();
    func_020058f0();
}

static inline void func_020da558_inline(struct Unk02159e84 *a0) {
    func_020d0f88(a0->mUnk_2c);
    if (func_020d128c() != 0) {
        a0->mUnk_04 = 5;
        a0->mUnk_06 = 0;
        func_020d2c64(1, 0x835, 1, 0, 0);
        func_0208ff8c(0x43);
        func_020d084c(0, 0, 0);
        func_020d08e8();
        func_020d0c6c(0, 0, 0, 1);
    } else {
        a0->mUnk_04 = 9;
        a0->mUnk_06 = 0;
        func_020d2c64(1, 0x838, 0, 0, 0);
    }
}

void func_020da558(void) {
    struct Unk02159e84 *v1;

    v1 = data_02159e84;
    switch (v1->mUnk_04) {
        case 0:
            if (func_02003a00() == 0) {
                return;
            }
            v1->mUnk_04 = 1;
            v1->mUnk_06 = 0;
            func_02090988();
            break;
        case 1:
            func_020c82a0();
            v1->mUnk_04 = 2;
            v1->mUnk_06 = 0;
            break;
        case 2:
            if ((u16) (data_0214d5fc.mUnk_02 & 0xf03) == 0xf03) {
                v1->mUnk_04 = 3;
                v1->mUnk_06 = 0;
                func_020d2c64(1, 0x834, 0, 0, 0);
            } else if (v1->mUnk_06 >= 10) {
                v1->mUnk_04 = 8;
                v1->mUnk_06 = 0;
            } else {
                v1->mUnk_06++;
            }
            break;
        case 3:
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            switch (data_02159e64->mUnk_9a) {
                case 0:
                    v1->mUnk_04 = 4;
                    v1->mUnk_06 = 0;
                    func_020d2c64(1, 0x835, 0, 0, 0);
                    break;
                case 1:
                    v1->mUnk_04 = 8;
                    v1->mUnk_06 = 0;
                    break;
            }
            break;
        case 4:
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            switch (data_02159e64->mUnk_9a) {
                case 0:
                    func_020da558_inline(v1);
                    break;
                case 1:
                    v1->mUnk_04 = 8;
                    v1->mUnk_06 = 0;
                    break;
            }
            break;
        case 5:
            if (func_020d08b8() == 0) {
                return;
            }
            v1->mUnk_04 = 6;
            v1->mUnk_06 = 0;
            func_020d0718();
            func_020d0928(1);
            break;
        case 6:
            if (func_020d08b8() == 0) {
                return;
            }
            if (func_020d10ac() != 0) {
                v1->mUnk_04 = 10;
                v1->mUnk_06 = 0;
                func_020d2c38();
                func_0208ff28(0x43, 0x1e);
            } else {
                v1->mUnk_04 = 7;
                v1->mUnk_06 = 0;
                func_020d087c(0, 0, 0);
                func_020d08e8();
                func_020d0c6c(0, 0, 0, 1);
            }
            break;
        case 7:
            if (func_020d08b8() == 0) {
                return;
            }
            v1->mUnk_04 = 10;
            v1->mUnk_06 = 0;
            func_020d2c38();
            func_0208ff28(0x43, 0x1e);
            break;
        case 8: {
            s32 v2;

            v2 = func_020db208(v1);
            if (func_020d128c() != 0) {
                if (v2 != 0) {
                    v1->mUnk_04 = 10;
                    v1->mUnk_06 = 0;
                    return;
                }
                v1->mUnk_04 = 11;
                v1->mUnk_06 = 0;
                func_020d2c64(0, 0x4ba, 0, 0, 0);
            } else {
                v1->mUnk_04 = 9;
                v1->mUnk_06 = 0;
                func_020d2c64(1, 0x838, 0, 0, 0);
            }
            break;
        }
        case 11:
            v1->mUnk_06++;
            if (v1->mUnk_06 < 0xf0) {
                return;
            }
            v1->mUnk_04 = 12;
            v1->mUnk_06 = 0;
            func_020d2c64(0, 0x4bb, 0, 0, 0);
            break;
        case 12:
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            if (v1->mUnk_0c != 0) {
                func_020da558_inline(v1);
            } else {
                v1->mUnk_04 = 6;
                v1->mUnk_06 = 0;
                func_020d19f0(1);
                func_020d2c64(1, 0x835, 1, 0, 0);
                func_0208ff8c(0x43);
                func_020d0928(1);
            }
            break;
        case 10:
            func_020db09c(v1);
            break;
        case 13:
            if (func_020cec94() == 0) {
                v1->mUnk_04 = 17;
                v1->mUnk_06 = 0;
                return;
            }
            v1->mUnk_04 = 14;
            v1->mUnk_06 = 0;
            func_020d2c64(1, 0x836, 0, 0, 0);
            break;
        case 14:
            func_020dafd8(v1);
            break;
        case 15:
            if (data_02159e64->mUnk_a4 != 0) {
                v1->mUnk_04 = 17;
                v1->mUnk_06 = 0;
            }
            break;
        case 16:
            func_020c0b00();
            data_02159e10.mUnk_02 = 1;
            v1->mUnk_04 = 17;
            v1->mUnk_06 = 0;
            break;
        case 17:
            v1->mUnk_04 = 18;
            v1->mUnk_06 = 0;
            v1->mUnk_08 = 1;
            break;
        case 18:
            break;
    }
}

struct Unk02159e84 *data_02159e84;

void func_020da54c(void) {
    NNS_GfdDoVramTransfer();
}

s32 func_020da4a0(s32 *a0) {
    s32 v1;

    *a0 = 0;
    func_020dac24(a0);
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_020da558();
        func_02003fa4();
        NNS_GfdDoVramTransfer();
        func_02003eec();
    } while (data_02159e84->mUnk_08 == 0);
    func_02003c90(0x3c);
    func_02003aa0(func_020da558, func_020da54c);
    v1 = 0;
    if (data_02159e84->mUnk_28 == 0) {
        v1 = 1;
    }
    func_020d0cc8();
    func_020d2c10();
    func_020075a4();
    func_020cbd60();
    func_020c7740();
    func_02004270();
    func_02006894();
    data_02159e84 = 0;
    return v1;
}

s32 func_020da498(void) {
    return 0;
}

s32 func_020da3c8(void) {
    s32 v1;
    s32 v2;
    u8 b0[28];
    struct Unk020d9518 b28;
    struct Unk020f6d34 b40;

    v1 = -1;
    func_020d9518(&b28, 1);
    func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
    func_02002e60(b0, &b28);
    v2 = b28.mUnk_06;
    if (v2 >= 0) {
        v1 = v2;
        func_020d94d0(1, 0, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, 0);
        func_020d9744(&b40, b28.mUnk_06, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, &b40);
        func_020d9464(b28.mUnk_06, 0, b28.mUnk_08, 1);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, &b40);
    }
    return v1;
}

s32 func_020da2f8(void) {
    s32 v1;
    s32 v2;
    u8 b0[28];
    struct Unk020d9518 b28;
    struct Unk020f6d34 b40;

    v1 = -1;
    func_020d9518(&b28, 2);
    func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
    func_02002e60(b0, &b28);
    v2 = b28.mUnk_06;
    if (v2 >= 0) {
        v1 = v2;
        func_020d94d0(2, 1, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, 0);
        func_020d96b8(&b40, b28.mUnk_06, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, &b40);
        func_020d9464(b28.mUnk_06, 1, b28.mUnk_08, 2);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, &b40);
    }
    return v1;
}

s32 func_020da228(void) {
    s32 v1;
    s32 v2;
    u8 b0[28];
    struct Unk020d9518 b28;
    struct Unk020f6d34 b40;

    v1 = -1;
    func_020d9518(&b28, 3);
    func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
    func_02002e60(b0, &b28);
    v2 = b28.mUnk_06;
    if (v2 >= 0) {
        v1 = v2;
        func_020d94d0(3, 2, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, 0);
        func_020d9598(&b40, b28.mUnk_06, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, &b40);
        func_020d9464(b28.mUnk_06, 2, b28.mUnk_08, 3);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, &b40);
    }
    return v1;
}

static inline void func_020d9d10_inline(struct Unk020d9938B *a0) {
    a0->mUnk_00 = -1;
    a0->mUnk_02 = -1;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0a = -1;
}

static inline void func_020d9d10_inline2(struct Unk020d9938B *a0, s16 a1, s32 a2, s32 a3,
                                         const struct Unk020d9938 *a4) {
    a0->mUnk_00 = a1;
    a0->mUnk_02 = a2;
    a0->mUnk_04 = 1;
    if (a1 >= 0) {
        a0->mUnk_06 = a3;
    }
    a0->mUnk_0a = a4->mUnk_08;
}

void func_020d9d10(void) {
    s32 v9;
    struct Unk020d92fc b5;
    struct Unk020d927c b8;
    u8 b0[28];
    struct Unk020d9938B b1;
    struct Unk020d9938 b2;
    struct Unk020d9518 b3;
    u8 b6[28];
    struct Unk020d9518 b4;
    u8 b9[28];
    struct Unk020d9518 b7;
    u8 b10[28];
    u8 b12[28];
    struct Unk020d9518 b11;

    func_020d9d10_inline(&b1);
    func_020d9a3c(func_02002e48(func_02002e50()));
    while (TRUE) {
        s32 v1;

        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_020d9938(&b2, &b1);
        v1 = func_02002e60(b0, &b2);
        func_020d9d10_inline(&b1);
        switch (v1) {
            case 2:
                func_02002fc0((struct Unk02002e48 *) b0, func_020e7b6c);
                func_02002e60(b0, 0);
                break;
            case 5:
                b1.mUnk_00 = func_020da3c8();
                b1.mUnk_02 = 0;
                b1.mUnk_04 = 1;
                break;
            case 6:
                b1.mUnk_00 = func_020da2f8();
                b1.mUnk_02 = 1;
                b1.mUnk_04 = 1;
                break;
            case 7:
                b1.mUnk_00 = func_020da228();
                b1.mUnk_02 = 2;
                b1.mUnk_04 = 1;
                break;
            case 0xd: {
                func_020d9518(&b3, 6);
                func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
                func_02002e60(b0, &b3);
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 3;
                b1.mUnk_04 = 0;
                if (b3.mUnk_06 >= 0) {
                    func_02002fc0((struct Unk02002e48 *) b0, func_020e5984);
                    if (func_02002e60(b0, &b3) != 0) {
                        b1.mUnk_00 = b3.mUnk_06;
                        b1.mUnk_02 = 3;
                        b1.mUnk_04 = 1;
                    }
                }
                break;
            }
            case 0xa: {
                s32 v4;
                s16 v2;
                s32 v3;

                v4 = b2.mUnk_08;
                v2 = -1;
                v3 = 0;
                func_020d9518(&b4, 4);
                func_02002fc0((struct Unk02002e48 *) b6, func_020d63d4);
                func_02002e60(b6, &b4);
                if (b4.mUnk_06 >= 0) {
                    v2 = b4.mUnk_06;
                    func_020d92fc(&b5, v2, v4);
                    func_02002fc0((struct Unk02002e48 *) b6, func_020d63d4);
                    func_02002e60(b6, &b5);
                    v3 = b5.mUnk_04;
                }
                func_020d9d10_inline2(&b1, v2, 4, v3, &b2);
                break;
            }
            case 0xb: {
                s32 v7;
                s16 v5;
                s32 v6;

                v7 = b2.mUnk_08;
                v5 = -1;
                v6 = 0;
                func_020d9518(&b7, 5);
                func_02002fc0((struct Unk02002e48 *) b9, func_020d63d4);
                func_02002e60(b9, &b7);
                if (b7.mUnk_06 >= 0) {
                    v5 = b7.mUnk_06;
                    func_020d927c(&b8, v5, v7);
                    func_02002fc0((struct Unk02002e48 *) b9, func_020d63d4);
                    func_02002e60(b9, &b8);
                    v6 = b8.mUnk_04;
                }
                func_020d9d10_inline2(&b1, v5, 5, v6, &b2);
                break;
            }
            case 0x18:
                func_020d2b28(0x19, (void *) b2.mUnk_08);
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 0xc;
                b1.mUnk_04 = 1;
                b1.mUnk_0a = b2.mUnk_08;
                break;
            case 0x16: {
                func_020d921c(b2.mUnk_04, b2.mUnk_06);
                func_02002fc0((struct Unk02002e48 *) b10, func_020d63d4);
                func_02002e60(b10, 0);
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 0xd;
                b1.mUnk_04 = 1;
                break;
            }
            case 8: {
                s16 v8;

                v8 = -1;
                v9 = 0;
                func_020d9518(&b11, 7);
                func_02002fc0((struct Unk02002e48 *) b12, func_020d63d4);
                func_02002e60(b12, &b11);
                if (b11.mUnk_06 >= 0) {
                    func_02002fc0((struct Unk02002e48 *) b12, func_020e8aac);
                    if (func_02002e60(b12, &b11) == 0xc) {
                        v9 = 1;
                    }
                    v8 = b11.mUnk_06;
                }
                b1.mUnk_00 = v8;
                b1.mUnk_02 = 6;
                b1.mUnk_04 = 1;
                if (v8 >= 0) {
                    b1.mUnk_08 = v9;
                }
                break;
            }
            case 0xf:
                func_020d2b28(0x15, (void *) 3);
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 7;
                b1.mUnk_04 = 1;
                break;
            case 0x10:
                func_020d2b28(0x15, 0);
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 8;
                b1.mUnk_04 = 1;
                break;
            case 0x11:
                func_020d2b28(0x15, (void *) 2);
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 9;
                b1.mUnk_04 = 1;
                break;
            case 0x13: {
                s32 v10;

                v10 = 0;
                func_02002fc0((struct Unk02002e48 *) b0, func_020eacb8);
                if (func_02002e60(b0, 0) != 0) {
                    v10 = 1;
                }
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 0xa;
                b1.mUnk_04 = v10;
                break;
            }
            case 0x14: {
                s32 v11;

                v11 = 0;
                func_020d8e9c();
                func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
                if (func_02002e60(b0, 0) != 1) {
                    v11 = 1;
                }
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 0xb;
                b1.mUnk_04 = v11;
                break;
            }
        }
    }
}

struct Unk02159e88B *data_02159e88;

static inline void func_020d9cb4_inline(void) {
    s16 v2;

    data_02159e80->mUnk_00 = -1;
    v2 = 0;
    do {
        data_02159e80->mUnk_04[v2] = -1;
        data_02159e80->mUnk_08[v2] = 1;
        v2++;
    } while (v2 < 2);
}

void func_020d9cb4(void) {
    func_020d9cb4_inline();
}

void func_020d9c50(struct Unk0207d42cB **a0) {
    data_02159e80 = func_020038a8(a0, 0x10);
    func_020d9cb4_inline();
}

void func_020d9c3c(void) {
    data_02159e80 = 0;
}

void func_020d9c28(s32 a0) {
    data_02159e80->mUnk_00 = a0;
}

void func_020d9bb0(struct Unk020d9b88 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk020e3708B *v1;
    s16 v3;

    a0->mUnk_18[0].mUnk_00 = a1;
    v1 = a0->mUnk_18;
    v1->mUnk_02 = -2;
    v1->mUnk_04 = a2;
    v1->mUnk_06 = a3;
    if (a4 == 0) {
        for (v3 = 1; v3 < 4; v3++) {
            a0->mUnk_18[v3].mUnk_00++;
        }
    } else {
        a0->mUnk_06 = 1;
    }
}

void func_020d9b88(struct Unk020d9b88 *a0, s16 a1, s32 a2, s32 a3) {
    struct Unk020e3708B *v1;
    struct Unk020e3708B *v2;

    v1 = a0->mUnk_18;
    v1[a1].mUnk_00 = a1;
    v2 = &v1[a1];
    v2->mUnk_02 = -2;
    v2->mUnk_04 = a2;
    v2->mUnk_06 = a3;
}

void func_020d9a6c(struct Unk02159e7cB *a0, s32 a1) {
    s32 v1;
    struct Unk020d9938C *v2;

    a0->mUnk_00 = a1;
    a0->mUnk_02 = 0xffff;
    a0->mUnk_04 = 0xffff;
    a0->mUnk_06 = -1;
    a0->mUnk_08 = -1;
    a0->mUnk_0a = -1;
    a0->mUnk_0c = -1;
    a0->mUnk_0e = -1;
    a0->mUnk_10 = -1;
    v1 = 0;
    a0->mUnk_12 = v1;
    a0->mUnk_14 = v1;
    a0->mUnk_16 = v1;
    a0->mUnk_18 = -1;
    a0->mUnk_1a = v1;
    a0->mUnk_1c = -1;
    a0->mUnk_1e = v1;
    v2 = a0->mUnk_20;
    do {
        func_020d8dd4(v2);
        v1++;
        v2++;
    } while (v1 < 3);
    switch (a1) {
        case 7:
        case 9:
        case 0xc:
            a0->mUnk_02 = 0x16;
            return;
        case 8:
        case 0x10:
            a0->mUnk_02 = 0x17;
            return;
        case 3:
            a0->mUnk_02 = 0x18;
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 0xa:
        case 0xb:
        case 0xd:
        case 0xe:
        case 0xf:
        default:
            a0->mUnk_02 = 0x1a;
            return;
    }
}

struct Unk02159e7cB *func_020d9a3c(struct Unk0207d42cB **a0) {
    struct Unk02159e7cB *v1;

    v1 = func_020038a8(a0, 0x5c);
    func_020d9a6c(v1, 0);
    data_02159e7c = v1;
    return v1;
}

void func_020d9a10(void) {
    struct Unk02159e7cB *v1;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0xc000);
    v1->mUnk_04 = 9;
}

void func_020d9938(struct Unk020d9938 *a0, struct Unk020d9938B *a1) {
    struct Unk02159e7cB *v1;
    s32 v2;
    struct Unk020d9938C *v3;
    s32 v4;
    s32 v5;
    struct Unk020d9938C *v6;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0);
    v2 = 0;
    v1->mUnk_04 = v2;
    v3 = v1->mUnk_20;
    v1->mUnk_0c = a1->mUnk_02;
    v1->mUnk_12 = a1->mUnk_04;
    v1->mUnk_14 = a1->mUnk_06;
    v1->mUnk_16 = a1->mUnk_08;
    v1->mUnk_18 = a1->mUnk_0a;
    do {
        v3->mUnk_00 = v3->mUnk_00 | 1;
        v3->mUnk_02 = v2;
        v2++;
        v3++;
    } while (v2 < 3);
    v4 = a1->mUnk_00;
    if (v4 >= 0) {
        v5 = (s16) v4;
        v6 = data_02159e7c->mUnk_20;
        v6[v5].mUnk_00 |= 4;
    }
    if (!a0) {
        return;
    }
    a0->mUnk_00 = 0x434e5454;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = -1;
    a0->mUnk_08 = -1;
}

static inline void func_020d9844_inline(struct Unk02159e7cB *a0) {
    s16 v2;
    struct Unk020d9938C *v3;

    v2 = a0->mUnk_0e;
    v3 = a0->mUnk_20 + v2;
    v3->mUnk_00 |= 1;
    v3->mUnk_02 = v2;
}

void func_020d9844(s32 a0) {
    struct Unk02159e7cB *v1;
    struct Unk020d9938C *v3;
    s16 v8;
    s16 v9;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0xa);
    v1->mUnk_04 = 6;
    v1->mUnk_0e = a0;
    func_020d9844_inline(v1);
    v8 = (v1->mUnk_0e + 1) % 3;
    v9 = (v1->mUnk_0e + 2) % 3;
    v3 = data_02159e7c->mUnk_20 + v8;
    v3->mUnk_00 |= 1;
    v3->mUnk_00 |= 2;
    v3 = data_02159e7c->mUnk_20 + v9;
    v3->mUnk_00 |= 1;
    v3->mUnk_00 |= 2;
    v1->mUnk_1c = v8;
}

void func_020d97d0(struct Unk020f6d34 *a0) {
    s16 v1;
    struct Unk020e3708B *v2;
    s32 v3;

    v1 = 0;
    a0->mUnk_00 = 0x434d5045;
    a0->mUnk_04 = v1;
    a0->mUnk_06 = v1;
    a0->mUnk_08 = v1;
    a0->mUnk_0a = v1;
    a0->mUnk_0c = v1;
    a0->mUnk_0e = v1;
    a0->mUnk_10 = v1;
    a0->mUnk_12 = v1;
    a0->mUnk_14 = v1;
    a0->mUnk_16 = v1;
    v2 = a0->mUnk_18;
    v3 = 0;
    do {
        v2->mUnk_00 = v3;
        v2->mUnk_02 = -1;
        v2->mUnk_04 = v3;
        v2->mUnk_06 = v3;
        v1++;
        v2->mUnk_08 = v3;
        v2++;
    } while (v1 < 4);
}

void func_020d9744(void *a0, s32 a1, s32 a2) {
    struct Unk02159e7cB *v1;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 1);
    v1->mUnk_04 = 1;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = a2;
    v1->mUnk_0e = a1;
    func_020d9844_inline(v1);
    if (a0 == 0) {
        return;
    }
    func_020d97d0(a0);
}

void func_020d96b8(void *a0, s32 a1, s32 a2) {
    struct Unk02159e7cB *v1;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 3);
    v1->mUnk_04 = 2;
    v1->mUnk_06 = 1;
    v1->mUnk_08 = a2;
    v1->mUnk_0e = a1;
    func_020d9844_inline(v1);
    if (a0 == 0) {
        return;
    }
    func_020d97d0(a0);
}

void func_020d9624(struct Unk020f6d34 *a0, s32 a1, s32 a2) {
    struct Unk02159e7cB *v1;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 3);
    v1->mUnk_04 = 2;
    v1->mUnk_06 = 1;
    v1->mUnk_08 = 0;
    v1->mUnk_0a = a2;
    v1->mUnk_0e = a1;
    func_020d9844_inline(v1);
    if (a0 == 0) {
        return;
    }
    func_020d97d0(a0);
}

void func_020d9598(void *a0, s32 a1, s32 a2) {
    struct Unk02159e7cB *v1;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 4);
    v1->mUnk_04 = 3;
    v1->mUnk_06 = 2;
    v1->mUnk_08 = a2;
    v1->mUnk_0e = a1;
    func_020d9844_inline(v1);
    if (a0 == 0) {
        return;
    }
    func_020d97d0(a0);
}

void func_020d9518(struct Unk020d9518 *a0, s32 a1) {
    struct Unk02159e7cB *v1;
    s32 v2;
    struct Unk020d9938C *v3;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 2);
    v2 = 0;
    v1->mUnk_04 = v2;
    v3 = v1->mUnk_20;
    do {
        v3->mUnk_00 = v3->mUnk_00 | 1;
        v3->mUnk_02 = v2;
        v2++;
        v3++;
    } while (v2 < 3);
    if (!a0) {
        return;
    }
    a0->mUnk_00 = 0x4453454c;
    a0->mUnk_04 = a1;
    a0->mUnk_06 = -1;
    a0->mUnk_08 = -1;
}

void func_020d94d0(s32 a0, s32 a1, s32 a2) {
    struct Unk02159e7cB *v1;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0xc002);
    v1->mUnk_04 = a0;
    v1->mUnk_06 = a1;
    v1->mUnk_08 = a2;
}

void func_020d9464(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02159e7cB *v1;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0x8003);
    v1->mUnk_04 = a3;
    v1->mUnk_0e = a0;
    v1->mUnk_06 = a1;
    v1->mUnk_08 = a2;
    func_020d9844_inline(v1);
}

enum func_020d9440_inline_enum { func_020d9440_inline_enum_0, func_020d9440_inline_enum_1 };

struct Unk020d9440 *func_020d9440(struct Unk020d9440 *a0) {
    enum { K0 } a;
    u32 v1;
    enum func_020d9440_inline_enum v2;
    a0->mUnk_00 = 0x4e455457;
    a0->mUnk_04 = 0;
    v2 = (enum func_020d9440_inline_enum)(-1);
    v1 = v2;
    a0->mUnk_08 = (s16) v1;
    a = -1;
    a0->mUnk_0a = a;
    return a0;
}

void func_020d93e0(s32 a0) {
    struct Unk02159e7cB *v1;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 6);
    v1->mUnk_04 = 0;
    v1->mUnk_0e = a0;
    func_020d9844_inline(v1);
}

void func_020d9380(s32 a0) {
    struct Unk02159e7cB *v1;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 7);
    v1->mUnk_04 = 4;
    v1->mUnk_0e = a0;
    func_020d9844_inline(v1);
}

void func_020d92fc(struct Unk020d92fc *a0, s32 a1, s32 a2) {
    struct Unk02159e7cB *v1;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 8);
    v1->mUnk_04 = 7;
    v1->mUnk_0e = a1;
    v1->mUnk_10 = a2;
    func_020d9844_inline(v1);
    if (a0) {
        a0->mUnk_00 = 0x42415448;
        a0->mUnk_04 = 0;
    }
}

void func_020d927c(struct Unk020d927c *a0, s32 a1, s32 a2) {
    struct Unk02159e7cB *v1;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0x10);
    v1->mUnk_04 = 0;
    v1->mUnk_0e = a1;
    v1->mUnk_10 = a2;
    func_020d9844_inline(v1);
    if (a0) {
        a0->mUnk_00 = 0x42415448;
        a0->mUnk_04 = 0;
    }
}

void func_020d921c(s32 a0, s32 a1) {
    struct Unk02159e7cB *v1;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0x11);
    v1->mUnk_04 = 0;
    v1->mUnk_1a = a0;
    v1->mUnk_0e = a1;
    func_020d9844_inline(v1);
}

struct Unk02159e7cB *data_02159e7c;

struct Unk02159e78B *data_02159e78;

static inline const struct Unk02130fb0 *func_020d8594_inline(s32 i) {
    return &data_02130fb0[i];
}

void func_020d91bc(s32 a0) {
    struct Unk02159e7cB *v1;
    s16 v2;
    struct Unk020d9938C *v3;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 9);
    v1->mUnk_04 = 4;
    v1->mUnk_0e = a0;
    v2 = v1->mUnk_0e;
    v3 = v1->mUnk_20 + v2;
    v3->mUnk_00 |= 1;
    v3->mUnk_02 = v2;
}

void func_020d9104(s32 a0) {
    struct Unk02159e7cB *v1;
    s16 v2;
    struct Unk020d9938C *v3;
    s16 v6;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0xc);
    v1->mUnk_04 = 4;
    v1->mUnk_0e = a0;
    v2 = v1->mUnk_0e;
    v3 = data_02159e7c->mUnk_20 + v2;
    v3->mUnk_00 |= 1;
    v3->mUnk_02 = v2;
    v6 = (v1->mUnk_0e + 1) % 3;
    v3 = data_02159e7c->mUnk_20 + v6;
    v3->mUnk_00 |= 1;
    v3->mUnk_00 |= 2;
    v1->mUnk_1c = v6;
}

void func_020d9018(s32 a0, struct Unk02159eb0B *a1) {
    struct Unk02159e7cB *v1;
    s16 v2;
    struct Unk020d9938C *v3;
    s16 v6;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0xb);
    v1->mUnk_04 = 5;
    v1->mUnk_0e = a0;
    v2 = v1->mUnk_0e;
    v3 = data_02159e7c->mUnk_20 + v2;
    v3->mUnk_00 |= 1;
    v3->mUnk_02 = v2;
    v6 = (v1->mUnk_0e + 1) % 3;
    v3 = data_02159e7c->mUnk_20 + v6;
    v3->mUnk_00 |= 1;
    v3->mUnk_00 |= 2;
    v3->mUnk_04 = a1->mUnk_00;
    v3->mUnk_08 = a1->mUnk_85c;
    v3->mUnk_0c = a1->mUnk_210c;
    v1->mUnk_1c = v6;
}

void func_020d8f84(void) {
    struct Unk02159e7cB *v1;
    struct Unk02159e7cB *v2;
    struct Unk020d9938C *v3;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0xd);
    v1->mUnk_04 = 8;
    v2 = data_02159e7c;
    v2->mUnk_20[0].mUnk_00 = v2->mUnk_20[0].mUnk_00 | 1;
    v2->mUnk_20[0].mUnk_00 = v2->mUnk_20[0].mUnk_00 | 2;
    v3 = data_02159e7c->mUnk_20;
    v3[1].mUnk_00 = v3[1].mUnk_00 | 1;
    v3[1].mUnk_00 = v3[1].mUnk_00 | 2;
    v3 = data_02159e7c->mUnk_20;
    v3[2].mUnk_00 = v3[2].mUnk_00 | 1;
    v3[2].mUnk_00 = v3[2].mUnk_00 | 2;
    v1->mUnk_1c = 0;
}

void func_020d8ef0(void) {
    struct Unk02159e7cB *v1;
    struct Unk02159e7cB *v2;
    struct Unk020d9938C *v3;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0x12);
    v1->mUnk_04 = 8;
    v2 = data_02159e7c;
    v2->mUnk_20[0].mUnk_00 = v2->mUnk_20[0].mUnk_00 | 1;
    v2->mUnk_20[0].mUnk_00 = v2->mUnk_20[0].mUnk_00 | 2;
    v3 = data_02159e7c->mUnk_20;
    v3[1].mUnk_00 = v3[1].mUnk_00 | 1;
    v3[1].mUnk_00 = v3[1].mUnk_00 | 2;
    v3 = data_02159e7c->mUnk_20;
    v3[2].mUnk_00 = v3[2].mUnk_00 | 1;
    v3[2].mUnk_00 = v3[2].mUnk_00 | 2;
    v1->mUnk_1c = 0;
}

void func_020d8e9c(void) {
    struct Unk02159e7cB *v1;
    struct Unk02159e7cB *v2;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0xe);
    v1->mUnk_04 = 0xa;
    v2 = data_02159e7c;
    v2->mUnk_20[0].mUnk_00 = v2->mUnk_20[0].mUnk_00 | 1;
    v2->mUnk_20[0].mUnk_00 = v2->mUnk_20[0].mUnk_00 | 2;
    v1->mUnk_1c = 0;
}

s32 func_020d8e58(void) {
    s16 v1;
    struct Unk020d9938C *v2;
    s32 v3;

    v2 = data_02159e7c->mUnk_20;
    v3 = -1;
    for (v1 = 0; v1 < 3; v1++) {
        if ((v2->mUnk_00 & 4) != 0) {
            v3 = v1;
            break;
        }
        v2++;
    }
    return v3;
}

void func_020d8e44(void) {
    data_02159e7c = 0;
}

s32 func_020d8e00(void) {
    s16 v1;
    s16 v2;

    v2 = 0;
    for (v1 = 0; v1 < 3; v1++) {
        if ((data_02159e7c->mUnk_20[v1].mUnk_00 & 1) != 0) {
            v2++;
        }
    }
    return v2;
}

void func_020d8dd4(struct Unk020d9938C *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_02 = 0xffff;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 1;
}

void func_020d8d8c(struct Unk020d8674 *a0, s32 a1) {
    struct Unk0210efa4B *v1;
    struct Unk0210efa4B *v2;

    if (a0->mUnk_88 != 0) {
        v1 = a0->mUnk_00.mModel;
        v1->mUnk_04.mFlag = v1->mUnk_04.mFlag | 1;
    }
    func_01ffdfe4(a0);
    v2 = a0->mUnk_00.mModel;
    v2->mUnk_04.mFlag = v2->mUnk_04.mFlag & ~1;
    a0->mUnk_88 = 0;
}

s32 func_020d8d2c(s32 a0) {
    s32 v1;

    v1 = 0xffff;
    switch (a0) {
        case 0:
            v1 = 8;
            break;
        case 1:
            v1 = 8;
            break;
        case 2:
            v1 = 9;
            break;
        case 3:
            v1 = 0xa;
            break;
        case 4:
            v1 = 0xb;
            break;
        case 5:
            v1 = 0xc;
            break;
    }
    return v1;
}

s32 func_020d8ccc(s32 a0) {
    s32 v1;

    v1 = 0xffff;
    switch (a0) {
        case 0:
            v1 = 0xd;
            break;
        case 1:
            v1 = 0xd;
            break;
        case 2:
            v1 = 0xe;
            break;
        case 3:
            v1 = 0xf;
            break;
        case 4:
            v1 = 0x10;
            break;
        case 5:
            v1 = 0x11;
            break;
    }
    return v1;
}

s32 func_020d8c6c(s32 a0) {
    s32 v1;

    v1 = 0xffff;
    switch (a0) {
        case 0:
            v1 = 0x12;
            break;
        case 1:
            v1 = 0x12;
            break;
        case 2:
            v1 = 0x13;
            break;
        case 3:
            v1 = 0x14;
            break;
        case 4:
            v1 = 0x15;
            break;
        case 5:
            v1 = 0x16;
            break;
    }
    return v1;
}

s32 func_020d8ba4(s32 a0, s32 a1) {
    s32 v1;

    v1 = 0xffff;
    switch (a0) {
        case 0:
            v1 = func_020cece8();
            break;
        case 1:
            v1 = func_020d8d2c(a1);
            break;
        case 2:
            v1 = func_020d8ccc(a1);
            break;
        case 3:
            v1 = func_020d8c6c(a1);
            break;
        case 4:
            v1 = 0x18;
            break;
        case 5:
            v1 = 0x19;
            break;
        case 6:
            v1 = 0x1a;
            break;
        case 7:
            v1 = 0x1c;
            break;
        case 8:
            v1 = 0x1d;
            break;
        case 9:
            v1 = 0x1b;
            break;
        case 0xa:
            v1 = 0x1e;
            break;
    }
    return v1;
}

void func_020d8abc(struct Unk02159e78B *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020d8ba4(a1, a2);
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 8;
    a0->mUnk_06 = v1;
    a0->mUnk_08 = 0x1000;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = func_020d8594_inline(v1)->mUnk_14;
    v2 = data_02159e7c->mUnk_00;
    switch (v2) {
        case 0xc:
            a0->mUnk_14 = 0xa000;
            break;
        case 0x8003:
            if (a0->mUnk_14 > 0x13000) {
                a0->mUnk_14 = 0x13000;
            }
            break;
    }
    a0->mUnk_08 = 0x1000;
    if (v1 == 0x1b) {
        a0->mUnk_10 = 0x5000;
    }
    v3 = a0->mUnk_14;
    v4 = a0->mUnk_08;
    a0->mUnk_0c = ((s64) v3 * v4 + 0x800) >> 12;
}

struct Unk02159e78B *func_020d8a40(struct Unk0207d42cB **a0, s32 a1, s32 a2) {
    struct Unk02159e78B *v1;

    v1 = func_020038a8((s32 *) a0, 0x2c);
    func_020d8abc(v1, a1, a2);
    if (data_02159e7c->mUnk_00 == 0xd && func_020d01f8() == 0) {
        func_020893f8(0);
    } else {
        func_02089640(v1->mUnk_06);
    }
    data_02159e78 = v1;
    return v1;
}

struct Unk02159e78B **func_020d8a2c(void) {
    data_02159e78 = 0;
    return &data_02159e78;
}

void func_020d890c(struct Unk0207d42cB **a0) {
    NNSG3dResFileHeader *v1;
    struct Unk02159e78B *v2;
    struct Unk020ca3a8 *v3;
    NNSG3dResFileHeader *v4;
    struct Unk02159e78B *v5;
    struct Unk020ca3a8 *v6;
    struct Unk02159e78B *v7;
    struct Unk02159e78B *v8;

    v1 = func_020c74f0(a0, data_02159e78->mUnk_06);
    if (v1 != 0) {
        func_020ca070(v1, a0);
        v2 = data_02159e78;
        v2->mUnk_18 = func_020ca3a8(a0, v1);
        v3 = data_02159e78->mUnk_18;
        v3->mUnk_04 = v3->mUnk_04 | 2;
    } else {
        data_02159e78->mUnk_18 = 0;
    }
    v4 = func_020c744c(a0, data_02159e78->mUnk_06);
    if (v4 != 0) {
        func_020ca070(v4, a0);
        v5 = data_02159e78;
        v5->mUnk_1c = func_020ca3a8(a0, v4);
        v6 = data_02159e78->mUnk_1c;
        v6->mUnk_04 = v6->mUnk_04 | 2;
    } else {
        data_02159e78->mUnk_1c = 0;
    }
    v7 = data_02159e78;
    v7->mUnk_20 = func_020c739c(a0, v7->mUnk_06);
    v8 = data_02159e78;
    v8->mUnk_24 = func_020c72e8(a0, v8->mUnk_06);
    data_02159e78->mUnk_28 = 0;
}

void func_020d8674(struct Unk0207d42cB **a0, struct Unk020c9f38 *a1) {
    void *v1;
    struct Unk020d8674 *v2;
    struct Unk020c95fcV *v3;
    struct Unk020c93d4 *v4;
    s32 v5;
    void *v6;
    struct ModelObject *v7;
    u8 b0[20];

    v1 = data_02159e78->mUnk_18;
    if (v1 != 0) {
        v2 = func_020caa6c(a0, 0x90, v1);
        if (data_02159e78->mUnk_06 == 0x1f) {
            func_020782bc(v2->mUnk_00.mModel->mUnk_04.mResMdl, 1, 0x3f000000);
            func_020782bc(v2->mUnk_00.mModel->mUnk_04.mResMdl, 1, 0x1f0000);
        }
        func_02003908(b0, a0, 4);
        v2->mUnk_88 = 1;
        v2->mUnk_8c = func_02077f1c(b0, v2->mUnk_00.mModel->mUnk_04.mResMdl);
        v2->mUnk_00.mModel->mUnk_04.mRecMatAnm = v2->mUnk_8c;
        if (data_02159e78->mUnk_20 != 0) {
            func_020ca9b8(&v2->mUnk_00, a0, 1);
            func_020ca7c8(&v2->mUnk_00, data_02159e78->mUnk_20);
            v3 = v2->mUnk_00.mNsbcaAnims;
            if (data_02159e78->mUnk_06 == 0x1b) {
                v3->mUnk_14.mUnk_00 = 1;
                v3->mUnk_14.mUnk_08 = 0;
            } else {
                v3->mUnk_14.mUnk_00 = 0;
            }
        }
        if (data_02159e78->mUnk_24 != 0) {
            func_020ca918(&v2->mUnk_00, a0, 1);
            v4 = v2->mUnk_00.mNsbmaAnims;
            func_020c93d4(v4, data_02159e78->mUnk_24);
            v4->mUnk_00 = 1;
            if (func_02112160() == 3) {
                v4->mUnk_0c = 0x1000;
            }
            v4->mUnk_08 = 0;
        }
        func_020ca4a8(&v2->mUnk_00.mNode, (void (*)()) func_020d8d8c);
        v5 = data_02159e78->mUnk_08;
        v2->mUnk_00.mScale.x = v5;
        v2->mUnk_00.mScale.y = v5;
        v2->mUnk_00.mScale.z = v5;
        v2->mUnk_00.mPos.y = -data_02144414;
        v2->mUnk_00.mPos.z += data_02159e78->mUnk_10;
        func_020ca4f4(a1, &v2->mUnk_00.mNode);
        func_020ca7a0(&v2->mUnk_00, func_020c91d0(3));
        data_02159e78->mUnk_00 = v2;
    }
    v6 = data_02159e78->mUnk_1c;
    if (v6 == 0) {
        return;
    }
    v7 = func_020caa6c(a0, 0x88, v6);
    func_020ca4f4(a1, &v7->mNode);
    func_020ca7a0(v7, func_020c91d0(3));
    if (data_02159e78->mUnk_28 == 0) {
        return;
    }
    func_020ca9b8(v7, a0, 1);
    func_020ca7c8(v7, (void *) data_02159e78->mUnk_28);
    v7->mNsbcaAnims->mUnk_14.mUnk_00 = 0;
}

s32 func_020d85bc(void) {
    struct Unk021555f4 *v1;
    s32 v2;
    s32 v3;
    Vec3 b0;
    Vec3 b12;

    data_02159e78->mUnk_00->mUnk_00.mNsbcaAnims->mUnk_14.mUnk_08 = 0x1000;
    v1 = func_020a5fcc();
    v2 = data_02159e78->mUnk_10;
    b0.x = 0x5000;
    b0.y = 0x9000;
    b0.z = v2;
    func_020c9bf0(v1, &b0, &b12);
    func_0208fc74(0x31, 2, &b12);
    v3 = data_02159e78->mUnk_10;
    b0.x = -0x6000;
    b0.y = 0;
    b0.z = v3;
    func_020c9bf0(v1, &b0, &b12);
    return func_0208fc74(0x31, 3, &b12);
}

s32 func_020d8594(void) {
    return func_020d8594_inline(data_02159e78->mUnk_06)->mUnk_18;
}
