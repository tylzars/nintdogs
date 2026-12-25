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

struct SceneHandlers gWallpaperSceneHandlers = {0,
                                                'er--',
                                                'WPap',
                                                InitWallpaperScene,
                                                NopUpdateWallpaperScene,
                                                NopSetupWallpaperSceneMain,
                                                NopUpdateWallpaperSceneMain,
                                                NopWallpaperSceneBeforeTransfer,
                                                (s32(*)()) NopWallpaperSceneAfterTransfer,
                                                SetupWallpaperSceneEnter,
                                                UpdateWallpaperSceneEnter,
                                                SetupWallpaperSceneLeave,
                                                UpdateWallpaperSceneLeave};

void InitWallpaperScene(struct WallpaperScene *stateFrames) {
    LoadConsoleArchive(0x10);
    stateFrames->mUnk_00 = 0;
}

void NopUpdateWallpaperScene(void) {}

void NopSetupWallpaperSceneMain(void) {}

void NopUpdateWallpaperSceneMain(void) {}

void NopWallpaperSceneBeforeTransfer(void) {}

void NopWallpaperSceneAfterTransfer(void) {}

void SetupWallpaperSceneEnter(void) {
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 3;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    LoadConsoleSubBg(0x10, "/wallpaper.NCLR", "/wallpaper.NCGR", "", "/wallpaper.NSCR");
}

void UpdateWallpaperSceneEnter(void) {
    if (IsSubBrightnessFadeClear() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupWallpaperSceneLeave(struct WallpaperScene *stateFrames) {
    stateFrames->mUnk_00 = 0;
}

void UpdateWallpaperSceneLeave(struct WallpaperScene *scene) {
    if (scene->mUnk_08 != 0) {
        if (!IsSubBrightnessFadeFaded()) {
            return;
        }
        gConsole->mLeaveDone = TRUE;
        return;
    }
    gConsole->mLeaveDone = TRUE;
}

void QueueSubKeepObjTransfer(struct CellLayer *layer) {
    struct Console *console;

    console = gConsole;
    if ((console->mTransferMask & 0x10000000) == 0) {
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x23, console->mUnk_4848, layer->mChars, layer->mCharSize);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0x1c0, layer->mPalette, 0x40);
    layer->mTransferPending = 0;
}

void QueueSubObjTransfer(struct CellLayer *layer) {
    void *chars;

    if (layer->mPalette == NULL) {
        return;
    }
    chars = layer->mChars;
    if (chars == NULL) {
        return;
    }
    if ((gConsole->mTransferMask & 1) == 0) {
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x23, 0, chars, layer->mCharSize);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0, layer->mPalette, 0x1c0);
    layer->mTransferPending = FALSE;
}

void InitSubScreenBg2(void) {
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
}

void InitSubScreenBg2And3(void) {
    InitSubScreenBg2();
    SetConsolePlanesVisible(2, 8, TRUE);
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
}

void QueueSubBg2Transfer(struct BgImage *image) {
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, image->mPalette, 0xe0);
    NNS_GfdRegisterNewVramTransferTask(gSubBgCharTransferTypes[2], 0, image->mChars, 0x4000);
    NNS_GfdRegisterNewVramTransferTask(gSubBgScreenTransferTypes[2], 0, image->mScreenMaps[2], 0x800);
    image->mTransferPending = FALSE;
}

void SetupSubBg12Chars16Kb(struct BgImage *image) {
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x504;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x604;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x708;
    SetConsolePlanesVisible(2, 2, TRUE);
    SetConsolePlanesVisible(2, 4, TRUE);
    SetConsolePlanesVisible(2, 0x10, TRUE);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, image->mPalette, 0xe0);
    NNS_GfdRegisterNewVramTransferTask(gSubBgCharTransferTypes[1], 0, image->mChars, 0x4000);
    NNS_GfdRegisterNewVramTransferTask(gSubBgScreenTransferTypes[1], 0, image->mScreenMaps[1], 0x800);
    NNS_GfdRegisterNewVramTransferTask(gSubBgCharTransferTypes[2], 0, image->mChars, 0x4000);
    NNS_GfdRegisterNewVramTransferTask(gSubBgScreenTransferTypes[2], 0, image->mScreenMaps[2], 0x800);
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
    image->mTransferPending = FALSE;
}
