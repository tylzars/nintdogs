#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "code_020033f8.h"
#include "code_0200658c.h"
#include "code_02085d7c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020fda08.h"
#include "main/data_02146408.h"
#include "main/code_020ee564.h"
#include "main/code_020dc7dc.h"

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

BOOL IsConsoleHeapRecorded(void) {
    return gConsoleArchives->mHeapStateRecorded;
}

NNSFndHeapHandle GetConsoleArchiveHeap(void) {
    struct Console *archives;

    archives = gConsoleArchives;
    return archives ? archives->mHeap : NULL;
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
    LoadConsoleArchive(CONSOLE_ARCHIVE_ITEM_GROUP);
    rects = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_GROUP, "/item_group.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_GROUP, "/item_group.bncl");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_GROUP, "/item_group.bnll");
    charData = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_GROUP, "/item_group_obj.nce.bncd");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_GROUP, "/item_group_obj.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(CELL_LAYER_SUB, charData);
    SetLayerPalette(2, nceData);
    gConsole->mTextBoxPool.mSubBgSetupKind = 5;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_ITEM_GROUP, "/item_group_bg.NCLR", "/item_group_bg.NCGR", "",
                     "/item_group_bg.NSCR");
    for (groupIndex = 0; groupIndex < 7; groupIndex++) {
        SetCellVisible(CELL_LAYER_SUB, (u16) (groupIndex + 0xe), FALSE);
    }
    SetConsoleMessageFile(2, 0, MESSAGE_FILE_ITEM);
    ResetTextBoxes();
    zero2 = 0;
    for (labelNumber = 0; labelNumber < 7; labelNumber++) {
        cell = labelNumber;
        textBox = FindOrCreateObjTextBox(0, charData, cellLayout, cell, 0);
        text = CopyConsoleMessage(2, 0, MESSAGE_ID_ITEM_CATEGORIES, labelNumber);
        FillObjTextBox(textBox, 0);
        SetObjTextBoxPalette(0, textBox, 0xe);
        if (text != NULL) {
            PrintTextBox(0, labelLayout, cell, cell, text);
        }
    }
    param->mEntryIndex = ITEM_CATEGORY_NONE;
    ResetKeepButtons();
    SetKeepTouchEnabled(FALSE);
}

void NopUpdateItemGroupScene(void) {}

void SetupItemGroupSceneMain(struct ItemGroupScene *work) {
    SetKeepTouchEnabled(TRUE);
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
            if (console->mKeepPress == KEEP_PRESS_BACK) {
                work->mState = ITEM_GROUP_STATE_BACK;
                return;
            }
            if (!console->mSubTouchEnabled) {
                return;
            }
            touchY = gTouchState.mY;
            touchX = gTouchState.mX;
            rect = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
                return;
            }
            switch (rect) {
                case 1:
                    work->mEntryIndex = ITEM_CATEGORY_TOY;
                    break;
                case 3:
                    work->mEntryIndex = ITEM_CATEGORY_CARE;
                    break;
                case 4:
                    work->mEntryIndex = ITEM_CATEGORY_MUSIC;
                    break;
                case 0:
                    work->mEntryIndex = ITEM_CATEGORY_SPORTS;
                    break;
                case 2:
                    work->mEntryIndex = ITEM_CATEGORY_ACCESSORY;
                    break;
                case 5:
                    work->mEntryIndex = ITEM_CATEGORY_CLOCK;
                    break;
                case 6:
                    work->mEntryIndex = ITEM_CATEGORY_DUST;
                    break;
            }
            if (work->mEntryIndex == ITEM_CATEGORY_NONE) {
                return;
            }
            work->mTouchX = touchX;
            work->mTouchY = touchY;
            SetCellVisible(CELL_LAYER_SUB, (u16) (rect + 0xe), TRUE);
            PlayItemGroupButtonSound();
            SetKeepTouchEnabled(FALSE);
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
            if (closingConsole->mKeepPressDone == KEEP_PRESS_BACK) {
                closingConsole->mActionRequested = CONSOLE_ACTION_BACK;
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
        case SCENE_ITEM_LIST:
            RequestCircleShrinkWipe(0x14, work->mTouchX, work->mTouchY);
            return;
        case SCENE_ACCESSORY_LIST:
            RequestCircleShrinkWipe(0x14, work->mTouchX, work->mTouchY);
            return;
        case SCENE_HOME:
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
        case SCENE_HOME:
        case SCENE_HOME_CLOCK:
        case SCENE_ITEM_2D:
        case SCENE_WALLPAPER:
            FinishConsoleSceneEnter();
            break;
        case SCENE_ITEM_LIST:
        case SCENE_ACCESSORY_LIST:
            if (IsCircleWipeDone()) {
                FinishConsoleSceneEnter();
                RequestCircleWipeEnd();
            }
            break;
    }
}

void SetupItemGroupSceneLeave(struct ItemGroupScene *frames) {
    if (gConsole->mNextScene == SCENE_HOME) {
        StartSubFadeToFadedPositive(0x14);
    }
    frames->mWaitFrames = 0;
}

void UpdateItemGroupSceneLeave(void) {
    struct Console *console;
    s32 nextScene;

    console = gConsole;
    nextScene = console->mNextScene;
    if (nextScene == SCENE_HOME) {
        if (!IsSubBrightnessFadeFaded()) {
            return;
        }
        gConsole->mLeaveDone = TRUE;
        return;
    }
    if (nextScene == SCENE_HOME_CLOCK) {
        console->mLeaveDone = TRUE;
        return;
    }
    if (console->mFadeLevel == 0) {
        console->mLeaveDone = TRUE;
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
    if (console->mScene != SCENE_KEYBOARD) {
        return;
    }
    GetKeyboardScene(console)->mResult = KEYBOARD_RESULT_ACTIVE;
    current = gConsole;
    if (current->mScene != SCENE_KEYBOARD) {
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
    if (console->mScene == SCENE_KEYBOARD) {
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
