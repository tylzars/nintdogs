#include "ov007/code_0215da98.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0205ece8.h"
#include "code_02073968.h"
#include "code_020739e8.h"
#include "code_0207e0d0.h"
#include "code_02085d14.h"
#include "main/code_020c729c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d73dc.h"
#include "main/code_020fbab8.h"
#include "ov004/code_0215ad34_ov004.h"
#include "ov007/code_0215ceb4.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"

// non-matching: size, frame: 88 bytes smaller (0x4c4 vs 0x51c); 188 words differ (first +0x8)
void func_ov007_0215de54(s32 *a0) {
    struct Unkov007_0215e8d4B *v1;
    u8 *v2;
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
    struct Unkov007_0215de54Z *v14;
    struct Unkov007_0215de54Y *v15;
    struct Unkov007_0215de54B *v16;
    struct Unkov007_0215e8d4B *v17;
    s32 v21;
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
    struct Unkov007_0215de54Z b112;
    struct Unkov007_0215de54Y b144;

    func_020c78f4(a0, data_ov007_0215e698, data_ov007_0215e6f0);
    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x68);
    data_ov007_0215e8d4 = v1;
    v1->mUnk_0c = a0;
    func_0205ece8(b48, 0x40, data_ov007_0215e700, data_ov007_0215e698);
    v2 = (u8 *) func_0207e0d0((u8 *) ((s32) b48));
    func_0205ece8(b48, 0x40, data_ov007_0215e714);
    v3 = func_0207e0d0(b48);
    func_0205ece8(b48, 0x40, data_ov007_0215e730);
    v4 = func_0207e0d0(b48);
    data_ov007_0215e8d4->mUnk_60 = v3;
    data_ov007_0215e8d4->mUnk_64 = (s32) v2;
    func_0205ece8(b48, 0x40, data_ov007_0215e748);
    v5 = func_0207e0d0(b48);
    func_0205ece8(b48, 0x40, data_ov007_0215e75c);
    v6 = func_0207e0d0(b48);
    func_0205ece8(b48, 0x40, data_ov007_0215e770);
    v7 = func_0207e0d0(b48);
    func_0205ece8(b48, 0x40, data_ov007_0215e784);
    v8 = func_0207e0d0(b48);
    func_0205ece8(b48, 0x40, data_ov007_0215e79c);
    v9 = func_0207e0d0(b48);
    func_0205ece8(b48, 0x40, data_ov007_0215e7b4);
    v10 = func_0207e0d0((u8 *) ((s32) b48));
    NNS_G2dGetUnpackedScreenData(v5, (NNSG2dBinaryBlockHeader **) &b40);
    func_02073978(v6, (struct Unk0214cf5cB **) &b32);
    func_020739e8(v7, (s32 *) &b20);
    NNS_G2dGetUnpackedScreenData(v8, (NNSG2dBinaryBlockHeader **) &b44);
    func_02073978(v9, (struct Unk0214cf5cB **) &b36);
    func_020739e8(v10, (s32 *) &b24);
    func_020739e8(v4, (s32 *) &b28);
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
    v14 = &b112;
    v15 = &b144;
    data_ov007_0215e8d4->mUnk_08 = func_020ce66c();
    v16 = (struct Unkov007_0215de54B *) (v2 + 8);
    v17 = data_ov007_0215e8d4;
    *v14 = data_ov007_0215e6b0;
    *v14 = data_ov007_0215e6b0;
    *v15 = data_ov007_0215e6d0;
    v21 = 0;
    v17->mUnk_10 = v16[0].mUnk_00 << 0x14 >> 0x14;
    data_ov007_0215e8d4->mUnk_12 = v16[0].mUnk_02 << 0x14 >> 0x14;
    data_ov007_0215e8d4->mUnk_14 = v16[2].mUnk_00 << 0x14 >> 0x14;
    data_ov007_0215e8d4->mUnk_16 = v16[2].mUnk_02 << 0x14 >> 0x14;
    data_ov007_0215e8d4->mUnk_18 = v16[1].mUnk_00 << 0x14 >> 0x14;
    data_ov007_0215e8d4->mUnk_1a = v16[1].mUnk_02 << 0x14 >> 0x14;
    data_ov007_0215e8d4->mUnk_5c = v16[31].mUnk_00 << 0x14 >> 0x14;
    data_ov007_0215e8d4->mUnk_5e = v16[31].mUnk_02 << 0x14 >> 0x14;
    do {
        v22 = v14->mUnk_00[v21];
        data_ov007_0215e8d4->mUnk_1c[v21].mUnk_00 = v16[v22].mUnk_00 << 0x14 >> 0x14;
        data_ov007_0215e8d4->mUnk_1c[v21].mUnk_02 = v16[v22].mUnk_02 << 0x14 >> 0x14;
        v23 = v15->mUnk_00[v21];
        data_ov007_0215e8d4->mUnk_3c[v21].mUnk_00 = v16[v23].mUnk_00 << 0x14 >> 0x14;
        v24 = data_ov007_0215e8d4;
        v24->mUnk_3c[v21].mUnk_02 = v16[v23].mUnk_02 << 0x14 >> 0x14;
        v21++;
    } while (v21 < 8);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 | 0x400;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 | 0x1200;
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
}

// non-matching: size: 4 bytes smaller (0x3b8 vs 0x3bc); 62 words differ (first +0x8)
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
    s32 v17;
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
    struct Unkov007_0215da98Z b8;

    b8.mUnk_00 = data_ov007_0215e6a0.mUnk_00;
    v1 = data_ov007_0215e8d4;
    v1->mUnk_00 = v1->mUnk_00 + 1;
    v2 = data_ov007_0215e8d4;
    if (v2->mUnk_00 > 0x7530) {
        v2->mUnk_00 = 0;
    }
    v3 = data_ov007_0215e8d4;
    b8.mUnk_00.mUnk_06 = v3->mUnk_10;
    b8.mUnk_00.mUnk_08 = v3->mUnk_12;
    func_020fbe04(v3->mUnk_60, v3->mUnk_64, func_ov007_0215d6cc(), &b8, 0, 0);
    v4 = data_ov007_0215e8d4;
    b8.mUnk_00.mUnk_06 = v4->mUnk_14;
    b8.mUnk_00.mUnk_08 = v4->mUnk_16;
    v5 = v4->mUnk_00;
    v6 = v5 / 9;
    func_020fbe04(v4->mUnk_60, v4->mUnk_64, func_ov007_0215d6cc(), &b8, 0, v6 % 3 + 2);
    v7 = data_ov007_0215e8d4;
    b8.mUnk_00.mUnk_06 = v7->mUnk_18;
    b8.mUnk_00.mUnk_08 = v7->mUnk_1a;
    func_020fbe04(v7->mUnk_60, v7->mUnk_64, func_ov007_0215d6cc(), &b8, 0, 1);
    v8 = data_ov007_0215e8d4;
    if (v8->mUnk_08 < func_020ce66c()) {
        v8->mUnk_04 = v8->mUnk_04 + (func_020ce66c() - v8->mUnk_08);
    }
    v9 = 0;
    v10 = data_ov007_0215e8d4;
    if (v10->mUnk_04 < 0) {
        v10->mUnk_04 = 0;
    }
    v11 = data_ov007_0215e8d4;
    v12 = 0;
    if (v11->mUnk_04 > 0x5f5e0ff) {
        v11->mUnk_04 = 0x5f5e0ff;
    }
    v13 = data_ov007_0215e8d4->mUnk_04;
    do {
        v14 = data_ov007_0215e8d4;
        v15 = v13;
        b8.mUnk_00.mUnk_06 = v14->mUnk_1c[v9].mUnk_00;
        v16 = v13 % 0xa;
        b8.mUnk_00.mUnk_08 = v14->mUnk_1c[v9].mUnk_02;
        v13 = v15 / 0xa;
        if (v9 < 7) {
            func_020fbe04(v14->mUnk_60, v14->mUnk_64, func_ov007_0215d6cc(), &b8, v12, v16 + 0x15);
        }
        v9++;
    } while (v9 < 8);
    v17 = 0;
    data_ov007_0215e8d4->mUnk_08 = func_020ce66c();
    v18 = data_ov007_0215e8d4;
    if (v18->mUnk_08 < 0) {
        v18->mUnk_08 = 0;
    }
    v19 = data_ov007_0215e8d4;
    v20 = 0;
    if (v19->mUnk_08 > 0x5f5e0ff) {
        v19->mUnk_08 = 0x5f5e0ff;
    }
    v21 = data_ov007_0215e8d4->mUnk_08;
    do {
        v22 = data_ov007_0215e8d4;
        v23 = v21;
        b8.mUnk_00.mUnk_06 = v22->mUnk_3c[v17].mUnk_00;
        v24 = v21 % 0xa;
        b8.mUnk_00.mUnk_08 = v22->mUnk_3c[v17].mUnk_02;
        v21 = v23 / 0xa;
        if (v17 < 7) {
            func_020fbe04(v22->mUnk_60, v22->mUnk_64, func_ov007_0215d6cc(), &b8, v20, v24 + 0x15);
        }
        v17++;
    } while (v17 < 8);
    v25 = data_ov007_0215e8d4;
    b8.mUnk_00.mUnk_06 = v25->mUnk_5c;
    b8.mUnk_00.mUnk_08 = v25->mUnk_5e;
    if (func_020cece0() == 0) {
        v26 = data_ov007_0215e8d4;
        return func_020fbe04(v26->mUnk_60, v26->mUnk_64, func_ov007_0215d6cc(), &b8, 0, 0x1f);
    }
    v27 = data_ov007_0215e8d4;
    return func_020fbe04(v27->mUnk_60, v27->mUnk_64, func_ov007_0215d6cc(), &b8, 0, 0x20);
}
