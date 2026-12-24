#include "ov002/code_0215a0a0_ov002.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0201ca60.h"
#include "code_0206cbc4.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "main/code_020042d8.h"
#include "main/code_020c729c.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"
#include "vram_transfer_queue.h"
#include "registers.h"

// non-matching: frame, pool, regs, order: 43 words differ (first +0x0)
s32 func_ov002_0215a5ac(void *a0) {
    FSArchive *v1;
    NNSG2dBinaryFileHeader *v2;
    NNSG2dBinaryFileHeader *v3;
    s32 v4;
    s32 v5;
    NNSG2dBinaryFileHeader *v6;
    NNSG2dBinaryFileHeader *v7;
    NNSG2dBinaryFileHeader *v8;
    s32 v9;
    s32 v10;
    NNSG2dBinaryFileHeader *v11;
    NNSG2dBinaryFileHeader *v12;
    NNSG2dBinaryFileHeader *v13;
    s32 v14;
    s32 v15;
    NNSG2dBinaryFileHeader *v16;
    u8 b0[4];
    u8 b4[4];
    u8 b8[8];

    v1 = (FSArchive *) func_020c78f4(a0, (void *) ((s32) data_ov002_0215a800), (u8 *) ((s32) data_ov002_0215a804));
    v2 = func_0207e0d0((u8 *) ((s32) data_ov002_0215a818));
    v3 = func_0207e0d0((u8 *) ((s32) data_ov002_0215a830));
    v4 = *(s32 *) ((u8 *) &data_ov002_0215a8e0);
    v5 = v4 + 0xc;
    v6 = func_0207e0d0((u8 *) ((s32) data_ov002_0215a84c));
    *(s32 *) ((u8 *) v4 + 0xc) = *(s32 *) ((u8 *) func_02006b68(v2) + 0xc);
    *(s32 *) ((u8 *) v5 + 4) = *(s32 *) ((u8 *) func_02006b9c(v3) + 0x14);
    if (NNS_G2dGetUnpackedScreenData(v6, (NNSG2dBinaryBlockHeader **) ((s32) b0)) != 0) {
        *(s32 *) ((u8 *) v5 + 8) = *(s32 *) ((u8 *) b0) + 0xc;
    }
    v7 = func_0207e0d0((u8 *) ((s32) data_ov002_0215a868));
    v8 = func_0207e0d0((u8 *) ((s32) data_ov002_0215a87c));
    v9 = *(s32 *) ((u8 *) &data_ov002_0215a8e0);
    v10 = v9 + 0x18;
    v11 = func_0207e0d0((u8 *) ((s32) data_ov002_0215a890));
    *(s32 *) ((u8 *) v9 + 0x18) = *(s32 *) ((u8 *) func_02006b68(v7) + 0xc);
    *(s32 *) ((u8 *) v10 + 4) = *(s32 *) ((u8 *) func_02006b9c(v8) + 0x14);
    if (NNS_G2dGetUnpackedScreenData(v11, (NNSG2dBinaryBlockHeader **) ((s32) b4)) != 0) {
        *(s32 *) ((u8 *) v10 + 8) = *(s32 *) ((u8 *) b4) + 0xc;
    }
    v12 = func_0207e0d0((u8 *) ((s32) data_ov002_0215a8a4));
    v13 = func_0207e0d0((u8 *) ((s32) data_ov002_0215a8b4));
    v14 = *(s32 *) ((u8 *) &data_ov002_0215a8e0);
    v15 = v14 + 0x24;
    v16 = func_0207e0d0((u8 *) ((s32) data_ov002_0215a8c4));
    *(s32 *) ((u8 *) v14 + 0x24) = *(s32 *) ((u8 *) func_02006b68(v12) + 0xc);
    *(s32 *) ((u8 *) v15 + 4) = *(s32 *) ((u8 *) func_02006b9c(v13) + 0x14);
    if (NNS_G2dGetUnpackedScreenData(v16, (NNSG2dBinaryBlockHeader **) ((s32) b8)) != 0) {
        *(s32 *) ((u8 *) v15 + 8) = *(s32 *) ((u8 *) b8) + 0xc;
    }
    ArchiveUnload(v1);
    NNS_GfdRegisterNewVramTransferTask(
        0xf, 0, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0) + 0xc)), 0x200);
    NNS_GfdRegisterNewVramTransferTask(6, 0, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0) + 0x10)),
                                       0x8000);
    NNS_GfdRegisterNewVramTransferTask(
        0xa, 0, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0) + 0x14)), 0x800);
    NNS_GfdRegisterNewVramTransferTask(
        0x1f, 0, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0) + 0x18)), 0x200);
    NNS_GfdRegisterNewVramTransferTask(
        0x16, 0, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0) + 0x1c)), 0x8000);
    return NNS_GfdRegisterNewVramTransferTask(
        0x1a, 0, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0) + 0x20)), 0x800);
}

void func_ov002_0215a4d4(void) {
    reg_G2_WIN0H = 0xff;
    reg_G2_WIN0V = 0xbf;
    reg_G2_WIN1H = 0xff;
    reg_G2_WIN1V = 0xbf;
    *(volatile s32 *) 0x4000018 = 0;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2S_DB_WIN0H = 0xff;
    reg_G2S_DB_WIN0V = 0xbf;
    reg_G2S_DB_WIN1H = 0xff;
    reg_G2S_DB_WIN1V = 0xbf;
    *(volatile s32 *) 0x4001018 = 0;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
}

// non-matching: size, frame: 8 bytes smaller (0x140 vs 0x148); 34 words differ (first +0x14)
void func_ov002_0215a38c(void) {
    void *v1;
    s32 v2;
    struct Unkov002_0215a300Y *v3;
    u16 b12;
    struct Unk02005e08 b14;

    v1 = func_02002e48(func_02002e50());
    func_02005e08(&b14);
    b14.mUnk_08 = 0;
    b14.mUnk_0a = 0;
    b14.mUnk_0c = 0;
    b14.mUnk_06 = 1;
    b14.mUnk_0e = 1;
    b14.mUnk_10 = 2;
    b14.mUnk_1e = 8;
    b14.mUnk_02 = 4;
    b14.mUnk_04 = 4;
    b14.mUnk_1c = 4;
    v2 = (s32) func_0200562c(v1, &b14);
    func_020075b8(v1);
    func_020055a4((struct Unk020055a4 *) (v2 + 0x2c), 2, 0, 0, 0, 0, 1);
    func_020055a4((struct Unk020055a4 *) (v2 + 0x78), 2, 0, 0, 0, 2, 1);
    func_020c77e0(v1, 2);
    v3 = func_020038a8(v1, (struct Unk02140fe8 *) 0x58);
    b12 = 0;
    MIi_CpuClear16(b12, v3, 0x58);
    v3->mUnk_00 = 0;
    v3->mUnk_04 = 0;
    v3->mUnk_08 = 0x1e;
    data_ov002_0215a8e0 = v3;
    func_020042d8((struct Unk02004270Z *) v2);
    func_ov002_0215a5ac(v1);
    func_ov002_0215a300();
    func_ov002_0215a4d4();
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_020058f0();
}

// non-matching: regs, sched: 9 words differ (first +0x24)
s32 func_ov002_0215a300(void) {
    struct Unkov002_0215a300Y *v1;
    struct Unkov002_0215a300Z *v2;
    struct Unkov002_0215a300Y *v3;
    u8 *v4;
    u8 *v5;
    s32 v6;
    s32 v7;

    v1 = data_ov002_0215a8e0;
    v2 = v1->mUnk_18;
    v1->mUnk_08 = v1->mUnk_08 + 1;
    v3 = data_ov002_0215a8e0;
    v4 = &v2->mUnk_23;
    if (v3->mUnk_08 >= 0x3e) {
        v3->mUnk_08 = 0;
    }
    v5 = &v2->mUnk_22;
    v6 = data_ov002_0215a8e0->mUnk_08;
    v7 = v6 < 0x20 ? v6 & 0xff : (0x3e - v6) & 0xff;
    *v5 = v7 | (v7 << 5);
    *v4 = (v7 >> 3) | (v7 << 2);
    return NNS_GfdRegisterNewVramTransferTask(0x1f, 0, v2, 0x200);
}

s32 func_ov002_0215a0f4(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = 1;
    v2 = *(s32 *) ((u8 *) &data_ov002_0215a8e0);
    v3 = *(s32 *) ((u8 *) v2);
    switch (v3) {
        case 0:
            if (func_02003a00() != 0) {
                *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0)) = v1;
                *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0) + 4) = 0;
            }
            break;
        case 1:
            (*(s32 *) ((u8 *) v2 + 4))++;
            v4 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0) + 4);
            if (v4 >= 0xe10) {
                func_02003c00(0x1e);
                *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0)) = 2;
                *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0) + 4) = 0;
            } else if (v4 >= 0x5a) {
                if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 0xc0b) != 0 ||
                    (*(u16 *) ((u8 *) &data_0214d624 + 2) & 1) != 0) {
                    func_02003c00(0x1e);
                    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0)) = 2;
                    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0) + 4) = 0;
                }
                func_ov002_0215a300();
            }
            break;
        case 2:
            (*(s32 *) ((u8 *) v2 + 4))++;
            v5 = *(s32 *) ((u8 *) &data_ov002_0215a8e0);
            v6 = *(s32 *) ((u8 *) v5 + 4);
            if (v6 < 0x1e) {
                func_ov002_0215a300();
            } else if (v6 == 0x1e) {
                NNS_GfdRegisterNewVramTransferTask(0x1f, 0, (void *) (*(s32 *) ((u8 *) v5 + 0x24)), 0x200);
                NNS_GfdRegisterNewVramTransferTask(
                    0x16, 0, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0) + 0x28)), 0x8000);
                NNS_GfdRegisterNewVramTransferTask(
                    0x1a, 0, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0) + 0x2c)), 0x800);
                func_02003d80(0x1e);
            } else if (v6 >= 0x3c) {
                *(s32 *) ((u8 *) v5) = 3;
                *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0) + 4) = 0;
            }
            break;
        case 3:
            (*(s32 *) ((u8 *) v2 + 4))++;
            v7 = *(s32 *) ((u8 *) &data_ov002_0215a8e0);
            if (*(s32 *) ((u8 *) v7 + 4) >= 0xf0) {
                *(s32 *) ((u8 *) v7) = 4;
                *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov002_0215a8e0) + 4) = 0;
                func_02003c90(0x3c);
            }
            break;
        case 4:
            if (func_02003a6c() != 0) {
                v1 = 0;
            }
            break;
    }
    return v1;
}

s32 func_ov002_0215a0a0(void) {
    s32 v1;

    func_ov002_0215a38c();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        v1 = func_ov002_0215a0f4();
        func_02003fa4();
        NNS_GfdDoVramTransfer();
        func_02003eec();
    } while (v1 != 0);
    func_020075a4();
    func_020c7740();
    func_02004270();
    data_ov002_0215a8e0 = 0;
    return 0;
}
