#include "Menu/message_window_slides.h"
#include "System/game_heap_helpers.h"
#include "Graphics/display_settings_setup.h"
#include "System/clock_and_touch.h"
#include "Graphics/vram_upload_queue.h"
#include "Graphics/oam_cell_loading.h"
#include "bounded_string_print.h"
#include "background_screen_loading.h"
#include "palette_obj_oam_loading.h"
#include "character_data_unpack.h"
#include "archive_file_address.h"
#include "blend_brightness_change.h"
#include "Dog/dog_archive_streaming.h"
#include "Menu/message_window_update.h"
#include "registers.h"
#include "background_character_loading.h"

char *gMsgWinNarcPath = "/MsgWin/msgwin.narc";
void *gMsgWinArchiveName = "MSW";
char *gMsgWinScreenNames[5] = {
    gSystem00NscrName, gSystem0102NscrName, gSystem03NscrName, gSystem04NscrName, gSystem0507NscrName,
};
char gSystem00NscrName[] = "/ht_txt_system_00.NSCR";
char gSystem03NscrName[] = "/ht_txt_system_03.NSCR";
char gSystem04NscrName[] = "/ht_txt_system_04.NSCR";
char gSystem0102NscrName[] = "/ht_txt_system_01_02.NSCR";
char gSystem0507NscrName[] = "/ht_txt_system_05_07.NSCR";

struct MessageWindow *gMessageWindow;

void FinishMessageWindowSlideIn(struct MessageWindow *window) {
    if ((window->mScreenFlags & MESSAGE_WINDOW_SCREEN_MAIN) != 0) {
        reg_GX_DISPCNT &= ~0xe000;
        reg_G2_BG3OFS = 0x1ff0000 & (window->mScrollY << 0x10);
    }
    if ((window->mScreenFlags & MESSAGE_WINDOW_SCREEN_SUB) != 0) {
        reg_GXS_DB_DISPCNT &= ~0xe000;
        reg_G2S_DB_BG0OFS = 0x1ff0000 & (window->mScrollY << 0x10);
    }
    if (window->mIsMainScreen) {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, window->mBrightness);
        return;
    }
    G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, window->mBrightness);
}

static inline u32 ComputeWindowControl(u32 control, u32 planes, s32 hasEffect) {
    s32 value;

    value = (control & ~0x3f) | planes;
    if (hasEffect) {
        value |= 0x20;
    }
    return value;
}

void SetupMessageWindowSlideOut(struct MessageWindow *window) {
    if ((window->mScreenFlags & MESSAGE_WINDOW_SCREEN_MAIN) != 0) {
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x2000;
        reg_G2_WININ = ComputeWindowControl(reg_G2_WININ, 0x1f, 1);
        reg_G2_WINOUT = ComputeWindowControl(reg_G2_WINOUT, 0x17, 1);
        reg_G2_WIN0H = 0xff;
        reg_G2_WIN0V = 0xbf;
        reg_G2_BG3OFS = 0x1ff0000 & (window->mScrollY << 0x10);
    }
    if ((window->mScreenFlags & MESSAGE_WINDOW_SCREEN_SUB) != 0) {
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
        reg_G2S_DB_WININ = ComputeWindowControl(reg_G2S_DB_WININ, 0x1f, 1);
        reg_G2S_DB_WINOUT = ComputeWindowControl(reg_G2S_DB_WINOUT, 0x1e, 1);
        reg_G2S_DB_WIN0H = 0xff;
        reg_G2S_DB_WIN0V = 0xbf;
        reg_G2S_DB_BG0OFS = 0x1ff0000 & (window->mScrollY << 0x10);
    }
    if (window->mIsMainScreen) {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, window->mBrightness);
        return;
    }
    G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, window->mBrightness);
}

void UpdateMessageWindowSlideOut(struct MessageWindow *window) {
    s32 mainBottom;
    s32 subBottom;

    if ((window->mScreenFlags & MESSAGE_WINDOW_SCREEN_MAIN) != 0) {
        mainBottom = 0xc0 - window->mScrollY;
        reg_G2_WIN0H = 0xff;
        reg_G2_WIN0V = mainBottom & 0xff;
        reg_G2_BG3OFS = 0x1ff0000 & (window->mScrollY << 0x10);
    }
    if ((window->mScreenFlags & MESSAGE_WINDOW_SCREEN_SUB) != 0) {
        subBottom = 0xc0 - window->mScrollY;
        reg_G2S_DB_WIN0H = 0xff;
        reg_G2S_DB_WIN0V = subBottom & 0xff;
        reg_G2S_DB_BG0OFS = 0x1ff0000 & (window->mScrollY << 0x10);
    }
    if (window->mIsMainScreen) {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, window->mBrightness);
        return;
    }
    G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, window->mBrightness);
}

void FinishMessageWindowSlideOut(struct MessageWindow *window) {
    if ((window->mScreenFlags & MESSAGE_WINDOW_SCREEN_MAIN) != 0) {
        reg_GX_DISPCNT &= ~0x800;
        reg_GX_DISPCNT &= ~0xe000;
        reg_G2_BG3OFS = 0;
    }
    if ((window->mScreenFlags & MESSAGE_WINDOW_SCREEN_SUB) != 0) {
        reg_GXS_DB_DISPCNT &= ~0x100;
        reg_GXS_DB_DISPCNT &= ~0xe000;
        reg_G2S_DB_BG0OFS = 0;
    }
    if (window->mIsMainScreen) {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, window->mBrightness);
        return;
    }
    G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, window->mBrightness);
}

static inline NNSG2dBinaryFileHeader *FindMessageWindowFile(char *path, const char *name) {
    snprintf(path, 0x40, "%s:%s", gMsgWinArchiveName, name);
    return ArchiveFileGetAddress(path);
}

void InitMessageWindow(void *heap) {
    s32 singleColor;
    struct SizedTextCanvas *singleCanvas;
    struct SizedTextCanvas *choiceCanvas;
    struct MessageWindow *window;
    s16 choiceIndex;
    s32 choiceColor;
    struct SizedTextCanvas *textCanvas;
    u16 *mapEntries;
    s32 column;
    s32 row;
    u16 tile;
    struct ScreenMapData *animScreen;
    u32 entryIndex;
    s16 screenIndex;
    struct ScreenMapData **screenSlot;
    void *pathBuffer;
    NNSG2dBinaryFileHeader *paletteFile;
    NNSG2dBinaryFileHeader *charFile;
    volatile u16 textFill;
    volatile u16 choiceFill;
    volatile u16 singleFill;
    char charPath[64];
    char palettePath[64];
    u8 screenPath[64];

    window = HeapAlloc(heap, sizeof(struct MessageWindow));
    LoadArchiveToHeap(heap, gMsgWinArchiveName, gMsgWinNarcPath);
    charFile = FindMessageWindowFile(charPath, "/ht_txt_system_00_01.NCGR");
    paletteFile = FindMessageWindowFile(palettePath, "/ht_txt_system_00.NCLR");
    GetUnpackedCharData(charFile, &window->mChars);
    window->mPalette = LoadNclrData(paletteFile);
    MIi_CpuCopy16(OFFSET_PTR(void, window->mPalette->mRawData, 0x1c0), window->mColors, sizeof(window->mColors));
    screenSlot = &window->mBaseScreenMap;
    pathBuffer = screenPath;
    for (screenIndex = 0; screenIndex < 5; screenIndex++) {
        NNS_G2dGetUnpackedScreenData(FindMessageWindowFile(pathBuffer, gMsgWinScreenNames[screenIndex]), screenSlot);
        if (screenIndex == 4) {
            animScreen = (&window->mBaseScreenMap)[screenIndex];
            for (entryIndex = 0; entryIndex < (animScreen->mDataSize >> 1); entryIndex++) {
                ((u16 *) animScreen->mData)[entryIndex] += 0xc0;
            }
        }
        screenSlot++;
    }
    tile = 0;
    mapEntries = window->mBaseScreenMap->mData;
    for (row = 0; row < 0xa; row++) {
        for (column = 0; column < 0x12; column++) {
            (mapEntries + ((row + 5) << 5) + column)[7] = tile | 0xe000;
            tile++;
        }
    }
    textCanvas = CreateTextCanvas(heap, 0x12, 0xa, 0);
    textFill = 0xffff;
    MIi_CpuClear16(textFill, textCanvas->mCanvas.mCharBase, textCanvas->mCharSize);
    window->mTextCanvas = textCanvas;
    for (choiceIndex = 0; choiceIndex < 2; choiceIndex++) {
        choiceColor = gChoiceColorIndices[choiceIndex];
        choiceCanvas = CreateTextCanvas(heap, 8, 2, 0);
        choiceFill = choiceColor | ((choiceColor << 0xc) | (choiceColor << 8) | (choiceColor << 4));
        MIi_CpuClear16(choiceFill, choiceCanvas->mCanvas.mCharBase, choiceCanvas->mCharSize);
        (&window->mLeftChoiceCanvas)[choiceIndex] = choiceCanvas;
    }
    singleCanvas = CreateTextCanvas(heap, 0x10, 2, 0);
    singleColor = gChoiceColorIndices[0];
    singleFill = singleColor | ((singleColor << 0xc) | (singleColor << 8) | (singleColor << 4));
    MIi_CpuClear16(singleFill, singleCanvas->mCanvas.mCharBase, singleCanvas->mCharSize);
    window->mSingleChoiceCanvas = singleCanvas;
    window->mState = MESSAGE_WINDOW_STATE_CLOSED;
    window->mStateFrames = 0;
    window->mAnimFrames = 0;
    window->mAnimFrameIndex = 0;
    window->mIsMainScreen = FALSE;
    window->mNextIsMainScreen = FALSE;
    window->mScreenFlags = 0;
    window->mFileIndex = 0xffff;
    window->mMessageId = -1;
    window->mMessageVariant = -1;
    window->mInsertCallback = NULL;
    window->mMessages = NULL;
    window->mDisplayCallback = NULL;
    window->mBrightness = 0;
    window->mScrollY = 0;
    window->mPromptKind = MESSAGE_WINDOW_PROMPT_NONE;
    window->mBlendColorIndex = MESSAGE_HIGHLIGHT_NONE;
    window->mEndWaitTimer = 0;
    window->mChoice = MESSAGE_CHOICE_NONE;
    window->mForcedChoice = -1;
    window->mNextPageText = NULL;
    window->mIsClosed = FALSE;
    window->mIsUploaded = FALSE;
    window->mIsDismissed = FALSE;
    gMessageWindow = window;
}

void EnableMessageWindowPlanes(struct DisplaySettingsDesc *displayParams) {
    displayParams->mMainDisplayMask |= DISPLAY_LAYER_BG3;
    displayParams->mSubDisplayMask |= DISPLAY_LAYER_BG0;
}

void SetMessageWindowBgs(struct DisplaySettings *display) {
    SetBg3RecordParams(&display->mMainBgRecords, 0, 0, 0, 0, 4, 0);
    SetBg0Record(&display->mSubBgRecords, 0, 0, 0, 0, 4, 0, 0);
}

void UploadMessageWindow(void) {
    gMessageWindow->mState = MESSAGE_WINDOW_STATE_CLOSED;
    gMessageWindow->mFileIndex = 0xffff;
    GX_LoadBGPltt(gMessageWindow->mColors, 0x1c0, sizeof(gMessageWindow->mColors));
    GXS_LoadBGPltt(gMessageWindow->mColors, 0x1c0, sizeof(gMessageWindow->mColors));
    GX_LoadBG3Char(gMessageWindow->mChars->mRawData, 0x1800, 0x800);
    GXS_LoadBG0Char(gMessageWindow->mChars->mRawData, 0x1800, 0x800);
    GX_LoadBG3Scr(gMessageWindow->mBaseScreenMap->mData, 0, 0x800);
    GXS_LoadBG0Scr(gMessageWindow->mBaseScreenMap->mData, 0, 0x800);
    reg_GX_DISPCNT &= ~0x800;
    reg_GXS_DB_DISPCNT &= ~0x100;
    gMessageWindow->mIsUploaded = TRUE;
}
