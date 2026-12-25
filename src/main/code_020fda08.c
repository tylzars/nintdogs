#include "main/code_020fda08.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0205ece8.h"
#include "code_0206cbc4.h"
#include "code_0209ea14.h"
#include "code_0209d0ac.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_020fc67c.h"
#include "main/code_020fcfac.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"

u16 gKeyboardText[28] = {
    0xff1f, 0xff1f, 0xff1f, 0xff1f, 0xff1f, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0,    0x0,    0x0,    0x0,    0x0,    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
};

u8 gSoftKeyboardUsStem0[] = "/soft_keyboard_us";
u8 gSoftKeyboardUsStem1[] = "/soft_keyboard_us";
u8 gSoftKeyboardJpStem3[] = "/soft_keyboard_jp";
u8 gSoftKeyboardJpStem4[] = "/soft_keyboard_jp";
u8 gSoftKeyboardUsStem2[] = "/soft_keyboard_us";
u8 gSoftKeyboardMarkStem6[] = "/soft_keyboard_mark";
u8 gSoftKeyboardMarkStem7[] = "/soft_keyboard_mark";
u8 gSoftKeyboardEuroStem[] = "/soft_keyboard_euro";

u8 *gKeyboardLayoutStems[8] = {gSoftKeyboardUsStem0,   gSoftKeyboardUsStem1,  gSoftKeyboardUsStem2,
                               gSoftKeyboardJpStem3,   gSoftKeyboardJpStem4,  gSoftKeyboardEuroStem,
                               gSoftKeyboardMarkStem6, gSoftKeyboardMarkStem7};

struct SceneHandlers gKeyboardSceneHandlers = {0,
                                               'oard',
                                               'keyb',
                                               InitKeyboardScene,
                                               UpdateKeyboardScene,
                                               SetupKeyboardSceneMain,
                                               UpdateKeyboardSceneMain,
                                               KeyboardSceneBeforeTransfer,
                                               (s32(*)()) NopKeyboardSceneAfterTransfer,
                                               SetupKeyboardSceneEnter,
                                               UpdateKeyboardSceneEnter,
                                               SetupKeyboardSceneLeave,
                                               UpdateKeyboardSceneLeave};

// Loads the files of one key layout and prints its keys
void SetupKeyboardLayout(struct KeyboardScene *keyboard, s32 layout, s32 playSound) {
    struct KeyboardSettings *settings;
    s32 stem;
    NNSG2dBinaryFileHeader *labelLayout;
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteData;
    struct BgImage *screenWork;
    s32 canCancel;
    s32 cannotCancel;
    s32 cursorIndex;
    s32 maxIndex;
    s32 charsPerRow;
    char rectsPath[64];
    char cellPath[64];
    char labelPath[68];

    gConsole->mKeyboardSettings.mLayout = layout;
    settings = &keyboard->mSettings;
    if (playSound != 0) {
        PlayKeyboardLayoutSound();
    }
    stem = (s32) gKeyboardLayoutStems[layout];
    snprintf(rectsPath, 0x40, "%s.bnbl", stem);
    snprintf(cellPath, 0x40, "%s.bncl", stem);
    snprintf(labelPath, 0x40, "%s.bnll", stem);
    labelLayout = FindConsoleFile(8, labelPath);
    rects = FindConsoleFile(8, rectsPath);
    cellLayout = FindConsoleFile(8, cellPath);
    nceData = FindConsoleFile(8, "soft_keyboard_obj.nce.bncd");
    paletteData = FindConsoleFile(8, "soft_keyboard_obj.NCLR");
    SetLayerLabelLayout(2, labelLayout);
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, cellLayout);
    SetLayerNceData(2, nceData);
    SetLayerPalette(2, paletteData);
    keyboard->mAreLabelsPending = TRUE;
    gConsole->mTextBoxPool.mUnk_7350 = 2;
    gConsole->mTextBoxPool.mUnk_7354 = 1;
    SetCellPalette(2, 0, 0);
    SetCellPalette(2, 1, 0);
    SetCellPalette(2, 2, 0);
    SetCellPalette(2, 3, 0);
    SetCellPalette(2, 4, 0);
    SetCellPalette(2, 0xb, 2);
    SetCellPalette(2, 0xc, 2);
    SetCellPalette(2, 0xd, 2);
    SetCellPalette(2, 0xe, 0);
    switch (layout) {
        case KEYBOARD_LAYOUT_US:
        case KEYBOARD_LAYOUT_US_SHIFT:
        case KEYBOARD_LAYOUT_US_CAPS:
            LoadConsoleSubBg(8, "/soft_keyboard_bg.NCLR", "/soft_keyboard.NCGR", "", "/soft_keyboard_us_base.NSCR");
            SetCellPalette(2, 0, 1);
            break;
        case KEYBOARD_LAYOUT_JP_3:
        case KEYBOARD_LAYOUT_JP_4:
            LoadConsoleSubBg(8, "/soft_keyboard_bg.NCLR", "/soft_keyboard.NCGR", "", "/soft_keyboard_jp_hiragana.NSCR");
            SetCellPalette(2, 1, 1);
            break;
        case KEYBOARD_LAYOUT_EURO:
            LoadConsoleSubBg(8, "/soft_keyboard_bg.NCLR", "/soft_keyboard.NCGR", "", "/soft_keyboard_euro.NSCR");
            SetCellPalette(2, 2, 1);
            break;
        case KEYBOARD_LAYOUT_MARK_6:
            LoadConsoleSubBg(8, "/soft_keyboard_bg.NCLR", "/soft_keyboard.NCGR", "", "/soft_keyboard_mark.NSCR");
            SetCellPalette(2, 3, 1);
            break;
        case KEYBOARD_LAYOUT_MARK_7:
            LoadConsoleSubBg(8, "/soft_keyboard_bg.NCLR", "/soft_keyboard.NCGR", "", "/soft_keyboard_mark.NSCR");
            SetCellPalette(2, 4, 1);
            break;
    }
    FillBgTextBox(0, keyboard->mKeyTextBox, 0);
    PrintKeyboardKeys(keyboard);
    screenWork = &GetConsoleLayer_inline(2)->mBgImage;
    screenWork->mScreenMaps[1] = keyboard->mScreenMap;
    screenWork->mTransferPending = 1;
    switch (layout) {
        case KEYBOARD_LAYOUT_JP_3:
            SetKeyboardKeyPalette(keyboard, 9, 1);
            SetKeyboardKeyPalette(keyboard, 0x15, 0);
            break;
        case KEYBOARD_LAYOUT_JP_4:
            SetKeyboardKeyPalette(keyboard, 0x15, 1);
            SetKeyboardKeyPalette(keyboard, 9, 0);
            break;
        case KEYBOARD_LAYOUT_US:
            keyboard->mIsShiftOn = FALSE;
            SetKeyboardKeyPalette(keyboard, 1, 0);
            keyboard->mIsCapsOn = FALSE;
            SetKeyboardKeyPalette(keyboard, 0, 0);
            break;
    }
    ShowKeyboardTextFrame(keyboard);
    canCancel = settings->mCanCancel;
    SetCellVisible(2, 5, canCancel);
    SetCellVisible(2, 7, canCancel);
    SetCellVisible(2, 6, canCancel);
    SetCellVisible(2, 8, canCancel);
    cannotCancel = (canCancel == 0);
    SetCellVisible(2, 9, cannotCancel);
    SetCellVisible(2, 0xa, cannotCancel);
    SetCellPalette(2, 5, 0);
    SetCellPalette(2, 6, 0);
    SetCellPalette(2, 9, 0);
    cursorIndex = keyboard->mTextLength;
    maxIndex = keyboard->mTextCapacity - 2;
    if (cursorIndex >= maxIndex) {
        cursorIndex = maxIndex;
    }
    charsPerRow = keyboard->mCharsPerRow;
    keyboard->mCursorX = (keyboard->mTextX << 3) + ((u16) (cursorIndex % charsPerRow) << 4);
    keyboard->mCursorY = (keyboard->mTextY << 3) + ((u16) (cursorIndex / charsPerRow) << 4) + 3;
    SetCellLayoutPos(2, 0xe, 0, 0);
    SetCellOffset(2, 0xe, keyboard->mCursorX, keyboard->mCursorY);
}

void InitKeyboardText(struct KeyboardScene *keyboard) {
    s32 sizeKind;
    u16 *screenMap;
    u16 areaTiles;
    volatile u16 fill;

    sizeKind = keyboard->mSettings.mSizeKind;
    switch (sizeKind) {
        case KEYBOARD_SIZE_SHORT:
            keyboard->mTextCapacity = 8;
            keyboard->mTextX = 9;
            keyboard->mTextY = 3;
            keyboard->mTextWidth = 0xe;
            keyboard->mTextHeight = 3;
            keyboard->mCharsPerRow = 7;
            break;
        case KEYBOARD_SIZE_MIDDLE:
            keyboard->mTextCapacity = 0xb;
            keyboard->mTextX = 6;
            keyboard->mTextY = 3;
            keyboard->mTextWidth = 0x14;
            keyboard->mTextHeight = 3;
            keyboard->mCharsPerRow = 0xa;
            break;
        case KEYBOARD_SIZE_LONG:
            keyboard->mTextCapacity = 0x1b;
            keyboard->mTextX = 3;
            keyboard->mTextY = 2;
            keyboard->mTextWidth = 0x1a;
            keyboard->mTextHeight = 5;
            keyboard->mCharsPerRow = 0xd;
            break;
    }
    screenMap = keyboard->mScreenMap;
    areaTiles = keyboard->mTextWidth * keyboard->mTextHeight;
    fill = 0x1ff;
    MIi_CpuClear16(fill, screenMap, 0x800);
    ResetTextBoxes();
    keyboard->mTextBox = CreateBgTextBox(0, 1, screenMap, keyboard->mTextX, keyboard->mTextY, keyboard->mTextWidth,
                                         keyboard->mTextHeight, 0x232, 2, 0x32);
    keyboard->mKeyTextBox = CreateBgTextBox(0, 1, screenMap, 6, 9, 0x18, 0xa, areaTiles + 0x232, 2, areaTiles + 0x32);
    FillBgTextBox(0, keyboard->mTextBox, 0);
}

void ShowKeyboardTextFrame(struct KeyboardScene *keyboard) {
    s32 sizeKind;

    sizeKind = keyboard->mSettings.mSizeKind;
    switch (sizeKind) {
        case KEYBOARD_SIZE_SHORT:
            SetCellVisible(2, 0xb, 0);
            SetCellVisible(2, 0xc, 1);
            SetCellVisible(2, 0xd, 0);
            break;
        case KEYBOARD_SIZE_MIDDLE:
            SetCellVisible(2, 0xb, 0);
            SetCellVisible(2, 0xc, 0);
            SetCellVisible(2, 0xd, 1);
            break;
        case KEYBOARD_SIZE_LONG:
            SetCellVisible(2, 0xb, 1);
            SetCellVisible(2, 0xc, 0);
            SetCellVisible(2, 0xd, 0);
            break;
    }
    SetLayerCellPriority(2, 0xb, 3);
    SetLayerCellPriority(2, 0xc, 3);
    SetLayerCellPriority(2, 0xd, 3);
}

void InitKeyboardScene(struct KeyboardScene *keyboard) {
    struct KeyboardSettings *settings;
    u16 *source;
    s32 count;
    Unk02085d14 *nceData;
    struct CellLayout *cellLayout;
    s32 textColor;
    s32 canCancel;
    s32 cursorIndex;
    s32 maxIndex;
    s32 charsPerRow;
    volatile u16 zero;

    keyboard->mDrawFrames = 0;
    keyboard->mKeyIndex = 0;
    keyboard->mInputTimer = 0;
    keyboard->mResult = 0;
    settings = &keyboard->mSettings;
    zero = 0;
    MIi_CpuClear16(zero, keyboard->mKeyFlashes, 0x28);
    keyboard->mAreLabelsPending = FALSE;
    keyboard->mButtonTimer = 0;
    keyboard->mConfirmCell = 8;
    keyboard->mCancelCell = 7;
    keyboard->mUnk_24 = 10;
    keyboard->mTextCapacity = 0x1b;
    keyboard->mBlinkFrames = 0;
    keyboard->mTextLength = 0;
    gKeyboardText[0] = 0;
    LoadConsoleArchive(8);
    HideKeepBackAndNumber();
    SetConsoleMessageFile(2, 0, 0);
    InitKeyboardText(keyboard);
    SetupKeyboardLayout(keyboard, gConsole->mKeyboardSettings.mLayout, 0);
    source = settings->mInitialText;
    if (source) {
        for (count = 0; *source != 0 && count < keyboard->mTextCapacity - 1; count++, source++) {
            gKeyboardText[count] = *source;
        }
        gKeyboardText[count] = 0;
        keyboard->mTextLength = count;
        PrintKeyboardText(keyboard);
    }
    nceData = GetLayerNceData(2);
    cellLayout = GetLayerCellLayout(2);
    textColor = gConsole->mLayer2CharOffset;
    keyboard->mConfirmTextBox = FindOrCreateObjTextBox(0, nceData, cellLayout, keyboard->mConfirmCell, textColor);
    FillObjTextBox(keyboard->mConfirmTextBox, 0);
    SetObjTextBoxPalette(0, keyboard->mConfirmTextBox, 0xe);
    keyboard->mCancelTextBox = FindOrCreateObjTextBox(0, nceData, cellLayout, keyboard->mCancelCell, textColor);
    FillObjTextBox(keyboard->mCancelTextBox, 0);
    SetObjTextBoxPalette(0, keyboard->mCancelTextBox, 0xe);
    canCancel = settings->mCanCancel;
    SetCellVisible(2, 5, canCancel);
    SetCellVisible(2, 7, canCancel);
    SetCellVisible(2, 6, canCancel);
    SetCellVisible(2, 8, canCancel);
    canCancel = canCancel == 0;
    SetCellVisible(2, 9, canCancel);
    SetCellVisible(2, 10, canCancel);
    SetCellPalette(2, 5, 0);
    SetCellPalette(2, 6, 0);
    SetCellPalette(2, 9, 0);
    cursorIndex = keyboard->mTextLength;
    maxIndex = keyboard->mTextCapacity - 2;
    if (cursorIndex >= maxIndex) {
        cursorIndex = maxIndex;
    }
    charsPerRow = keyboard->mCharsPerRow;
    keyboard->mCursorX = (keyboard->mTextX << 3) + ((u16) (cursorIndex % charsPerRow) << 4);
    keyboard->mCursorY = (keyboard->mTextY << 3) + ((u16) (cursorIndex / charsPerRow) << 4) + 3;
    SetCellLayoutPos(2, 0xe, 0, 0);
    SetCellOffset(2, 0xe, keyboard->mCursorX, keyboard->mCursorY);
}
