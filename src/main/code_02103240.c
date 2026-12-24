#include "main/code_02103240.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_0201ca60.h"
#include "code_02068744.h"
#include "code_02085d14.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "main/code_020ece5c.h"
#include "main/code_02102570.h"
#include "main/code_02103da8.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"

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
    NNS_GfdRegisterNewVramTransferTask(0x13, data_02159eb4->mUnk_483c, v1, a0->mUnk_1c);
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
    struct Unk0209f304_108 *v1;

    v1 = data_02159eb4;
    if ((v1->mUnk_4870 & 0x40000000) == 0) {
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x13, v1->mUnk_4840, a0->mUnk_14, a0->mUnk_1c);
    NNS_GfdRegisterNewVramTransferTask(0xe, 0x1c0, a0->mUnk_10, 0x40);
    a0->mUnk_00 = 0;
}

void func_02103688(s32 a0, u8 *a1, s32 a2, s32 a3) {
    NNS_GfdRegisterNewVramTransferTask(((s32 *) &data_02145a40)[a0], a2, a1, a3);
}

void func_02103658(s32 a0, u8 *a1, s32 a2, s32 a3) {
    NNS_GfdRegisterNewVramTransferTask(((s32 *) &data_02145a50)[a0], a2, a1, a3);
}

// non-matching: order: 36 words differ (first +0x28)
void func_02103540(s32 a0, NNSG2dBinaryFileHeader *a1) {
    s32 v1;
    u16 v2;

    v1 = a0 * 0x294 + (*(s32 *) ((u8 *) &data_02159eb4) + 0x1dec);
    if (a1 != 0) {
        *(s32 *) ((u8 *) v1 + 8) = (s32) a1;
        *(s32 *) ((u8 *) v1) = 1;
        *(u16 *) ((u8 *) v1 + 0x20) = *(u16 *) ((u8 *) *(s32 *) ((u8 *) v1 + 8) + 6);
        *(u16 *) ((u8 *) v1 + 0x22) = func_02102f08(v1);
        v2 = 0;
        if ((u32) * (u16 *) ((u8 *) v1 + 0x20) <= 0) {
            return;
        }
        do {
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + (a0 << 0xb) + (v2 << 4) + 0x283c) = 1;
            v2++;
        } while (v2 < (u32) * (u16 *) ((u8 *) v1 + 0x20));
        return;
    }
    *(s32 *) ((u8 *) v1 + 8) = 0;
    *(s32 *) ((u8 *) v1) = 0;
    *(u16 *) ((u8 *) v1 + 0x20) = 0;
    *(u16 *) ((u8 *) v1 + 0x22) = 0;
}

void func_0210350c(s32 a0, NNSG2dBinaryFileHeader *a1) {
    struct Unk02102c34X *v1;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    if (a1 == 0) {
        v1->mUnk_04 = 0;
    } else {
        v1->mUnk_04 = a1;
    }
}

void func_021034d8(s32 a0, NNSG2dBinaryFileHeader *a1) {
    struct Unk02102c34X *v1;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    if (a1 == 0) {
        v1->mUnk_18 = 0;
    } else {
        v1->mUnk_18 = a1;
    }
}

// non-matching: regs, order: 78 words differ (first +0x2c)
void func_0210334c(s32 a0, Unk02085d14 *a1) {
    struct Unk02102c34X *v1;
    u16 v2;
    struct Unk02102c34X *v3;
    u32 v4;
    struct Unk02102c34X *v5;
    s32 v6;
    s32 v7;
    struct Unk0210334cW *v8;
    s32 v9;
    s32 v10;

    v1 = &data_02159eb4->mUnk_1dec[a0];
    if (a1 != 0) {
        v1->mUnk_0c = a1;
        v1->mUnk_14 = GetLayoutObjData(a1);
        v1->mUnk_1c = GetLayoutObjDataSize(a1);
        v1->mUnk_00 = 1;
        if (a0 != 1 && a0 != 3) {
            return;
        }
        v2 = 0;
        if (v1->mUnk_20 <= 0) {
            return;
        }
        do {
            v3 = &data_02159eb4->mUnk_1dec[a0];
            v4 = (u32) (((struct Unk0210334cW *) GetLayoutEntryFirstRecord(v3->mUnk_0c,
                                                                           v3->mUnk_08->mUnk_0c[v2].mUnk_00))
                            ->mUnk_04
                        << 0x10) >>
                 0x1c;
            if (v4 <= 1) {
                v5 = &data_02159eb4->mUnk_1dec[a0];
                v6 = v5->mUnk_08->mUnk_0c[v2].mUnk_00;
                v7 = GetLayoutEntryRecordCount(v5->mUnk_0c, v6);
                v8 = GetLayoutEntryFirstRecord(data_02159eb4->mUnk_1dec[a0].mUnk_0c, v6);
                v9 = 0;
                if (v7 > 0) {
                    v10 = ((v4 + 0xe) & 0xf) << 0xc;
                    do {
                        v9++;
                        v8->mUnk_04 = (v8->mUnk_04 & ~0xf000) | v10;
                        v8++;
                    } while (v9 < v7);
                }
            }
            v2++;
        } while (v2 < v1->mUnk_20);
        return;
    }
    v1->mUnk_0c = 0;
    v1->mUnk_14 = 0;
    v1->mUnk_1c = 0;
    v1->mUnk_00 = 0;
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
    return ((struct Unk021032b0Y *) data_02159eb4)->mUnk_1df8[a0].mUnk_00;
}

struct Unk02085ce8 *func_02103290(s32 a0) {
    return ((struct Unk02103290Y *) data_02159eb4)->mUnk_1e04[a0].mUnk_00;
}

s32 func_02103268(s32 a0, s32 a1) {
    return ((struct Unk02103268W *) data_02159eb4)->mUnk_1df4[a0].mUnk_00->mUnk_0c[a1].mUnk_00;
}

void func_02103240(s32 a0, s32 a1, s32 a2) {
    ((struct Unk02103240W *) data_02159eb4)->mUnk_1df4[a0].mUnk_00->mUnk_0c[a1].mUnk_00 = a2;
}
