#include "graphics_init_and_modes.h"
#include "Menu/wallpaper_scene.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "Graphics/bg_transfer_types.h"
#include "Menu/console_scene_switching.h"

void SetupSubBg123Chars16Kb(struct BgImage *image) {
    SetupSubBg12Chars16Kb(image);
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG3, TRUE);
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
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG1, FALSE);
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG2, TRUE);
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_OBJ, TRUE);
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
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG1, TRUE);
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG2, TRUE);
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_OBJ, TRUE);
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
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG1, TRUE);
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG2, TRUE);
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_OBJ, TRUE);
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

    SetConsolePlanesVisible(CONSOLE_LAYER_MAIN, CONSOLE_PLANE_OBJ, TRUE);
    chars = layer->mChars;
    if (chars == NULL) {
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x13, gConsole->mObjCharOffsets[0], chars, layer->mCharSize);
    NNS_GfdRegisterNewVramTransferTask(0xe, 0, layer->mPalette, 0x1c0);
    layer->mTransferPending = FALSE;
}

void QueueMainBg2Transfer(struct BgImage *image) {
    SetConsolePlanesVisible(CONSOLE_LAYER_MAIN, CONSOLE_PLANE_BG2, TRUE);
    if (image->mChars == NULL) {
        return;
    }
    if (image->mScreenMaps[0] == NULL) {
        return;
    }
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | image->mPriority;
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
    if ((console->mTransferMask & CONSOLE_TRANSFER_MAIN_KEEP_OBJ) == 0) {
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x13, console->mObjCharOffsets[1], layer->mChars, layer->mCharSize);
    NNS_GfdRegisterNewVramTransferTask(0xe, 0x1c0, layer->mPalette, 0x40);
    layer->mTransferPending = FALSE;
}

void QueueSubBgCharTransfer(s32 plane, void *src, s32 offset, s32 size) {
    NNS_GfdRegisterNewVramTransferTask(gSubBgCharTransferTypes[plane], offset, src, size);
}

void QueueSubBgScreenTransfer(s32 plane, void *src, s32 offset, s32 size) {
    NNS_GfdRegisterNewVramTransferTask(gSubBgScreenTransferTypes[plane], offset, src, size);
}
