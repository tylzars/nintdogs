#include "Trick/trick_list_scene.h"
#include "Hotel/hotel_dog_picking.h"
#include "System/frame_loop_and_fading.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/console_frame_update.h"
#include "Text/text_box_drawing.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "registers.h"
#include "Sound/sound_effect_players.h"
#include "Text/message_file_loading.h"
#include "Menu/message_window_slides.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_state_control.h"

#define TRICK_LIST_NO_ROW (-1)

u16 gTrickListRowCellIds[4] = {0x16, 9, 0xf, 0};

u16 *GetTrickListTagText(s32 tag, s32 occurrence) {
    void *text;
    void *dog;
    struct TrickListSceneView *scene;
    struct TrickListConsoleView *view;

    view = (struct TrickListConsoleView *) gConsole;
    scene = &view->mScene;
    dog = GetDogObject((s16) view->mDogIndex);
    text = NULL;
    switch (tag) {
        case 0x30002:
            if (dog != NULL) {
                text = GetDogNameText(dog);
            }
            break;
        case 0x3000d:
            text = GetDogTrickRecord(
                       dog, scene->mTrickIndices[GetScrollListItemIndex(&scene->mScrollList, scene->mTouchedRow)])
                       ->mName;
            break;
    }
    return text;
}

void PrintTrickListRow(s32 row, s32 entry) {
    struct TrickListConsoleView *view;
    enum { SCENE_ADDRESS_UNUSED } sceneAddress;
    void *dog;
    struct Trick *trick;

    view = (struct TrickListConsoleView *) gConsole;
    sceneAddress = (s32) &view->mScene;
    dog = GetDogObject((s16) view->mDogIndex);
    trick = GetDogTrickRecord(dog, ((struct TrickListSceneView *) sceneAddress)->mTrickIndices[entry]);
    ClearTextBoxByKey(0, row + 0x16);
    PrintTextBox(0, gConsole->mLayers[2].mLabelLayout, row + 0x16, row + 1, trick->mName);
}

void InitTrickListScene(struct TrickListScene *scene) {
    s32 *params;
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    void *labelLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *palette;
    s32 row;
    void *dog;
    s32 index;
    s32 trick;
    s32 *count;
    u16 firstCell;
    u16 secondCell;
    u16 thirdCell;
    s32 hiddenCell;
    s32 messageArg;
    u16 cellIds[4];

    params = scene->mParams;
    LoadConsoleArchive(CONSOLE_ARCHIVE_TRICK_LIST);
    rects = FindConsoleFile(CONSOLE_ARCHIVE_TRICK_LIST, "/trickList.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_TRICK_LIST, "/trickList.bncl");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_TRICK_LIST, "/trickList.bnll");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_TRICK_LIST, "/fs_trickList_obj.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_TRICK_LIST, "/fs_trickList_obj.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(CELL_LAYER_SUB, nceData);
    SetLayerPalette(2, palette);
    LoadConsoleSubBg(CONSOLE_ARCHIVE_TRICK_LIST, "/fs_trickList_bg.NCLR", "/fs_trickList_bg.NCGR",
                     "/fs_trickList_mask_bg.NSCR", "/fs_trickList_scroll_bg.NSCR");
    gConsole->mTextBoxPool.mSubBgSetupKind = 4;
    gConsole->mTextBoxPool.mWipeOnLeave = FALSE;
    SetLayerCellPriorities(1, 1);
    SetLayerCellPriorities(0, 1);
    SetLayerCellPriorities(3, 1);
    SetLayerCellPriorities(2, 3);
    SetLayerCellPriority(2, 0x15, 1);
    SetConsoleMessageFile(2, 0, MESSAGE_FILE_MAIN);
    ResetTextBoxes();
    FindOrCreateObjTextBox(0, nceData, cellLayout, 0x15, 0);
    ClearTextBoxByKey(0, 0x15);
    PrintTextBoxMessage(0, labelLayout, 0x15, 0, gMessageFiles->mMessages[2], 0xf6e, NULL, GetTrickListTagText);
    for (row = 0; row < 6; row++) {
        FindOrCreateObjTextBox(0, nceData, cellLayout, row + 0x16, 0);
    }
    dog = GetDogObject((s16) params[0]);
    for (index = 0; index < 0xf; index++) {
        scene->mTrickIndices[index] = -1;
    }
    scene->mTrickCount = 0;
    count = &scene->mTrickCount;
    for (trick = 0; trick < 0x14; trick++) {
        if (GetDogTrickState(dog, (s16) trick) == 2 &&
            GetDogTrickRecord(dog, (s16) (s32) trick)->mId != DOG_TRICK_CALL) {
            scene->mTrickIndices[scene->mTrickCount] = trick;
            *count += 1;
        }
    }
    params[1] = 0;
    firstCell = *(const u16 *) &gTrickListRowCellIds[0];
    secondCell = *(const u16 *) &gTrickListRowCellIds[1];
    thirdCell = gTrickListRowCellIds[2];
    {
        struct ScrollBarLayout barLayout = {0, 0, 0x4d, 0x95};

        cellIds[0] = firstCell;
        cellIds[1] = secondCell;
        cellIds[2] = thirdCell;
        InitScrollList(&scene->mScrollList, PrintTrickListRow, &barLayout, cellIds, 3, 6, 0x28, scene->mTrickCount,
                       params[1]);
    }
    if (IsGuestDog((s16) params[0])) {
        for (hiddenCell = 0; hiddenCell < 6; hiddenCell++) {
            SetCellVisible(CELL_LAYER_SUB, (u16) (hiddenCell + 9), FALSE);
        }
        scene->mState = TRICK_LIST_STATE_VIEW_ONLY;
        messageArg = 1;
    } else {
        messageArg = 0;
        scene->mState = messageArg;
    }
    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xf6f, messageArg, GetTrickListTagText, TRUE);
    SetKeepTouchEnabled(FALSE);
}

struct SceneHandlers gTrickListSceneHandlers = {0,
                                                'st--',
                                                'TrcL',
                                                InitTrickListScene,
                                                NopUpdateTrickListScene,
                                                SetupTrickListSceneMain,
                                                UpdateTrickListSceneMain,
                                                TrickListSceneBeforeTransfer,
                                                (s32(*)()) NopTrickListSceneAfterTransfer,
                                                SetupTrickListSceneEnter,
                                                UpdateTrickListSceneEnter,
                                                SetupTrickListSceneLeave,
                                                UpdateTrickListSceneLeave};

void NopUpdateTrickListScene(void) {}

void SetupTrickListSceneMain(struct TrickListScene *scene) {
    SetKeepTouchEnabled(TRUE);
    scene->mStateFrames = 0;
}

void UpdateTrickListSceneMain(struct TrickListScene *scene) {
    s32 state;
    s32 *params;
    s32 rect;
    s32 row;
    s32 slot;
    s32 pressedSlot;
    s32 answer;
    s32 entry;

    state = scene->mState;
    params = scene->mParams;
    switch (state) {
        case TRICK_LIST_STATE_MAIN:
            UpdateScrollList(&scene->mScrollList);
            if (gMessageWindow->mIsClosed) {
                OpenMessageWindow(MESSAGE_FILE_MAIN, 0xf6f, 0, GetTrickListTagText, TRUE);
            }
            if (gConsole->mKeepPress == KEEP_PRESS_BACK) {
                scene->mState = TRICK_LIST_STATE_BACK;
                return;
            }
            if (!gConsole->mSubTouchEnabled) {
                return;
            }
            rect = FindRectAtPoint(CELL_LAYER_SUB, gTouchState.mX, gTouchState.mY);
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
                return;
            }
            scene->mTouchedRow = TRICK_LIST_NO_ROW;
            switch (rect) {
                case 3:
                    scene->mTouchedRow = 0;
                    break;
                case 4:
                    scene->mTouchedRow = 1;
                    break;
                case 5:
                    scene->mTouchedRow = 2;
                    break;
                case 6:
                    scene->mTouchedRow = 3;
                    break;
            }
            row = scene->mTouchedRow;
            if (row >= 0 && GetScrollListItemIndex(&scene->mScrollList, row) >= 0) {
                slot = GetScrollListRowSlot(&scene->mScrollList, scene->mTouchedRow);
                SetCellPalette(2, (u16) (slot + 0xf), 2);
                SetCellOffset(CELL_LAYER_SUB, (u16) (slot + 0x16), 2, 2);
                SetCellOffset(CELL_LAYER_SUB, (u16) (u32) (slot + 0xf), 2, 2);
                PlayCommonSound(COMMON_SOUND_SELECT);
                SetKeepTouchEnabled(FALSE);
                scene->mState = TRICK_LIST_STATE_FLASH;
                return;
            }
            scene->mTouchedRow = TRICK_LIST_NO_ROW;
            return;
        case TRICK_LIST_STATE_FLASH:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            pressedSlot = GetScrollListRowSlot(&scene->mScrollList, scene->mTouchedRow);
            SetCellPalette(2, (u16) (pressedSlot + 0xf), 1);
            SetCellOffset(CELL_LAYER_SUB, (u16) (pressedSlot + 0x16), 0, 0);
            SetCellOffset(CELL_LAYER_SUB, (u16) (u32) (pressedSlot + 0xf), 0, 0);
            scene->mStateFrames = 0;
            scene->mState = TRICK_LIST_STATE_ASK;
            return;
        case TRICK_LIST_STATE_ASK:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xf70, 0, GetTrickListTagText, FALSE);
            scene->mStateFrames = 0;
            scene->mState = TRICK_LIST_STATE_CONFIRM;
            return;
        case TRICK_LIST_STATE_BACK:
            if (gConsole->mKeepPressDone != KEEP_PRESS_BACK) {
                return;
            }
            RequestDogInfoScene(*params);
            return;
        case TRICK_LIST_STATE_CONFIRM:
            answer = gMessageWindow->mChoice;
            switch (answer) {
                default:
                    return;
                case MESSAGE_CHOICE_FIRST:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xf71, 0, GetTrickListTagText, FALSE);
                    scene->mState = TRICK_LIST_STATE_FORGET;
                    return;
                case MESSAGE_CHOICE_SECOND:
                    SetKeepTouchEnabled(TRUE);
                    scene->mState = TRICK_LIST_STATE_MAIN;
                    return;
            }
            break;
        case TRICK_LIST_STATE_FORGET:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            SetKeepTouchEnabled(TRUE);
            entry = GetScrollListItemIndex(&scene->mScrollList, scene->mTouchedRow);
            ClearDogTrickSlot(GetDogObject((s16) scene->mParams[0]), scene->mTrickIndices[entry]);
            for (; entry < scene->mTrickCount - 1; entry++) {
                scene->mTrickIndices[entry] = scene->mTrickIndices[entry + 1];
            }
            scene->mTrickIndices[entry] = -1;
            scene->mTrickCount--;
            SetScrollListItemCount(&scene->mScrollList, scene->mTrickCount);
            scene->mState = TRICK_LIST_STATE_MAIN;
            return;
        case TRICK_LIST_STATE_VIEW_ONLY:
            UpdateScrollList(&scene->mScrollList);
            if (gConsole->mKeepPressDone != KEEP_PRESS_BACK) {
                return;
            }
            RequestDogInfoScene(*params);
            return;
        default:
            return;
    }
}

void TrickListSceneBeforeTransfer(struct TrickListScene *scene) {
    s32 scrollY;

    scrollY = GetScrollListOffsetY(&scene->mScrollList);
    reg_G2S_DB_BG2OFS = 0x1ff0000 & (-0x20 - scrollY % 0x50 << 0x10);
}

void NopTrickListSceneAfterTransfer(void) {}

void SetupTrickListSceneEnter(void) {
    StartSubFadeToClear(0x14);
}

void UpdateTrickListSceneEnter(void) {
    if (!IsSubBrightnessFadeClear()) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupTrickListSceneLeave(void) {
    CloseMessageWindow();
    StartSubFadeToFadedPositive(0x14);
}

void UpdateTrickListSceneLeave(void) {
    if (IsSubBrightnessFadeFaded()) {
        gConsole->mLeaveDone = TRUE;
    }
}
