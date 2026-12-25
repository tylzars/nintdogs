#include "ov002/code_0215a0a0_ov002.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020d6808.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"
#include "vram_transfer_queue.h"
#define WARNING_STATE_FADE_IN 0
#define WARNING_STATE_WARNING 1
#define WARNING_STATE_SWITCH 2
#define WARNING_STATE_RATING 3
#define WARNING_STATE_EXIT 4
#include "registers.h"

struct WarningScreen *gWarningScreen;

static inline void LocateWarningImage(struct WarningImage *image, NNSG2dBinaryFileHeader *paletteFile,
                                      NNSG2dBinaryFileHeader *charFile, NNSG2dBinaryFileHeader *screenFile) {
    struct Unkov006_02162ef8C *screen;

    image->mPalette = func_02006b68(paletteFile)->mRawData;
    image->mChars = func_02006b9c(charFile)->mUnk_14;
    if (NNS_G2dGetUnpackedScreenData(screenFile, &screen) != 0) {
        image->mScreenMap = &screen->mUnk_0c;
    }
}

s32 LoadWarningImages(void *heap) {
    FSArchive *archive;
    NNSG2dBinaryFileHeader *paletteFile;
    NNSG2dBinaryFileHeader *charFile;
    NNSG2dBinaryFileHeader *screenFile;

    archive = func_020c78f4(heap, "ogW", "/2D/warning.narc");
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
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2S_DB_WIN0H = 0xff;
    reg_G2S_DB_WIN0V = 0xbf;
    reg_G2S_DB_WIN1H = 0xff;
    reg_G2S_DB_WIN1V = 0xbf;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
}

void InitWarningScreen(void) {
    void *heap;
    struct Unk0200562c *display;
    struct WarningScreen *screen;
    vu16 zero;
    struct Unk02005e08 params;

    heap = func_02002e48(func_02002e50());
    func_02005e08(&params);
    params.mUnk_06 = 1;
    params.mUnk_08 = 0;
    params.mUnk_0a = 0;
    params.mUnk_0c = 0;
    params.mUnk_0e = 1;
    params.mUnk_02 = 4;
    params.mUnk_04 = 4;
    params.mUnk_10 = 2;
    params.mUnk_1c = 4;
    params.mUnk_1e = 8;
    display = func_0200562c(heap, &params);
    func_020075b8(heap);
    func_020055a4(&display->mUnk_2c, 2, 0, 0, 0, 0, 1);
    func_020055a4(&display->mUnk_78, 2, 0, 0, 0, 2, 1);
    func_020c77e0(heap, 2);
    screen = func_020038a8(heap, 0x58);
    zero = 0;
    MIi_CpuClear16(zero, screen, 0x58);
    screen->mState = WARNING_STATE_FADE_IN;
    screen->mStateFrames = 0;
    screen->mPulseFrames = 0x1e;
    gWarningScreen = screen;
    func_020042d8(display);
    LoadWarningImages(heap);
    UpdateWarningPulse();
    InitWarningDisplay();
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_020058f0();
}

s32 UpdateWarningPulse(void) {
    struct WarningScreen *screen;
    struct WarningPalette *palette;
    struct WarningScreen *current;
    s32 frame;
    s32 gray;

    screen = gWarningScreen;
    palette = screen->mWarningImage.mPalette;
    screen->mPulseFrames = screen->mPulseFrames + 1;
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
    s32 running;
    struct WarningScreen *screen;
    s32 state;
    s32 frames;
    struct WarningScreen *fadeScreen;
    s32 fadeFrames;
    struct WarningScreen *ratingScreen;

    running = TRUE;
    screen = gWarningScreen;
    state = screen->mState;
    switch (state) {
        case WARNING_STATE_FADE_IN:
            if (func_02003a00() != 0) {
                gWarningScreen->mState = running;
                gWarningScreen->mStateFrames = 0;
            }
            break;
        case WARNING_STATE_WARNING:
            (screen->mStateFrames)++;
            frames = gWarningScreen->mStateFrames;
            if (frames >= 0xe10) {
                func_02003c00(0x1e);
                gWarningScreen->mState = WARNING_STATE_SWITCH;
                gWarningScreen->mStateFrames = 0;
            } else if (frames >= 0x5a) {
                if ((u16) (gKeyState.mPressed & 0xc0b) != 0 || (gTouchState.mFlags & 1) != 0) {
                    func_02003c00(0x1e);
                    gWarningScreen->mState = WARNING_STATE_SWITCH;
                    gWarningScreen->mStateFrames = 0;
                }
                UpdateWarningPulse();
            }
            break;
        case WARNING_STATE_SWITCH:
            (screen->mStateFrames)++;
            fadeScreen = gWarningScreen;
            fadeFrames = fadeScreen->mStateFrames;
            if (fadeFrames < 0x1e) {
                UpdateWarningPulse();
            } else if (fadeFrames == 0x1e) {
                NNS_GfdRegisterNewVramTransferTask(0x1f, 0, fadeScreen->mRatingImage.mPalette, 0x200);
                NNS_GfdRegisterNewVramTransferTask(0x16, 0, gWarningScreen->mRatingImage.mChars, 0x8000);
                NNS_GfdRegisterNewVramTransferTask(0x1a, 0, gWarningScreen->mRatingImage.mScreenMap, 0x800);
                func_02003d80(0x1e);
            } else if (fadeFrames >= 0x3c) {
                fadeScreen->mState = WARNING_STATE_RATING;
                gWarningScreen->mStateFrames = 0;
            }
            break;
        case WARNING_STATE_RATING:
            (screen->mStateFrames)++;
            ratingScreen = gWarningScreen;
            if (ratingScreen->mStateFrames >= 0xf0) {
                ratingScreen->mState = WARNING_STATE_EXIT;
                gWarningScreen->mStateFrames = 0;
                func_02003c90(0x3c);
            }
            break;
        case WARNING_STATE_EXIT:
            if (func_02003a6c() != 0) {
                running = FALSE;
            }
            break;
    }
    return running;
}

s32 RunWarningScreen(void) {
    s32 running;

    InitWarningScreen();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        running = UpdateWarningScreen();
        func_02003fa4();
        NNS_GfdDoVramTransfer();
        func_02003eec();
    } while (running != 0);
    func_020075a4();
    func_020c7740();
    func_02004270();
    gWarningScreen = NULL;
    return 0;
}
