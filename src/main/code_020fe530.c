#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d7c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fc67c.h"
#include "main/code_020fcfac.h"
#include "main/code_020fda08.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/data_02146408.h"

struct SceneHandlers gItemGroupSceneHandlers = {0,
                                                'Grp@',
                                                'Item',
                                                InitItemGroupScene,
                                                NopUpdateItemGroupScene,
                                                SetupItemGroupSceneMain,
                                                UpdateItemGroupSceneMain,
                                                NopItemGroupSceneBeforeTransfer,
                                                (s32(*)()) NopItemGroupSceneAfterTransfer,
                                                SetupItemGroupSceneEnter,
                                                UpdateItemGroupSceneEnter,
                                                SetupItemGroupSceneLeave,
                                                UpdateItemGroupSceneLeave};

s32 IsConsoleHeapRecorded(void) {
    return gConsoleArchives->mHeapStateRecorded;
}

NNSFndHeapHandle GetConsoleArchiveHeap(void) {
    struct Console *v1;

    v1 = gConsoleArchives;
    return v1 ? v1->mHeap : NULL;
}

void InitItemGroupScene(struct ItemGroupScene *param) {
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    void *labelLayout;
    void *charData;
    NNSG2dBinaryFileHeader *nceData;
    s32 groupIndex;
    s32 labelNumber;
    s32 zero2;
    u16 cell;
    s32 textBox;
    u16 *text;

    param->mWaitFrames = 0;
    LoadConsoleArchive(0xa);
    rects = FindConsoleFile(0xa, "/item_group.bnbl");
    cellLayout = FindConsoleFile(0xa, "/item_group.bncl");
    labelLayout = FindConsoleFile(0xa, "/item_group.bnll");
    charData = FindConsoleFile(0xa, "/item_group_obj.nce.bncd");
    nceData = FindConsoleFile(0xa, "/item_group_obj.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(2, charData);
    SetLayerPalette(2, nceData);
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 5;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
    LoadConsoleSubBg(0xa, "/item_group_bg.NCLR", "/item_group_bg.NCGR", "", "/item_group_bg.NSCR");
    for (groupIndex = 0; groupIndex < 7; groupIndex++) {
        SetCellVisible(2, (u16) (groupIndex + 0xe), 0);
    }
    SetConsoleMessageFile(2, 0, 3);
    ResetTextBoxes();
    zero2 = 0;
    for (labelNumber = 0; labelNumber < 7; labelNumber++) {
        cell = labelNumber;
        textBox = FindOrCreateObjTextBox(0, charData, cellLayout, cell, 0);
        text = CopyConsoleMessage(2, 0, 0xfa0, labelNumber);
        FillObjTextBox(textBox, 0);
        SetObjTextBoxPalette(0, textBox, 0xe);
        if (text != NULL) {
            PrintTextBox(0, labelLayout, cell, cell, text);
        }
    }
    param->mEntryIndex = -1;
    ResetKeepButtons();
    SetKeepTouchEnabled(0);
}

void NopUpdateItemGroupScene(void) {}

void SetupItemGroupSceneMain(struct ItemGroupScene *work) {
    SetKeepTouchEnabled(1);
    work->mState = ITEM_GROUP_STATE_INPUT;
    work->mWaitFrames = 0;
}

void UpdateItemGroupSceneMain(struct ItemGroupScene *work) {
    struct Console *closingConsole;
    s32 rect;
    s32 touchX;
    s32 touchY;
    struct Console *console;
    s32 state;

    state = work->mState;
    switch (state) {
        default:
            return;
        case ITEM_GROUP_STATE_INPUT:
            console = gConsole;
            if (console->mKeepPress == 1) {
                work->mState = ITEM_GROUP_STATE_BACK;
                return;
            }
            if (console->mSubTouchEnabled == 0) {
                return;
            }
            touchY = gTouchState.mY;
            touchX = gTouchState.mX;
            rect = FindRectAtPoint(2, touchX, touchY);
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            switch (rect) {
                case 1:
                    work->mEntryIndex = 0;
                    break;
                case 3:
                    work->mEntryIndex = 1;
                    break;
                case 4:
                    work->mEntryIndex = 2;
                    break;
                case 0:
                    work->mEntryIndex = 3;
                    break;
                case 2:
                    work->mEntryIndex = 4;
                    break;
                case 5:
                    work->mEntryIndex = 5;
                    break;
                case 6:
                    work->mEntryIndex = 6;
                    break;
            }
            if (work->mEntryIndex == -1) {
                return;
            }
            work->mTouchX = touchX;
            work->mTouchY = touchY;
            SetCellVisible(2, (u16) (rect + 0xe), 1);
            PlayItemGroupButtonSound();
            SetKeepTouchEnabled(0);
            work->mState = ITEM_GROUP_STATE_PICKED;
            return;
        case ITEM_GROUP_STATE_PICKED:
            work->mWaitFrames++;
            if (work->mWaitFrames <= 0xa) {
                return;
            }
            work->mWaitFrames = 0;
            work->mState = ITEM_GROUP_STATE_DONE;
            RequestItemListScene(work->mEntryIndex, -1);
            return;
        case ITEM_GROUP_STATE_BACK:
            closingConsole = gConsole;
            if (closingConsole->mKeepPressDone == 1) {
                closingConsole->mActionRequested = 1;
                work->mState = ITEM_GROUP_STATE_DONE;
            }
            return;
    }
}

void NopItemGroupSceneBeforeTransfer(void) {}

void NopItemGroupSceneAfterTransfer(void) {}

void SetupItemGroupSceneEnter(struct ItemGroupScene *work) {
    s32 scene;

    work->mWaitFrames = 0;
    scene = gConsole->mPrevScene;
    switch (scene) {
        default:
            return;
        case 7:
            RequestCircleShrinkWipe(0x14, work->mTouchX, work->mTouchY);
            return;
        case 0xc:
            RequestCircleShrinkWipe(0x14, work->mTouchX, work->mTouchY);
            return;
        case 3:
            StartSubFadeToClear(0x14);
            return;
    }
}

void UpdateItemGroupSceneEnter(struct ItemGroupScene *frames) {
    s32 scene;

    frames->mWaitFrames++;
    if (frames->mWaitFrames <= 0x14) {
        return;
    }
    scene = gConsole->mPrevScene;
    switch (scene) {
        case 3:
        case 4:
        case 0xa:
        case 0xe:
            FinishConsoleSceneEnter();
            break;
        case 7:
        case 0xc:
            if (IsCircleWipeDone() != 0) {
                FinishConsoleSceneEnter();
                RequestCircleWipeEnd();
            }
            break;
    }
}

void SetupItemGroupSceneLeave(struct ItemGroupScene *frames) {
    if (gConsole->mNextScene == 3) {
        StartSubFadeToFadedPositive(0x14);
    }
    frames->mWaitFrames = 0;
}

void UpdateItemGroupSceneLeave(void) {
    struct Console *console;
    s32 nextScene;

    console = gConsole;
    nextScene = console->mNextScene;
    if (nextScene == 3) {
        if (IsSubBrightnessFadeFaded() == 0) {
            return;
        }
        gConsole->mLeaveDone = 1;
        return;
    }
    if (nextScene == 4) {
        console->mLeaveDone = 1;
        return;
    }
    if (console->mFadeLevel == 0) {
        console->mLeaveDone = 1;
    }
}

static inline struct KeyboardScene *GetKeyboardScene(struct Console *console) {
    return (struct KeyboardScene *) console->mSceneWork;
}

void ResetKeyboardInput(void) {
    struct Console *console;
    struct Console *current;
    struct KeyboardScene *keyboard;

    console = gConsole;
    if (console->mScene != 0x26) {
        return;
    }
    GetKeyboardScene(console)->mResult = KEYBOARD_RESULT_ACTIVE;
    current = gConsole;
    if (current->mScene != 0x26) {
        return;
    }
    keyboard = GetKeyboardScene(current);
    keyboard->mTextLength = 0;
    gKeyboardText[0] = 0;
    FillBgTextBox(0, keyboard->mTextBox, 0);
    PrintKeyboardText(keyboard);
}

s32 GetKeyboardResult(void) {
    s32 result;
    struct Console *console;

    result = 0;
    console = gConsole;
    if (console->mScene == 0x26) {
        result = GetKeyboardScene(console)->mResult;
    }
    return result;
}

void SetKeyboardSizeKind(s32 sizeKind) {
    gConsole->mKeyboardSettings.mSizeKind = sizeKind;
}

void SetKeyboardStartLayout(s32 layout) {
    gConsole->mKeyboardSettings.mLayout = layout;
}

static inline void PrintKeyChars(struct CellLayer *layer, s32 textBox, u16 *chars, s32 firstKey, s32 lastKey) {
    s32 key;
    RectTableEntry *rect;
    s32 left;
    s32 top;
    u32 width;

    for (key = firstKey; key <= lastKey; key++) {
        rect = RectTableGetEntry(layer->mRects, key);
        left = rect->mAxisX.mPosition;
        top = rect->mAxisY.mPosition;
        width = rect->mWidth;
        if (chars[key] != 0) {
            PrintBgTextBoxChar(0, textBox, left + (width >> 1) - 0x33, top - 0x47, chars[key], 7);
        }
    }
}

// Prints the key characters of one layout
void PrintKeyboardKeys(struct KeyboardScene *keyboard) {
    s32 layout;
    struct CellLayer *screenWork;
    struct CellLayer *layers;
    s32 *dirty;

    layout = keyboard->mSettings.mLayout;
    layers = gConsole->mLayers;
    screenWork = &layers[2];
    dirty = &screenWork->mBgImage.mTransferPending;
    switch (layout) {
        case KEYBOARD_LAYOUT_US:
            PrintKeyChars(screenWork, keyboard->mKeyTextBox, gUsKeyChars, 4, 0x30);
            break;
        case KEYBOARD_LAYOUT_US_SHIFT:
            PrintKeyChars(screenWork, keyboard->mKeyTextBox, gUsShiftKeyChars, 4, 0x30);
            break;
        case KEYBOARD_LAYOUT_US_CAPS:
            PrintKeyChars(screenWork, keyboard->mKeyTextBox, gUsCapsKeyChars, 4, 0x30);
            break;
        case KEYBOARD_LAYOUT_JP_3:
            PrintKeyChars(screenWork, keyboard->mKeyTextBox, gJpKeyChars3, 9, 0x40);
            break;
        case KEYBOARD_LAYOUT_JP_4:
            PrintKeyChars(screenWork, keyboard->mKeyTextBox, gJpKeyChars4, 9, 0x40);
            break;
        case KEYBOARD_LAYOUT_EURO:
            PrintKeyChars(screenWork, keyboard->mKeyTextBox, gEuroKeyChars, 2, 0x39);
            break;
        case KEYBOARD_LAYOUT_MARK_6:
            PrintKeyChars(screenWork, keyboard->mKeyTextBox, gMarkKeyChars6, 2, 0x39);
            break;
        case KEYBOARD_LAYOUT_MARK_7:
            PrintKeyChars(screenWork, keyboard->mKeyTextBox, gMarkKeyChars7, 2, 0x39);
            break;
    }
    *dirty = 1;
}
