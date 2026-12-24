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

u8 data_ov002_0215a800[4] = "ogW";
u8 data_ov002_0215a804[20] = "/2D/warning.narc";
u8 data_ov002_0215a818[24] = "ogW:warning_title.NCLR";
u8 data_ov002_0215a830[28] = "ogW:warning_title_bg.NCGR";
u8 data_ov002_0215a84c[28] = "ogW:warning_title_bg.NSCR";
u8 data_ov002_0215a868[20] = "ogW:warning.NCLR";
u8 data_ov002_0215a87c[20] = "ogW:warning_bg.NCGR";
u8 data_ov002_0215a890[20] = "ogW:warning.NSCR";
u8 data_ov002_0215a8a4[16] = "ogW:rating.NCLR";
u8 data_ov002_0215a8b4[16] = "ogW:rating.NCGR";
u8 data_ov002_0215a8c4[20] = "ogW:rating.NSCR";
struct Unkov002_0215a300Y *data_ov002_0215a8e0;

static inline void func_ov002_0215a5ac_inline(struct Unkov002_0215a5ac *a0, NNSG2dBinaryFileHeader *a1,
                                              NNSG2dBinaryFileHeader *a2, NNSG2dBinaryFileHeader *a3) {
    NNSG2dBinaryBlockHeader *b0;

    a0->mUnk_00 = func_02006b68(a1)->mUnk_0c;
    a0->mUnk_04 = func_02006b9c(a2)->mUnk_14;
    if (NNS_G2dGetUnpackedScreenData(a3, &b0) != 0) {
        a0->mUnk_08 = (u8 *) b0 + 0xc;
    }
}

s32 func_ov002_0215a5ac(void *a0) {
    FSArchive *v1;
    NNSG2dBinaryFileHeader *v2;
    NNSG2dBinaryFileHeader *v3;
    NNSG2dBinaryFileHeader *v6;

    v1 = (FSArchive *) func_020c78f4(a0, data_ov002_0215a800, data_ov002_0215a804);
    v2 = func_0207e0d0(data_ov002_0215a818);
    v3 = func_0207e0d0(data_ov002_0215a830);
    v6 = func_0207e0d0(data_ov002_0215a84c);
    func_ov002_0215a5ac_inline(&data_ov002_0215a8e0->mUnk_0c, v2, v3, v6);
    v2 = func_0207e0d0(data_ov002_0215a868);
    v3 = func_0207e0d0(data_ov002_0215a87c);
    v6 = func_0207e0d0(data_ov002_0215a890);
    func_ov002_0215a5ac_inline(&data_ov002_0215a8e0->mUnk_18, v2, v3, v6);
    v2 = func_0207e0d0(data_ov002_0215a8a4);
    v3 = func_0207e0d0(data_ov002_0215a8b4);
    v6 = func_0207e0d0(data_ov002_0215a8c4);
    func_ov002_0215a5ac_inline(&data_ov002_0215a8e0->mUnk_24, v2, v3, v6);
    ArchiveUnload(v1);
    NNS_GfdRegisterNewVramTransferTask(0xf, 0, data_ov002_0215a8e0->mUnk_0c.mUnk_00, 0x200);
    NNS_GfdRegisterNewVramTransferTask(6, 0, data_ov002_0215a8e0->mUnk_0c.mUnk_04, 0x8000);
    NNS_GfdRegisterNewVramTransferTask(0xa, 0, data_ov002_0215a8e0->mUnk_0c.mUnk_08, 0x800);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, data_ov002_0215a8e0->mUnk_18.mUnk_00, 0x200);
    NNS_GfdRegisterNewVramTransferTask(0x16, 0, data_ov002_0215a8e0->mUnk_18.mUnk_04, 0x8000);
    return NNS_GfdRegisterNewVramTransferTask(0x1a, 0, data_ov002_0215a8e0->mUnk_18.mUnk_08, 0x800);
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

void func_ov002_0215a38c(void) {
    void *v1;
    s32 v2;
    struct Unkov002_0215a300Y *v3;
    u16 b12;
    struct Unk02005e08 b14;

    v1 = func_02002e48(func_02002e50());
    func_02005e08(&b14);
    b14.mUnk_06 = 1;
    b14.mUnk_08 = 0;
    b14.mUnk_0a = 0;
    b14.mUnk_0c = 0;
    b14.mUnk_0e = 1;
    b14.mUnk_02 = 4;
    b14.mUnk_04 = 4;
    b14.mUnk_10 = 2;
    b14.mUnk_1c = 4;
    b14.mUnk_1e = 8;
    v2 = (s32) func_0200562c(v1, &b14);
    func_020075b8(v1);
    func_020055a4((struct Unk02005718 *) (v2 + 0x2c), 2, 0, 0, 0, 0, 1);
    func_020055a4((struct Unk02005718 *) (v2 + 0x78), 2, 0, 0, 0, 2, 1);
    func_020c77e0(v1, 2);
    v3 = func_020038a8(v1, 0x58);
    *(u16 *) &b12 = 0;
    MIi_CpuClear16(*(u16 *) &b12, v3, 0x58);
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

s32 func_ov002_0215a300(void) {
    struct Unkov002_0215a300Y *v1;
    struct Unkov002_0215a300Z *v2;
    struct Unkov002_0215a300Y *v3;
    s32 v6;
    s32 v7;

    v1 = data_ov002_0215a8e0;
    v2 = v1->mUnk_18.mUnk_00;
    v1->mUnk_08 = v1->mUnk_08 + 1;
    v3 = data_ov002_0215a8e0;
    if (v3->mUnk_08 >= 0x3e) {
        v3->mUnk_08 = 0;
    }
    v6 = data_ov002_0215a8e0->mUnk_08;
    v7 = v6 < 0x20 ? v6 & 0xff : (0x3e - v6) & 0xff;
    v2->mUnk_22 = v7 | (v7 << 5);
    v2->mUnk_23 = (v7 >> 3) | (v7 << 2);
    return NNS_GfdRegisterNewVramTransferTask(0x1f, 0, v2, 0x200);
}

s32 func_ov002_0215a0f4(void) {
    s32 v1;
    struct Unkov002_0215a300Y *v2;
    s32 v3;
    s32 v4;
    struct Unkov002_0215a300Y *v5;
    s32 v6;
    struct Unkov002_0215a300Y *v7;

    v1 = 1;
    v2 = data_ov002_0215a8e0;
    v3 = v2->mUnk_00;
    switch (v3) {
        case 0:
            if (func_02003a00() != 0) {
                data_ov002_0215a8e0->mUnk_00 = v1;
                data_ov002_0215a8e0->mUnk_04 = 0;
            }
            break;
        case 1:
            (v2->mUnk_04)++;
            v4 = data_ov002_0215a8e0->mUnk_04;
            if (v4 >= 0xe10) {
                func_02003c00(0x1e);
                data_ov002_0215a8e0->mUnk_00 = 2;
                data_ov002_0215a8e0->mUnk_04 = 0;
            } else if (v4 >= 0x5a) {
                if ((u16) (data_0214d5fc.mUnk_00 & 0xc0b) != 0 || (data_0214d624.mUnk_02 & 1) != 0) {
                    func_02003c00(0x1e);
                    data_ov002_0215a8e0->mUnk_00 = 2;
                    data_ov002_0215a8e0->mUnk_04 = 0;
                }
                func_ov002_0215a300();
            }
            break;
        case 2:
            (v2->mUnk_04)++;
            v5 = data_ov002_0215a8e0;
            v6 = v5->mUnk_04;
            if (v6 < 0x1e) {
                func_ov002_0215a300();
            } else if (v6 == 0x1e) {
                NNS_GfdRegisterNewVramTransferTask(0x1f, 0, v5->mUnk_24.mUnk_00, 0x200);
                NNS_GfdRegisterNewVramTransferTask(0x16, 0, data_ov002_0215a8e0->mUnk_24.mUnk_04, 0x8000);
                NNS_GfdRegisterNewVramTransferTask(0x1a, 0, data_ov002_0215a8e0->mUnk_24.mUnk_08, 0x800);
                func_02003d80(0x1e);
            } else if (v6 >= 0x3c) {
                v5->mUnk_00 = 3;
                data_ov002_0215a8e0->mUnk_04 = 0;
            }
            break;
        case 3:
            (v2->mUnk_04)++;
            v7 = data_ov002_0215a8e0;
            if (v7->mUnk_04 >= 0xf0) {
                v7->mUnk_00 = 4;
                data_ov002_0215a8e0->mUnk_04 = 0;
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
