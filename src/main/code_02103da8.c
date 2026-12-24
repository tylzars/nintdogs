#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02068744.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209ea14.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "main/data_02145a40.h"

struct SceneHandlers data_02145a60 = {0,
                                      'er--',
                                      'WPap',
                                      (s32(*)()) func_02104360,
                                      (s32(*)()) func_0210435c,
                                      (s32(*)()) func_02104358,
                                      (s32(*)()) func_02104354,
                                      (s32(*)()) func_02104350,
                                      (s32(*)()) func_0210434c,
                                      (s32(*)()) func_021042e4,
                                      (s32(*)()) func_021042b8,
                                      (s32(*)()) func_021042ac,
                                      (s32(*)()) func_02104240};

void func_02104360(struct Unk02104240 *a0) {
    func_020ff1b4(0x10);
    a0->mUnk_00 = 0;
}

void func_0210435c(void) {}

void func_02104358(void) {}

void func_02104354(void) {}

void func_02104350(void) {}

void func_0210434c(void) {}

void func_021042e4(void) {
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_838 = 3;
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x10, "/wallpaper.NCLR", "/wallpaper.NCGR", "", "/wallpaper.NSCR");
}

void func_021042b8(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_021042ac(struct Unk02104240 *a0) {
    a0->mUnk_00 = 0;
}

void func_02104240(struct Unk02104240 *a0) {
    if (a0->mUnk_08 != 0) {
        if (!func_02003a34()) {
            return;
        }
        data_02159eb4->mLeaveDone = 1;
        return;
    }
    data_02159eb4->mLeaveDone = 1;
}

void func_021041e0(struct CellLayer *a0) {
    struct Console *v1;

    v1 = data_02159eb4;
    if ((v1->mTransferMask & 0x10000000) == 0) {
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x23, v1->mUnk_4848, a0->mChars, a0->mCharSize);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0x1c0, a0->mPalette, 0x40);
    a0->mTransferPending = 0;
}

void func_02104164(struct Unk02104164 *a0) {
    void *v1;

    if (a0->mUnk_10 == 0) {
        return;
    }
    v1 = a0->mUnk_14;
    if (v1 == 0) {
        return;
    }
    if ((data_02159eb4->mTransferMask & 1) == 0) {
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, v1, a0->mUnk_1c);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, a0->mUnk_10, 0x1c0);
    a0->mUnk_00 = 0;
}

void func_02104024(void) {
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
}

void func_02103fc8(void) {
    func_02104024();
    func_020ed280(2, 8, 1);
    *(volatile s32 *) 0x400101c = 0;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
}

void func_02103f64(struct BgImage *a0) {
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, a0->mPalette, 0xe0);
    NNS_GfdRegisterNewVramTransferTask(data_02145a40[2], 0, a0->mChars, 0x4000);
    NNS_GfdRegisterNewVramTransferTask(data_02145a50[2], 0, a0->mScreenMaps[2], 0x800);
    a0->mTransferPending = 0;
}

void func_02103da8(struct BgImage *a0) {
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x604;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x708;
    func_020ed280(2, 2, 1);
    func_020ed280(2, 4, 1);
    func_020ed280(2, 0x10, 1);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, a0->mPalette, 0xe0);
    NNS_GfdRegisterNewVramTransferTask(data_02145a40[1], 0, a0->mChars, 0x4000);
    NNS_GfdRegisterNewVramTransferTask(data_02145a50[1], 0, a0->mScreenMaps[1], 0x800);
    NNS_GfdRegisterNewVramTransferTask(data_02145a40[2], 0, a0->mChars, 0x4000);
    NNS_GfdRegisterNewVramTransferTask(data_02145a50[2], 0, a0->mScreenMaps[2], 0x800);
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
    a0->mTransferPending = 0;
}
