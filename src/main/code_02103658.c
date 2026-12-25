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

void SetupSubBg123Chars16Kb(struct BgImage *image) {
    SetupSubBg12Chars16Kb(image);
    SetConsolePlanesVisible(2, 8, TRUE);
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    image->mTransferPending = FALSE;
}

void SetupSubBg2Chars32Kb(struct BgImage *image) {
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x604;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x708;
    SetConsolePlanesVisible(2, 2, FALSE);
    SetConsolePlanesVisible(2, 4, TRUE);
    SetConsolePlanesVisible(2, 0x10, TRUE);
    reg_G2S_DB_WIN0H = 0xff;
    reg_G2S_DB_WIN0V = 0xbf;
    reg_G2S_DB_WIN1H = 0xff;
    reg_G2S_DB_WIN1V = 0xbf;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG1CNT &= ~0x40;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, image->mPalette, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(gSubBgCharTransferTypes[2], 0, image->mChars, 0x8000);
    NNS_GfdRegisterNewVramTransferTask(gSubBgScreenTransferTypes[2], 0, image->mScreenMaps[2], 0x800);
    image->mTransferPending = FALSE;
}

void SetupSubBg12Chars32Kb(struct BgImage *image) {
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x604;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x708;
    SetConsolePlanesVisible(2, 2, TRUE);
    SetConsolePlanesVisible(2, 4, TRUE);
    SetConsolePlanesVisible(2, 0x10, TRUE);
    reg_G2S_DB_WIN0H = 0xff;
    reg_G2S_DB_WIN0V = 0xbf;
    reg_G2S_DB_WIN1H = 0xff;
    reg_G2S_DB_WIN1V = 0xbf;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG1CNT &= ~0x40;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, image->mPalette, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(gSubBgCharTransferTypes[1], 0, image->mChars, 0x8000);
    NNS_GfdRegisterNewVramTransferTask(gSubBgScreenTransferTypes[1], 0, image->mScreenMaps[1], 0x800);
    NNS_GfdRegisterNewVramTransferTask(gSubBgCharTransferTypes[2], 0, image->mChars, 0x8000);
    NNS_GfdRegisterNewVramTransferTask(gSubBgScreenTransferTypes[2], 0, image->mScreenMaps[2], 0x800);
    image->mTransferPending = FALSE;
}

void SetupSubBg12Chars7Kb(struct BgImage *image) {
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x604;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x708;
    SetConsolePlanesVisible(2, 2, TRUE);
    SetConsolePlanesVisible(2, 4, TRUE);
    SetConsolePlanesVisible(2, 0x10, TRUE);
    reg_G2S_DB_WIN0H = 0xff;
    reg_G2S_DB_WIN0V = 0xbf;
    reg_G2S_DB_WIN1H = 0xff;
    reg_G2S_DB_WIN1V = 0xbf;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG1CNT &= ~0x40;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, image->mPalette, 0xe0);
    NNS_GfdRegisterNewVramTransferTask(gSubBgCharTransferTypes[1], 0, image->mChars, 0x1c00);
    NNS_GfdRegisterNewVramTransferTask(gSubBgScreenTransferTypes[1], 0, image->mScreenMaps[1], 0x800);
    NNS_GfdRegisterNewVramTransferTask(gSubBgCharTransferTypes[2], 0, image->mChars, 0x1c00);
    NNS_GfdRegisterNewVramTransferTask(gSubBgScreenTransferTypes[2], 0, image->mScreenMaps[2], 0x800);
    image->mTransferPending = FALSE;
}

void QueueMainObjTransfer(struct CellLayer *layer) {
    void *chars;

    SetConsolePlanesVisible(0, 0x10, TRUE);
    chars = layer->mChars;
    if (chars == NULL) {
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x13, gConsole->mLayer0CharOffset, chars, layer->mCharSize);
    NNS_GfdRegisterNewVramTransferTask(0xe, 0, layer->mPalette, 0x1c0);
    layer->mTransferPending = FALSE;
}

void QueueMainBg2Transfer(struct BgImage *image) {
    SetConsolePlanesVisible(0, 4, TRUE);
    if (image->mChars == NULL) {
        return;
    }
    if (image->mScreenMaps[0] == NULL) {
        return;
    }
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | image->mBgCntLow2;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x80c;
    NNS_GfdRegisterNewVramTransferTask(6, 0, image->mChars, image->mCharSize);
    NNS_GfdRegisterNewVramTransferTask(0xf, 0, image->mPalette, 0x1c0);
    NNS_GfdRegisterNewVramTransferTask(0xa, 0, image->mScreenMaps[0], 0x800);
    image->mTransferPending = FALSE;
}

void QueueMainKeepObjTransfer(struct CellLayer *layer) {
    struct Console *console;

    console = gConsole;
    if ((console->mTransferMask & 0x40000000) == 0) {
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x13, console->mLayer1CharOffset, layer->mChars, layer->mCharSize);
    NNS_GfdRegisterNewVramTransferTask(0xe, 0x1c0, layer->mPalette, 0x40);
    layer->mTransferPending = FALSE;
}

void QueueSubBgCharTransfer(s32 plane, void *src, s32 dstAddr, s32 szByte) {
    NNS_GfdRegisterNewVramTransferTask(gSubBgCharTransferTypes[plane], dstAddr, src, szByte);
}

void QueueSubBgScreenTransfer(s32 plane, void *src, s32 dstAddr, s32 szByte) {
    NNS_GfdRegisterNewVramTransferTask(gSubBgScreenTransferTypes[plane], dstAddr, src, szByte);
}
