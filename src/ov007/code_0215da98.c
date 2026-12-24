#include "ov007/code_0215da98.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0205ece8.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_02085d14.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d6808.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov007/code_0215ceb4.h"
#include "ov007/code_0215d0ec.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"

void *data_ov007_0215e698 = "NRL";
u8 data_ov007_0215e6f0[16] = "2D/Relay2D.narc";
u8 data_ov007_0215e700[20] = "%s:JPRelay_d.bncl";
u8 data_ov007_0215e714[28] = "%s:JPRelay_d_obj.nce.bncd";
u8 data_ov007_0215e730[24] = "%s:JPRelay_d_obj.NCLR";
u8 data_ov007_0215e748[20] = "%s:JPRelay_u.NSCR";
u8 data_ov007_0215e75c[20] = "%s:JPRelay_u.NCGR";
u8 data_ov007_0215e770[20] = "%s:JPRelay_u.NCLR";
u8 data_ov007_0215e784[24] = "%s:JPRelay_d_bg.NSCR";
u8 data_ov007_0215e79c[24] = "%s:JPRelay_d_bg.NCGR";
u8 data_ov007_0215e7b4[24] = "%s:JPRelay_d_bg.NCLR";
struct Unkov007_0215e8d4B *data_ov007_0215e8d4;

static inline struct Unkov007_0215de54B *func_ov007_0215de54_inline(struct Unkov007_0215de54 *a0, s32 a1) {
    struct Unkov007_0215de54B *v1 = a0->mUnk_00;
    return &v1[a1];
}

void func_ov007_0215de54(s32 *a0) {
    s32 v21;
    struct Unkov007_0215de54B *v16;
    struct Unkov007_0215e8d4B *v1;
    struct Unk02085d28 *v2;
    Unk02085d14 *v3;
    NNSG2dBinaryFileHeader *v4;
    NNSG2dBinaryFileHeader *v5;
    NNSG2dBinaryFileHeader *v6;
    NNSG2dBinaryFileHeader *v7;
    NNSG2dBinaryFileHeader *v8;
    NNSG2dBinaryFileHeader *v9;
    NNSG2dBinaryFileHeader *v10;
    s32 v11;
    struct Unkov006_02162ef8 *v12;
    struct Unkov006_02162ef8 *v13;
    enum func_ov007_0215de54_enum { func_ov007_0215de54_enum_0 } v17;
    struct Unkov007_0215de54D *v18;
    struct Unkov007_0215de54C *v19;
    struct Unkov007_0215de54E *v20;
    s32 v22;
    s32 v23;
    struct Unkov007_0215e8d4B *v24;
    struct Unkov006_02162ef8B *b20;
    struct Unkov006_02162ef8B *b24;
    struct Unkov006_02162ef8B *b28;
    struct Unkov006_02162ef8 *b32;
    struct Unkov006_02162ef8 *b36;
    struct Unkov006_02162ef8C *b40;
    struct Unkov006_02162ef8C *b44;
    u8 b48[64];

    func_020c78f4(a0, data_ov007_0215e698, data_ov007_0215e6f0);
    v1 = func_020038a8(a0, 0x68);
    data_ov007_0215e8d4 = v1;
    v1->mUnk_0c = a0;
    func_0205ece8(b48, 0x40, data_ov007_0215e700, data_ov007_0215e698);
    v2 = func_0207e0d0((u8 *) b48);
    func_0205ece8(b48, 0x40, data_ov007_0215e714, data_ov007_0215e698);
    v3 = func_0207e0d0(b48);
    func_0205ece8(b48, 0x40, data_ov007_0215e730, data_ov007_0215e698);
    v4 = func_0207e0d0(b48);
    data_ov007_0215e8d4->mUnk_60 = v3;
    data_ov007_0215e8d4->mUnk_64 = (struct Unk020fbde0 *) v2;
    func_0205ece8(b48, 0x40, data_ov007_0215e748, data_ov007_0215e698);
    v5 = func_0207e0d0(b48);
    func_0205ece8(b48, 0x40, data_ov007_0215e75c, data_ov007_0215e698);
    v6 = func_0207e0d0(b48);
    func_0205ece8(b48, 0x40, data_ov007_0215e770, data_ov007_0215e698);
    v7 = func_0207e0d0(b48);
    func_0205ece8(b48, 0x40, data_ov007_0215e784, data_ov007_0215e698);
    v8 = func_0207e0d0(b48);
    func_0205ece8(b48, 0x40, data_ov007_0215e79c, data_ov007_0215e698);
    v9 = func_0207e0d0(b48);
    func_0205ece8(b48, 0x40, data_ov007_0215e7b4, data_ov007_0215e698);
    v10 = func_0207e0d0((u8 *) b48);
    NNS_G2dGetUnpackedScreenData(v5, (NNSG2dBinaryBlockHeader **) &b40);
    func_02073978(v6, (struct Unk0214cf5cB **) &b32);
    func_020739e8(v7, (NNSG2dPaletteData **) &b20);
    NNS_G2dGetUnpackedScreenData(v8, (NNSG2dBinaryBlockHeader **) &b44);
    func_02073978(v9, (struct Unk0214cf5cB **) &b36);
    func_020739e8(v10, (NNSG2dPaletteData **) &b24);
    func_020739e8(v4, (NNSG2dPaletteData **) &b28);
    v11 = GetLayoutObjDataSize(v3);
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, GetLayoutObjData(v3), v11);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, b28->mUnk_0c, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0xa, 0, &b40->mUnk_0c, 0x600);
    v12 = b32;
    NNS_GfdRegisterNewVramTransferTask(6, 0, v12->mUnk_14, v12->mUnk_10);
    NNS_GfdRegisterNewVramTransferTask(0xf, 0, b20->mUnk_0c, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, &b44->mUnk_0c, 0x600);
    v13 = b36;
    NNS_GfdRegisterNewVramTransferTask(0x15, 0, v13->mUnk_14, v13->mUnk_10);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, b24->mUnk_0c, 0x1c0);
    data_ov007_0215e8d4->mUnk_00 = 0;
    data_ov007_0215e8d4->mUnk_04 = 0;
    data_ov007_0215e8d4->mUnk_08 = func_020ce66c();
    v17 = (s32) data_ov007_0215e8d4;
    {
        s32 b112[8] = {5, 6, 7, 8, 9, 0xa, 0xb, 0xc};
        s32 b144[8] = {0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14};

        v16 = v2->mUnk_08.mUnk_00;
        v18 = (struct Unkov007_0215de54D *) (v16 + 2);
        v19 = (struct Unkov007_0215de54C *) (v16 + 1);
        v20 = (struct Unkov007_0215de54E *) (v16 + 31);
        v21 = 0;
        ((struct Unkov007_0215e8d4B *) v17)->mUnk_10 = v16->mUnk_00 << 0x14 >> 0x14;
        data_ov007_0215e8d4->mUnk_12 = v16->mUnk_02 << 0x14 >> 0x14;
        data_ov007_0215e8d4->mUnk_14 = v18->mUnk_00 << 0x14 >> 0x14;
        data_ov007_0215e8d4->mUnk_16 = v18->mUnk_02 << 0x14 >> 0x14;
        data_ov007_0215e8d4->mUnk_18 = v19->mUnk_00 << 0x14 >> 0x14;
        data_ov007_0215e8d4->mUnk_1a = v19->mUnk_02 << 0x14 >> 0x14;
        data_ov007_0215e8d4->mUnk_5c = v20->mUnk_00 << 0x14 >> 0x14;
        data_ov007_0215e8d4->mUnk_5e = v20->mUnk_02 << 0x14 >> 0x14;
        do {
            v22 = b112[v21];
            data_ov007_0215e8d4->mUnk_1c[v21].mUnk_00 =
                func_ov007_0215de54_inline(&v2->mUnk_08, v22)->mUnk_00 << 0x14 >> 0x14;
            data_ov007_0215e8d4->mUnk_1c[v21].mUnk_02 =
                func_ov007_0215de54_inline(&v2->mUnk_08, v22)->mUnk_02 << 0x14 >> 0x14;
            v23 = b144[v21];
            data_ov007_0215e8d4->mUnk_3c[v21].mUnk_00 =
                func_ov007_0215de54_inline(&v2->mUnk_08, v23)->mUnk_00 << 0x14 >> 0x14;
            v24 = data_ov007_0215e8d4;
            v24->mUnk_3c[v21].mUnk_02 = func_ov007_0215de54_inline(&v2->mUnk_08, v23)->mUnk_02 << 0x14 >> 0x14;
            v21++;
        } while (v21 < 8);
    }
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 | 0x400;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 | 0x1200;
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
}

s32 func_ov007_0215da98(void) {
    struct Unkov007_0215e8d4B *v1;
    struct Unkov007_0215e8d4B *v2;
    struct Unkov007_0215e8d4B *v3;
    struct Unkov007_0215e8d4B *v4;
    s32 v5;
    s32 v6;
    struct Unkov007_0215e8d4B *v7;
    struct Unkov007_0215e8d4B *v8;
    s32 v9;
    struct Unkov007_0215e8d4B *v10;
    struct Unkov007_0215e8d4B *v11;
    s32 v12;
    s32 v13;
    struct Unkov007_0215e8d4B *v14;
    s32 v15;
    s32 v16;
    struct Unkov007_0215e8d4B *v18;
    struct Unkov007_0215e8d4B *v19;
    s32 v20;
    s32 v21;
    struct Unkov007_0215e8d4B *v22;
    s32 v23;
    s32 v24;
    struct Unkov007_0215e8d4B *v25;
    struct Unkov007_0215e8d4B *v26;
    struct Unkov007_0215e8d4B *v27;
    struct Unkov004_0216df5cB b8 = {1, 1, 0, 0, 0};

    v1 = data_ov007_0215e8d4;
    v1->mUnk_00 = v1->mUnk_00 + 1;
    v2 = data_ov007_0215e8d4;
    if (v2->mUnk_00 > 0x7530) {
        v2->mUnk_00 = 0;
    }
    v3 = data_ov007_0215e8d4;
    b8.mUnk_06 = v3->mUnk_10;
    b8.mUnk_08 = v3->mUnk_12;
    func_020fbe04(v3->mUnk_60, v3->mUnk_64, func_ov007_0215d6cc(), &b8, 0, 0);
    v4 = data_ov007_0215e8d4;
    b8.mUnk_06 = v4->mUnk_14;
    b8.mUnk_08 = v4->mUnk_16;
    v5 = v4->mUnk_00;
    v6 = v5 / 9;
    func_020fbe04(v4->mUnk_60, v4->mUnk_64, func_ov007_0215d6cc(), &b8, 0, v6 % 3 + 2);
    v7 = data_ov007_0215e8d4;
    b8.mUnk_06 = v7->mUnk_18;
    b8.mUnk_08 = v7->mUnk_1a;
    func_020fbe04(v7->mUnk_60, v7->mUnk_64, func_ov007_0215d6cc(), &b8, 0, 1);
    v8 = data_ov007_0215e8d4;
    if (v8->mUnk_08 < func_020ce66c()) {
        v8->mUnk_04 = v8->mUnk_04 + (func_020ce66c() - v8->mUnk_08);
    }
    v10 = data_ov007_0215e8d4;
    if (v10->mUnk_04 < 0) {
        v10->mUnk_04 = 0;
    }
    v11 = data_ov007_0215e8d4;
    if (v11->mUnk_04 > 0x5f5e0ff) {
        v11->mUnk_04 = 0x5f5e0ff;
    }
    v13 = data_ov007_0215e8d4->mUnk_04;
    for (v9 = 0, v12 = 0; v9 < 8; v9++) {
        v14 = data_ov007_0215e8d4;
        v15 = v13;
        b8.mUnk_06 = v14->mUnk_1c[v9].mUnk_00;
        v16 = v13 % 0xa;
        b8.mUnk_08 = v14->mUnk_1c[v9].mUnk_02;
        v13 = v15 / 0xa;
        if (v9 < 7) {
            func_020fbe04(v14->mUnk_60, v14->mUnk_64, func_ov007_0215d6cc(), &b8, v12, v16 + 0x15);
        }
    }
    data_ov007_0215e8d4->mUnk_08 = func_020ce66c();
    v18 = data_ov007_0215e8d4;
    if (v18->mUnk_08 < 0) {
        v18->mUnk_08 = 0;
    }
    v19 = data_ov007_0215e8d4;
    if (v19->mUnk_08 > 0x5f5e0ff) {
        v19->mUnk_08 = 0x5f5e0ff;
    }
    v21 = data_ov007_0215e8d4->mUnk_08;
    for (v9 = 0, v20 = 0; v9 < 8; v9++) {
        v22 = data_ov007_0215e8d4;
        v23 = v21;
        b8.mUnk_06 = v22->mUnk_3c[v9].mUnk_00;
        v24 = v21 % 0xa;
        b8.mUnk_08 = v22->mUnk_3c[v9].mUnk_02;
        v21 = v23 / 0xa;
        if (v9 < 7) {
            func_020fbe04(v22->mUnk_60, v22->mUnk_64, func_ov007_0215d6cc(), &b8, v20, v24 + 0x15);
        }
    }
    v25 = data_ov007_0215e8d4;
    b8.mUnk_06 = v25->mUnk_5c;
    b8.mUnk_08 = v25->mUnk_5e;
    if (func_020cece0() == 0) {
        v26 = data_ov007_0215e8d4;
        return func_020fbe04(v26->mUnk_60, v26->mUnk_64, func_ov007_0215d6cc(), &b8, 0, 0x1f);
    }
    v27 = data_ov007_0215e8d4;
    return func_020fbe04(v27->mUnk_60, v27->mUnk_64, func_ov007_0215d6cc(), &b8, 0, 0x20);
}

char data_ov007_0215e69c[] = "NRL";
