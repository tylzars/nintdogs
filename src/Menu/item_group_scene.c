#include "Menu/item_group_scene.h"
#include "Text/keyboard_request_text.h"
#include "Menu/console_file_lookup.h"
#include "System/frame_loop_and_fading.h"
#include "Menu/console_frame_update.h"
#include "Text/text_box_drawing.h"
#include "Sound/interface_sound_effects.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_state_control.h"
#include "Menu/dog_select_scene.h"

BOOL IsConsoleHeapRecorded(void) {
    return gConsoleArchives->mHeapStateRecorded;
}

NNSFndHeapHandle GetConsoleArchiveHeap(void) {
    struct Console *archives;

    archives = gConsoleArchives;
    return archives ? archives->mHeap : NULL;
}

void InitItemGroupScene(struct ItemGroupScene *scene) {
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    void *labelLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteData;
    s32 groupIndex;
    s32 labelNumber;
    u16 cell;
    s32 textBox;
    u16 *text;

    scene->mWaitFrames = 0;
    LoadConsoleArchive(CONSOLE_ARCHIVE_ITEM_GROUP);
    rects = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_GROUP, "/item_group.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_GROUP, "/item_group.bncl");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_GROUP, "/item_group.bnll");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_GROUP, "/item_group_obj.nce.bncd");
    paletteData = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_GROUP, "/item_group_obj.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(CELL_LAYER_SUB, nceData);
    SetLayerPalette(2, paletteData);
    gConsole->mTextBoxPool.mSubBgSetupKind = 5;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_ITEM_GROUP, "/item_group_bg.NCLR", "/item_group_bg.NCGR", "",
                     "/item_group_bg.NSCR");
    for (groupIndex = 0; groupIndex < 7; groupIndex++) {
        SetCellVisible(CELL_LAYER_SUB, (u16) (groupIndex + 0xe), FALSE);
    }
    SetConsoleMessageFile(2, 0, MESSAGE_FILE_ITEM);
    ResetTextBoxes();
    for (labelNumber = 0; labelNumber < 7; labelNumber++) {
        cell = labelNumber;
        textBox = FindOrCreateObjTextBox(0, nceData, cellLayout, cell, 0);
        text = CopyConsoleMessage(2, 0, MESSAGE_ID_ITEM_CATEGORIES, labelNumber);
        FillObjTextBox(textBox, 0);
        SetObjTextBoxPalette(0, textBox, 0xe);
        if (text != NULL) {
            PrintTextBox(0, labelLayout, cell, cell, text);
        }
    }
    scene->mEntryIndex = ITEM_CATEGORY_NONE;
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

void UpdateItemGroupSceneEnter(struct ItemGroupScene *work) {
    s32 scene;

    work->mWaitFrames++;
    if (work->mWaitFrames <= 0x14) {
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

void SetupItemGroupSceneLeave(struct ItemGroupScene *work) {
    if (gConsole->mNextScene == SCENE_HOME) {
        StartSubFadeToFadedPositive(0x14);
    }
    work->mWaitFrames = 0;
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
