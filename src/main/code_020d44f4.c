#include "linked_list_add_remove_and_walk.h"
#include "main/code_020d44f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0205ece8.h"
#include "code_0206b374.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_0206cbc4.h"
#include "code_02073968.h"
#include "code_0207e0d0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "display_blend_affine_setup.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020d2d84.h"
#include "screen_data_unpack.h"
#include "registers.h"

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
    if (window->mIsMainScreen != 0) {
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
    if (window->mIsMainScreen != 0) {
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
    if (window->mIsMainScreen != 0) {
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
    if (window->mIsMainScreen != 0) {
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
    s32 v15;
    u16 *mapEntries;
    s32 column;
    s32 row;
    u16 tile;
    struct Unk0209b160B *animScreen;
    u32 entryIndex;
    s16 screenIndex;
    struct Unk0209b160B **screenSlot;
    void *pathBuffer;
    NNSG2dBinaryFileHeader *paletteFile;
    NNSG2dBinaryFileHeader *charFile;
    volatile u16 textFill;
    volatile u16 choiceFill;
    volatile u16 singleFill;
    char charPath[64];
    char palettePath[64];
    u8 screenPath[64];

    window = HeapAlloc(heap, 0xb0);
    LoadArchiveToHeap(heap, gMsgWinArchiveName, gMsgWinNarcPath);
    charFile = FindMessageWindowFile(charPath, "/ht_txt_system_00_01.NCGR");
    paletteFile = FindMessageWindowFile(palettePath, "/ht_txt_system_00.NCLR");
    GetUnpackedCharData(charFile, &window->mChars);
    window->mPalette = LoadNclrData(paletteFile);
    MIi_CpuCopy16(OFFSET_PTR(void, window->mPalette->mRawData, 0x1c0), window->mColors, 0x40);
    screenSlot = &window->mBaseScreenMap;
    pathBuffer = screenPath;
    for (screenIndex = 0; screenIndex < 5; screenIndex++) {
        NNS_G2dGetUnpackedScreenData(FindMessageWindowFile(pathBuffer, gMsgWinScreenNames[screenIndex]), screenSlot);
        if (screenIndex == 4) {
            animScreen = (&window->mBaseScreenMap)[screenIndex];
            for (entryIndex = 0; entryIndex < (animScreen->mUnk_08 >> 1); entryIndex++) {
                ((u16 *) animScreen->mUnk_0c)[entryIndex] += 0xc0;
            }
        }
        screenSlot++;
    }
    tile = 0;
    mapEntries = (u16 *) window->mBaseScreenMap->mUnk_0c;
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
    window->mState = 0;
    window->mStateFrames = 0;
    window->mAnimFrames = 0;
    window->mAnimFrameIndex = 0;
    window->mIsMainScreen = 0;
    window->mNextIsMainScreen = 0;
    window->mScreenFlags = 0;
    window->mFileIndex = 0xffff;
    window->mMessageId = -1;
    window->mMessageVariant = -1;
    window->mInsertCallback = NULL;
    window->mMessages = NULL;
    window->mDisplayCallback = NULL;
    window->mBrightness = 0;
    window->mScrollY = 0;
    window->mPromptKind = -1;
    window->mBlendColorIndex = -1;
    window->mEndWaitTimer = 0;
    window->mChoice = -1;
    window->mForcedChoice = -1;
    window->mNextPageText = 0;
    window->mIsClosed = 0;
    window->mUnk_a8 = 0;
    window->mIsDismissed = 0;
    gMessageWindow = window;
}

void EnableMessageWindowPlanes(struct DisplaySettingsDesc *displayParams) {
    displayParams->mMainDisplayMask |= 8;
    displayParams->mSubDisplayMask |= 1;
}

void SetMessageWindowBgs(struct DisplaySettings *display) {
    SetBg3RecordParams(&display->mMainBgRecords, 0, 0, 0, 0, 4, 0);
    SetBg0Record(&display->mSubBgRecords, 0, 0, 0, 0, 4, 0, 0);
}

void UploadMessageWindow(void) {
    gMessageWindow->mState = 0;
    gMessageWindow->mFileIndex = 0xffff;
    GX_LoadBGPltt(gMessageWindow->mColors, 0x1c0, 0x40);
    GXS_LoadBGPltt(gMessageWindow->mColors, 0x1c0, 0x40);
    GX_LoadBG3Char(gMessageWindow->mChars->mRawData, 0x1800, 0x800);
    GXS_LoadBG0Char(gMessageWindow->mChars->mRawData, 0x1800, 0x800);
    GX_LoadBG3Scr(gMessageWindow->mBaseScreenMap->mUnk_0c, 0, 0x800);
    GXS_LoadBG0Scr(gMessageWindow->mBaseScreenMap->mUnk_0c, 0, 0x800);
    reg_GX_DISPCNT &= ~0x800;
    reg_GXS_DB_DISPCNT &= ~0x100;
    gMessageWindow->mUnk_a8 = 1;
}
