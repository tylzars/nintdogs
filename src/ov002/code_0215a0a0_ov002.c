#include "ov002/code_0215a0a0_ov002.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "Graphics/vram_upload_queue.h"
#include "System/debug_monitor.h"
#include "Graphics/oam_cell_loading.h"
#include "archive_file_address.h"
#include "mounted_archive_unmount.h"
#include "System/game_file_loading.h"
#include "Dog/dog_archive_streaming.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "character_data_unpack.h"
#include "vram_bank_assign.h"
#include "System/startup_and_heap_calls.h"
#define WARNING_STATE_FADE_IN 0
#define WARNING_STATE_WARNING 1
#define WARNING_STATE_SWITCH 2
#define WARNING_STATE_RATING 3
#define WARNING_STATE_EXIT 4

struct WarningScreen *gWarningScreen;

static inline void LocateWarningImage(struct WarningImage *image, NNSG2dBinaryFileHeader *paletteFile,
                                      NNSG2dBinaryFileHeader *charFile, NNSG2dBinaryFileHeader *screenFile) {
    struct ScreenMapData *screen;

    image->mPalette = LoadNclrData(paletteFile)->mRawData;
    image->mChars = LoadNcgrData(charFile)->mRawData;
    if (NNS_G2dGetUnpackedScreenData(screenFile, &screen)) {
        image->mScreenMap = screen->mData;
    }
}

BOOL LoadWarningImages(void *heap) {
    FSArchive *archive;
    NNSG2dBinaryFileHeader *paletteFile;
    NNSG2dBinaryFileHeader *charFile;
    NNSG2dBinaryFileHeader *screenFile;

    archive = LoadArchiveToHeap(heap, "ogW", "/2D/warning.narc");
    paletteFile = ArchiveFileGetAddress("ogW:warning_title.NCLR");
    charFile = ArchiveFileGetAddress("ogW:warning_title_bg.NCGR");
    screenFile = ArchiveFileGetAddress("ogW:warning_title_bg.NSCR");
    LocateWarningImage(&gWarningScreen->mTitleImage, paletteFile, charFile, screenFile);
    paletteFile = ArchiveFileGetAddress("ogW:warning.NCLR");
    charFile = ArchiveFileGetAddress("ogW:warning_bg.NCGR");
    screenFile = ArchiveFileGetAddress("ogW:warning.NSCR");
    LocateWarningImage(&gWarningScreen->mWarningImage, paletteFile, charFile, screenFile);
    paletteFile = ArchiveFileGetAddress("ogW:rating.NCLR");
    charFile = ArchiveFileGetAddress("ogW:rating.NCGR");
    screenFile = ArchiveFileGetAddress("ogW:rating.NSCR");
    LocateWarningImage(&gWarningScreen->mRatingImage, paletteFile, charFile, screenFile);
    ArchiveUnload(archive);
    NNS_GfdRegisterNewVramTransferTask(0xf, 0, gWarningScreen->mTitleImage.mPalette, 0x200);
    NNS_GfdRegisterNewVramTransferTask(6, 0, gWarningScreen->mTitleImage.mChars, 0x8000);
    NNS_GfdRegisterNewVramTransferTask(0xa, 0, gWarningScreen->mTitleImage.mScreenMap, 0x800);
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0, gWarningScreen->mWarningImage.mPalette, 0x200);
    NNS_GfdRegisterNewVramTransferTask(0x16, 0, gWarningScreen->mWarningImage.mChars, 0x8000);
    return NNS_GfdRegisterNewVramTransferTask(0x1a, 0, gWarningScreen->mWarningImage.mScreenMap, 0x800);
}

void InitWarningDisplay(void) {
    reg_G2_WIN0H = 0xff;
    reg_G2_WIN0V = 0xbf;
    reg_G2_WIN1H = 0xff;
    reg_G2_WIN1V = 0xbf;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2S_DB_WIN0H = 0xff;
    reg_G2S_DB_WIN0V = 0xbf;
    reg_G2S_DB_WIN1H = 0xff;
    reg_G2S_DB_WIN1V = 0xbf;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
}

void InitWarningScreen(void) {
    void *heap;
    struct DisplaySettings *display;
    struct WarningScreen *screen;
    vu16 zero;
    struct DisplaySettingsDesc params;

    heap = GetHeap(GetCurrentHeapCall());
    InitDisplaySettingsDesc(&params);
    params.mDispMode = 1;
    params.mMainBgMode = 0;
    params.mBg0As = 0;
    params.mSubBgMode = 0;
    params.mBankForBG = VRAM_BANK_A;
    params.mMainDisplayMask = DISPLAY_LAYER_BG2;
    params.mSubDisplayMask = DISPLAY_LAYER_BG2;
    params.mBankForOBJ = VRAM_BANK_B;
    params.mBankForSubBG = VRAM_BANK_C;
    params.mBankForSubOBJ = VRAM_BANK_D;
    display = CreateDisplaySettings(heap, &params);
    CreateVramTransferQueue(heap);
    SetBg2RecordParams(&display->mMainBgRecords, 2, 0, 0, 0, 0, 1);
    SetBg2RecordParams(&display->mSubBgRecords, 2, 0, 0, 0, 2, 1);
    LoadSceneDirArchive(heap, SCENE_ARCHIVE_CONTACT);
    screen = HeapAlloc(heap, 0x58);
    zero = 0;
    MIi_CpuClear16(zero, screen, 0x58);
    screen->mState = WARNING_STATE_FADE_IN;
    screen->mStateFrames = 0;
    screen->mPulseFrames = 0x1e;
    gWarningScreen = screen;
    InitDisplayFromSettings(display);
    LoadWarningImages(heap);
    UpdateWarningPulse();
    InitWarningDisplay();
    reg_GX_POWCNT |= 0x8000;
    WaitIrqAndTurnOnDisplays();
}

// The level rises from 0 to 31 and falls back over 62 frames, and is written into two BGR555 bytes.
BOOL UpdateWarningPulse(void) {
    struct WarningScreen *screen;
    struct WarningPalette *palette;
    struct WarningScreen *current;
    s32 frame;
    s32 gray;

    screen = gWarningScreen;
    palette = screen->mWarningImage.mPalette;
    screen->mPulseFrames++;
    current = gWarningScreen;
    if (current->mPulseFrames >= 0x3e) {
        current->mPulseFrames = 0;
    }
    frame = gWarningScreen->mPulseFrames;
    gray = frame < 0x20 ? frame & 0xff : (0x3e - frame) & 0xff;
    palette->mPulseColorLow = gray | (gray << 5);
    palette->mPulseColorHigh = (gray >> 3) | (gray << 2);
    return NNS_GfdRegisterNewVramTransferTask(0x1f, 0, palette, 0x200);
}

BOOL UpdateWarningScreen(void) {
    BOOL running;
    struct WarningScreen *screen;
    s32 frames;
    struct WarningScreen *fadeScreen;
    s32 fadeFrames;
    struct WarningScreen *ratingScreen;

    running = TRUE;
    screen = gWarningScreen;
    switch (screen->mState) {
        case WARNING_STATE_FADE_IN:
            if (AreBrightnessFadesClear()) {
                gWarningScreen->mState = WARNING_STATE_WARNING;
                gWarningScreen->mStateFrames = 0;
            }
            break;
        case WARNING_STATE_WARNING:
            screen->mStateFrames++;
            frames = gWarningScreen->mStateFrames;
            if (frames >= 0xe10) {
                StartSubFadeToFadedPositive(0x1e);
                gWarningScreen->mState = WARNING_STATE_SWITCH;
                gWarningScreen->mStateFrames = 0;
            } else if (frames >= 0x5a) {
                if ((u16) (gKeyState.mPressed & KEY_MASK_SKIP) || (gTouchState.mFlags & TOUCH_STATE_DOWN)) {
                    StartSubFadeToFadedPositive(0x1e);
                    gWarningScreen->mState = WARNING_STATE_SWITCH;
                    gWarningScreen->mStateFrames = 0;
                }
                UpdateWarningPulse();
            }
            break;
        case WARNING_STATE_SWITCH:
            screen->mStateFrames++;
            fadeScreen = gWarningScreen;
            fadeFrames = fadeScreen->mStateFrames;
            if (fadeFrames < 0x1e) {
                UpdateWarningPulse();
            } else if (fadeFrames == 0x1e) {
                NNS_GfdRegisterNewVramTransferTask(0x1f, 0, fadeScreen->mRatingImage.mPalette, 0x200);
                NNS_GfdRegisterNewVramTransferTask(0x16, 0, gWarningScreen->mRatingImage.mChars, 0x8000);
                NNS_GfdRegisterNewVramTransferTask(0x1a, 0, gWarningScreen->mRatingImage.mScreenMap, 0x800);
                StartSubFadeToClear(0x1e);
            } else if (fadeFrames >= 0x3c) {
                fadeScreen->mState = WARNING_STATE_RATING;
                gWarningScreen->mStateFrames = 0;
            }
            break;
        case WARNING_STATE_RATING:
            screen->mStateFrames++;
            ratingScreen = gWarningScreen;
            if (ratingScreen->mStateFrames >= 0xf0) {
                ratingScreen->mState = WARNING_STATE_EXIT;
                gWarningScreen->mStateFrames = 0;
                StartFadeToFadedPositive(0x3c);
            }
            break;
        case WARNING_STATE_EXIT:
            if (AreBrightnessFadesFaded()) {
                running = FALSE;
            }
            break;
    }
    return running;
}

s32 RunWarningScreen(void) {
    BOOL running;

    InitWarningScreen();
    StartFadeToClear(0x1e);
    do {
        PrepareDisplayFrame();
        running = UpdateWarningScreen();
        FinishDisplayFrame();
        NNS_GfdDoVramTransfer();
        RecordFrameTimes();
    } while (running);
    ClearVramTransferQueuePointer();
    ReleaseSceneDirArchive();
    DisableAllBanksAndNullDisplaySettings();
    gWarningScreen = NULL;
    return 0;
}
