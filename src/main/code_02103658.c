#include "main/code_02103658.h"
#include "main/code_02103240.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02068744.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "main/code_020fbab8.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "main/data_02145a40.h"

void func_02103d4c(struct Unk020ed370 *a0) {
    func_02103da8(a0);
    func_020ed280(2, 8, 1);
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    a0->mUnk_00 = 0;
}

void func_02103bc0(struct Unk020ed370 *a0) {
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
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, a0->mUnk_0c, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(data_02145a40[2], 0, a0->mUnk_08, 0x8000);
    NNS_GfdRegisterNewVramTransferTask(data_02145a50[2], 0, a0->mUnk_10[2], 0x800);
    a0->mUnk_00 = 0;
}

void func_02103a04(struct Unk020ed370 *a0) {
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
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, a0->mUnk_0c, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(data_02145a40[1], 0, a0->mUnk_08, 0x8000);
    NNS_GfdRegisterNewVramTransferTask(data_02145a50[1], 0, a0->mUnk_10[1], 0x800);
    NNS_GfdRegisterNewVramTransferTask(data_02145a40[2], 0, a0->mUnk_08, 0x8000);
    NNS_GfdRegisterNewVramTransferTask(data_02145a50[2], 0, a0->mUnk_10[2], 0x800);
    a0->mUnk_00 = 0;
}

void func_02103848(struct Unk020ed370 *a0) {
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
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, a0->mUnk_0c, 0xe0);
    NNS_GfdRegisterNewVramTransferTask(data_02145a40[1], 0, a0->mUnk_08, 0x1c00);
    NNS_GfdRegisterNewVramTransferTask(data_02145a50[1], 0, a0->mUnk_10[1], 0x800);
    NNS_GfdRegisterNewVramTransferTask(data_02145a40[2], 0, a0->mUnk_08, 0x1c00);
    NNS_GfdRegisterNewVramTransferTask(data_02145a50[2], 0, a0->mUnk_10[2], 0x800);
    a0->mUnk_00 = 0;
}

void func_021037dc(struct Unk02102c34X *a0) {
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

void func_02103718(struct Unk020ed370 *a0) {
    func_020ed280(0, 4, 1);
    if (a0->mUnk_08 == 0) {
        return;
    }
    if (a0->mUnk_10[0] == 0) {
        return;
    }
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | a0->mUnk_20;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x80c;
    NNS_GfdRegisterNewVramTransferTask(6, 0, a0->mUnk_08, a0->mUnk_04);
    NNS_GfdRegisterNewVramTransferTask(0xf, 0, a0->mUnk_0c, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0xa, 0, a0->mUnk_10[0], 0x800);
    a0->mUnk_00 = 0;
}

void func_021036b8(struct Unk02102c34X *a0) {
    struct Unk0215a028 *v1;

    v1 = data_02159eb4;
    if ((v1->mUnk_4870 & 0x40000000) == 0) {
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x13, v1->mUnk_4840, a0->mUnk_14, a0->mUnk_1c);
    NNS_GfdRegisterNewVramTransferTask(0xe, 0x1c0, a0->mUnk_10, 0x40);
    a0->mUnk_00 = 0;
}

void func_02103688(s32 a0, void *a1, s32 a2, s32 a3) {
    NNS_GfdRegisterNewVramTransferTask(data_02145a40[a0], a2, a1, a3);
}

void func_02103658(s32 a0, void *a1, s32 a2, s32 a3) {
    NNS_GfdRegisterNewVramTransferTask(data_02145a50[a0], a2, a1, a3);
}
