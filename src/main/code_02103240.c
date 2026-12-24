#include "main/code_02103240.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_0201ca60.h"
#include "code_02068744.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "main/code_020ece5c.h"
#include "main/code_020fbab8.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103da8.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"

struct Unk02103848Y data_02145a40 = {0x14, 0x15, 0x16, 0x17};
struct Unk02103848X data_02145a50 = {0x18, 0x19, 0x1a, 0x1b};

void func_02103d4c(struct Unk02103848 *a0) {
    func_02103da8(a0);
    func_020ed280(2, 8, 1);
    *(volatile s32 *) 0x400101c = 0;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    a0->mUnk_00 = 0;
}

void func_02103bc0(struct Unk02103bc0Z *a0) {
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x604;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x708;
    func_020ed280(2, 2, 0);
    func_020ed280(2, 4, 1);
    func_020ed280(2, 0x10, 1);
    reg_G2S_DB_WIN0H = 0xff;
    reg_G2S_DB_WIN0V = 0xbf;
    reg_G2S_DB_WIN1H = 0xff;
    reg_G2S_DB_WIN1V = 0xbf;
    *(volatile s32 *) 0x4001014 = 0;
    *(volatile s32 *) 0x4001018 = 0;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, a0->mUnk_0c, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(data_02145a40.mUnk_08, 0, a0->mUnk_08, 0x8000);
    NNS_GfdRegisterNewVramTransferTask(data_02145a50.mUnk_08, 0, a0->mUnk_18, 0x800);
    a0->mUnk_00 = 0;
}

void func_02103a04(struct Unk02103a04Z *a0) {
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x604;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x708;
    func_020ed280(2, 2, 1);
    func_020ed280(2, 4, 1);
    func_020ed280(2, 0x10, 1);
    reg_G2S_DB_WIN0H = 0xff;
    reg_G2S_DB_WIN0V = 0xbf;
    reg_G2S_DB_WIN1H = 0xff;
    reg_G2S_DB_WIN1V = 0xbf;
    *(volatile s32 *) 0x4001014 = 0;
    *(volatile s32 *) 0x4001018 = 0;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, a0->mUnk_0c, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(data_02145a40.mUnk_04, 0, a0->mUnk_08, 0x8000);
    NNS_GfdRegisterNewVramTransferTask(data_02145a50.mUnk_04, 0, a0->mUnk_14, 0x800);
    NNS_GfdRegisterNewVramTransferTask(data_02145a40.mUnk_08, 0, a0->mUnk_08, 0x8000);
    NNS_GfdRegisterNewVramTransferTask(data_02145a50.mUnk_08, 0, a0->mUnk_18, 0x800);
    a0->mUnk_00 = 0;
}

void func_02103848(struct Unk02103848Z *a0) {
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x604;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x708;
    func_020ed280(2, 2, 1);
    func_020ed280(2, 4, 1);
    func_020ed280(2, 0x10, 1);
    reg_G2S_DB_WIN0H = 0xff;
    reg_G2S_DB_WIN0V = 0xbf;
    reg_G2S_DB_WIN1H = 0xff;
    reg_G2S_DB_WIN1V = 0xbf;
    *(volatile s32 *) 0x4001014 = 0;
    *(volatile s32 *) 0x4001018 = 0;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, a0->mUnk_0c, 0xe0);
    NNS_GfdRegisterNewVramTransferTask(data_02145a40.mUnk_04, 0, a0->mUnk_08, 0x1c00);
    NNS_GfdRegisterNewVramTransferTask(data_02145a50.mUnk_04, 0, a0->mUnk_14, 0x800);
    NNS_GfdRegisterNewVramTransferTask(data_02145a40.mUnk_08, 0, a0->mUnk_08, 0x1c00);
    NNS_GfdRegisterNewVramTransferTask(data_02145a50.mUnk_08, 0, a0->mUnk_18, 0x800);
    a0->mUnk_00 = 0;
}

void func_021037dc(struct Unk021037dcZ *a0) {
    void *v1;

    func_020ed280(0, 0x10, 1);
    v1 = a0->mUnk_14;
    if (v1 == 0) {
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x13, data_02159eb4->mUnk_4000.mUnk_83c, v1, a0->mUnk_1c);
    NNS_GfdRegisterNewVramTransferTask(0xe, 0, a0->mUnk_10, 0x1c0);
    a0->mUnk_00 = 0;
}

void func_02103718(struct Unk02103718Z *a0) {
    func_020ed280(0, 4, 1);
    if (a0->mUnk_08 == 0) {
        return;
    }
    if (a0->mUnk_10 == 0) {
        return;
    }
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | a0->mUnk_20;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x80c;
    NNS_GfdRegisterNewVramTransferTask(6, 0, a0->mUnk_08, a0->mUnk_04);
    NNS_GfdRegisterNewVramTransferTask(0xf, 0, a0->mUnk_0c, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0xa, 0, a0->mUnk_10, 0x800);
    a0->mUnk_00 = 0;
}

void func_021036b8(struct Unk021036b8Z *a0) {
    struct Unk0215a028 *v1;

    v1 = data_02159eb4;
    if ((v1->mUnk_4000.mUnk_870 & 0x40000000) == 0) {
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x13, v1->mUnk_4000.mUnk_840, a0->mUnk_14, a0->mUnk_1c);
    NNS_GfdRegisterNewVramTransferTask(0xe, 0x1c0, a0->mUnk_10, 0x40);
    a0->mUnk_00 = 0;
}

void func_02103688(s32 a0, u8 *a1, s32 a2, s32 a3) {
    NNS_GfdRegisterNewVramTransferTask(((s32 *) &data_02145a40)[a0], a2, a1, a3);
}

void func_02103658(s32 a0, u8 *a1, s32 a2, s32 a3) {
    NNS_GfdRegisterNewVramTransferTask(((s32 *) &data_02145a50)[a0], a2, a1, a3);
}

void func_02103614(s32 a0) {
    volatile u16 b0;

    b0 = 0;
    MIi_CpuClear16(b0, &data_02159eb4->mUnk_1dec[a0], 0x294);
}

void func_02103540(s32 a0, NNSG2dBinaryFileHeader *a1) {
    struct Unk02102c34X *v1;
    u16 v2;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    if (a1 == 0) {
        v1->mUnk_08 = 0;
        v1->mUnk_00 = 0;
        v1->mUnk_20 = 0;
        v1->mUnk_22 = 0;
        return;
    }
    v1->mUnk_08 = (struct Unk020fbde0 *) a1;
    v1->mUnk_00 = 1;
    v1->mUnk_20 = v1->mUnk_08->mUnk_06;
    v1->mUnk_22 = func_02102f08(v1);
    for (v2 = 0; v2 < (u32) v1->mUnk_20; v2++) {
        data_02159eb4->mUnk_283c[a0][v2].mUnk_00 = 1;
    }
}

void func_0210350c(s32 a0, NNSG2dBinaryFileHeader *a1) {
    struct Unk02102c34X *v1;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    if (a1 == 0) {
        v1->mUnk_04 = 0;
    } else {
        v1->mUnk_04 = (struct RectTable *) a1;
    }
}

void func_021034d8(s32 a0, NNSG2dBinaryFileHeader *a1) {
    struct Unk02102c34X *v1;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    if (a1 == 0) {
        v1->mUnk_18 = 0;
    } else {
        v1->mUnk_18 = (struct Unk02085ce8 *) a1;
    }
}

static inline s32 func_0210334c_inline(s32 a0, struct Unk0210334cW *a1) {
    return (a1->mUnk_04 & ~0xf000) | a0;
}

void func_0210334c(s32 a0, Unk02085d14 *a1) {
    struct Unk02102c34X *v1;
    u16 v2;
    struct Unk02102c34X *v3;
    struct Unk02102c34X *v5;
    s32 v7;
    s32 v6;
    u32 v4;
    struct Unk0210334cW *v8;
    s32 v9;
    s32 v10;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    if (a1 == 0) {
        v1->mUnk_0c = 0;
        v1->mUnk_14 = 0;
        v1->mUnk_1c = 0;
        v1->mUnk_00 = 0;
        return;
    }
    v1->mUnk_0c = a1;
    v1->mUnk_14 = GetLayoutObjData(a1);
    v1->mUnk_1c = GetLayoutObjDataSize(a1);
    v1->mUnk_00 = 1;
    if (a0 != 1 && a0 != 3) {
        return;
    }
    for (v2 = 0; v2 < v1->mUnk_20; v2++) {
        v3 = &data_02159eb4->mUnk_1dec[a0];
        v4 = (u32) (((struct Unk0210334cW *) GetLayoutEntryFirstRecord(v3->mUnk_0c, v3->mUnk_08->mUnk_08[v2].mUnk_04))
                        ->mUnk_04
                    << 0x10) >>
             0x1c;
        if (v4 <= 1) {
            v5 = &data_02159eb4->mUnk_1dec[a0];
            v6 = v5->mUnk_08->mUnk_08[v2].mUnk_04;
            v7 = GetLayoutEntryRecordCount(v5->mUnk_0c, v6);
            v3 = &data_02159eb4->mUnk_1dec[a0];
            v8 = GetLayoutEntryFirstRecord(v3->mUnk_0c, v6);
            v9 = 0;
            if (v7 > 0) {
                v10 = (v4 + 0xe) & 0xf;
                v10 <<= 0xc;
                do {
                    v9++;
                    v8->mUnk_04 = func_0210334c_inline(v10, v8);
                    v8++;
                } while (v9 < v7);
            }
        }
    }
}

s32 func_021032f0(s32 a0, NNSG2dBinaryFileHeader *a1) {
    struct Unk02102c34X *v1;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    if (a1 != 0) {
        v1->mUnk_10 = func_02006b68(a1)->mUnk_0c;
        v1->mUnk_00 = 1;
        return 1;
    }
    v1->mUnk_10 = 0;
    v1->mUnk_00 = 0;
    return 0;
}

struct Unk020f240cT *func_021032d0(s32 a0) {
    return ((struct Unk021032d0Y *) data_02159eb4)->mUnk_1df4[a0].mUnk_00;
}

Unk02085d14 *func_021032b0(s32 a0) {
    return data_02159eb4->mUnk_1dec[a0].mUnk_0c;
}

struct Unk02085ce8 *func_02103290(s32 a0) {
    return data_02159eb4->mUnk_1dec[a0].mUnk_18;
}

s32 func_02103268(s32 a0, s32 a1) {
    return data_02159eb4->mUnk_1dec[a0].mUnk_08->mUnk_08[a1].mUnk_04;
}

void func_02103240(s32 a0, s32 a1, s32 a2) {
    data_02159eb4->mUnk_1dec[a0].mUnk_08->mUnk_08[a1].mUnk_04 = a2;
}
