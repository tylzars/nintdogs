#include "Menu/wallpaper_scene.h"
#include "System/frame_loop_and_fading.h"
#include "graphics_init_and_modes.h"
#include "Menu/console_frame_update.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "Graphics/bg_transfer_types.h"
#include "Menu/console_scene_switching.h"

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

void InitWallpaperScene(struct WallpaperScene *scene) {
    LoadConsoleArchive(CONSOLE_ARCHIVE_WALLPAPER);
    scene->mStateFrames = 0;
}

void NopUpdateWallpaperScene(void) {}

void NopSetupWallpaperSceneMain(void) {}

void NopUpdateWallpaperSceneMain(void) {}

void NopWallpaperSceneBeforeTransfer(void) {}

void NopWallpaperSceneAfterTransfer(void) {}

void SetupWallpaperSceneEnter(void) {
    gConsole->mTextBoxPool.mSubBgSetupKind = 3;
    gConsole->mTextBoxPool.mWipeOnLeave = FALSE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_WALLPAPER, "/wallpaper.NCLR", "/wallpaper.NCGR", "", "/wallpaper.NSCR");
}

void UpdateWallpaperSceneEnter(void) {
    if (!IsSubBrightnessFadeClear()) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupWallpaperSceneLeave(struct WallpaperScene *scene) {
    scene->mStateFrames = 0;
}

void UpdateWallpaperSceneLeave(struct WallpaperScene *scene) {
    if (scene->mWaitsForFade) {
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
    if ((console->mTransferMask & CONSOLE_TRANSFER_SUB_KEEP_OBJ) == 0) {
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x23, console->mObjCharOffsets[3], layer->mChars, layer->mCharSize);
    NNS_GfdRegisterNewVramTransferTask(0x1e, 0x1c0, layer->mPalette, 0x40);
    layer->mTransferPending = FALSE;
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
    if ((gConsole->mTransferMask & CONSOLE_TRANSFER_SUB_OBJ) == 0) {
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
}

void InitSubScreenBg2And3(void) {
    InitSubScreenBg2();
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG3, TRUE);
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
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG1, TRUE);
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG2, TRUE);
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_OBJ, TRUE);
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
