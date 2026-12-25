#include "Menu/accessory_list_scene.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Dog/dog_slot_lookup.h"
#include "Text/text_box_drawing.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "Menu/accessory_list_row.h"
#include "Sound/sound_effect_players.h"
#include "Save/save_block_loading.h"
#include "System/overlay_and_font_loading.h"
#include "Text/layout_text_box_printing.h"
#include "Menu/console_frame_update.h"
#include "registers.h"
#include "Dog/dog_anim_buffer_pool.h"
#include "Menu/message_window_slides.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_state_control.h"
#include "Item/item_icons_and_counts.h"
#include "Menu/dog_select_scene.h"

#define ACCESSORY_BUTTON_NONE (-1)

struct SceneHandlers gAccessoryListSceneHandlers = {0,
                                                    'st--',
                                                    'AcLi',
                                                    InitAccessoryListScene,
                                                    NopUpdateAccessoryListScene,
                                                    SetupAccessoryListSceneMain,
                                                    UpdateAccessoryListSceneMain,
                                                    AccessoryListSceneBeforeTransfer,
                                                    (s32(*)()) AccessoryListSceneAfterTransfer,
                                                    SetupAccessoryListSceneEnter,
                                                    UpdateAccessoryListSceneEnter,
                                                    SetupAccessoryListSceneLeave,
                                                    UpdateAccessoryListSceneLeave};

// Loads the accessory list and records what each dog wears
void InitAccessoryListScene(struct AccessoryListScene *list) {
    s16 *focusItemId;
    struct ItemScrollTable *savedScroll;
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    NNSG2dBinaryFileHeader *labelLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteData;
    s32 labelNumber;
    s32 dogNumber;
    void *dog;
    s32 column;
    s32 zero6;
    s32 row;
    u16 *cells;
    s32 dogColumn;
    void *dogModel;
    struct DogLoader *icon;
    s32 iconCell;
    s32 dogSlot;
    struct DogSaveData *record;
    s32 saveIndex;
    void *liveDog;
    s32 focusId;
    s32 focusIndex;
    s32 snapshotSlot;
    void *snapshotDog;

    focusItemId = &list->mFocusItemId;
    savedScroll = &list->mSavedScroll;
    LoadConsoleArchive(CONSOLE_ARCHIVE_ICON_ITEM_ACCESSORIES);
    LoadConsoleArchive(CONSOLE_ARCHIVE_ITEM_LIST_ACCESSORIES);
    rects = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_LIST_ACCESSORIES, "/item_list_accessories.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_LIST_ACCESSORIES, "/item_list_accessories.bncl");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_LIST_ACCESSORIES, "/item_list_accessories.bnll");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_LIST_ACCESSORIES, "/item_list_accessories.nce.bncd");
    paletteData = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_LIST_ACCESSORIES, "/item_list_accessories.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(CELL_LAYER_SUB, nceData);
    SetLayerPalette(2, paletteData);
    LoadConsoleSubBg(CONSOLE_ARCHIVE_ITEM_LIST_ACCESSORIES, "/item_list_accessories_bg.NCLR",
                     "/item_list_accessories_bg.NCGR", "/item_list_accessories_mask_bg.NSCR",
                     "/item_list_accessories_scroll_bg.NSCR");
    gConsole->mTextBoxPool.mSubBgSetupKind = 7;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    list->mDetailX = 0;
    list->mIsDetailBgPending = FALSE;
    SetConsoleMessageFile(2, 0, MESSAGE_FILE_ITEM);
    ResetTextBoxes();
    FindOrCreateObjTextBox(0, nceData, cellLayout, 0x18, 0);
    ClearTextBoxByKey(0, 0x18);
    for (labelNumber = 0; labelNumber < 5; labelNumber++) {
        FindOrCreateObjTextBox(0, nceData, cellLayout, labelNumber + 0x13, 0);
        ClearTextBoxByKey(0, labelNumber + 0x13);
    }
    SetLayerCellPriorities(1, 1);
    SetLayerCellPriorities(0, 1);
    SetLayerCellPriorities(3, 1);
    SetLayerCellPriorities(2, 3);
    SetLayerCellPriority(2, 0x18, 1);
    SetLayerCellPriority(2, 0x52, 1);
    SetLayerCellPriority(2, 0x53, 1);
    list->mItemCount = CopyOwnedItems(ITEM_CATEGORY_ACCESSORY, list->mItems, 0x46);
    list->mDogCount = 0;
    for (dogNumber = 0; dogNumber < 3; dogNumber++) {
        dog = GetNthOwnDog(dogNumber);
        if (dog != NULL) {
            list->mDogCount++;
        }
    }
    {
        struct DogColumnCells columnCells = {{0x19, 0x2b, 0x3a, 0x1e, 0x30, 0x3f, 0x23, 0x35, 0x44}};

        column = 0;
        if (3 - list->mDogCount > 0) {
            cells = columnCells.mCells;
            zero6 = 0;
            do {
                for (row = 0; row < 5; row++) {
                    SetCellVisible(CELL_LAYER_SUB, (u16) (row + cells[0]), FALSE);
                    SetCellVisible(CELL_LAYER_SUB, (u16) (row + cells[1]), FALSE);
                    SetCellVisible(CELL_LAYER_SUB, (u16) (row + cells[2]), FALSE);
                }
                column++;
                cells += 3;
            } while (column < 3 - list->mDogCount);
        }
    }
    {
        struct DogIconCellList iconCells = {{0x44, 0x3f, 0x3a}};

        list->mWornItemIds[2] = -1;
        list->mWornItemIds[1] = list->mWornItemIds[2];
        list->mWornItemIds[0] = list->mWornItemIds[1];
        for (dogSlot = 0; dogSlot < list->mDogCount; dogSlot++) {
            dogColumn = GetNthOwnDogIndex(dogSlot);
            dogModel = GetNthOwnDog(dogSlot);
            if (dogModel != NULL) {
                icon = GetDogLoader(GetDogIndex(dogModel));
                iconCell = iconCells.mCells[dogSlot];
                QueueCellImageUpload(2, iconCell, GetCellPalette(2, iconCell), icon->mCellLayout, icon->mNceData,
                                     icon->mPalette, 0, 0);
                list->mWornItemIds[dogColumn] = GetDogWornItemId(dogModel);
            }
        }
    }
    for (saveIndex = 0; saveIndex < 3; saveIndex++) {
        record = GetDog((s16) saveIndex);
        liveDog = GetDogObject((s16) (s32) saveIndex);
        if (record != NULL && record->mBreed != 0xffff &&
            (liveDog == NULL || IsGuestDog((s16) (u32) saveIndex) || GetDogAbsentBit(liveDog))) {
            list->mOtherWornItemIds[saveIndex] = record->mWornItemId;
        } else {
            list->mOtherWornItemIds[saveIndex] = -1;
        }
    }
    SetCellVisible(CELL_LAYER_SUB, 5, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 6, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0x11, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0x12, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0x28, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0x29, FALSE);
    focusId = *focusItemId;
    if (focusId != -1 && (focusIndex = FindItemIndexById(list->mItems, list->mItemCount, focusId)) >= 0) {
        savedScroll->mScrollByKind[ITEM_CATEGORY_ACCESSORY] = focusIndex;
    }
    {
        struct ListRowCells rowCells = {{7, 0, 0x13, 0xc, 0x19, 0x1e, 0x23, 0x2b, 0x30, 0x35, 0x3a, 0x3f, 0x44}};
        struct ScrollBarLayout area = {0x49, 0, 0x4c, 0x8a};

        InitScrollList(&list->mList, SetupAccessoryRow, &area, rowCells.mCells, 0xd, 5, 0x30, list->mItemCount,
                       (s16) savedScroll->mScrollByKind[ITEM_CATEGORY_ACCESSORY]);
    }
    SetCellOffset(CELL_LAYER_SUB, 0x18, -0xff, 0);
    SetCellOffset(CELL_LAYER_SUB, 0x52, -0xff, 0);
    SetCellOffset(CELL_LAYER_SUB, 0x53, -0xff, 0);
    SetKeepTouchEnabled(FALSE);
    for (snapshotSlot = 0; snapshotSlot < 3; snapshotSlot++) {
        snapshotDog = GetDogObject((s16) snapshotSlot);
        if (snapshotDog != NULL && !IsGuestDog((s16) (s32) snapshotSlot)) {
            list->mStartWornItemIds[snapshotSlot] = GetDogWornItemId(snapshotDog);
        } else {
            list->mStartWornItemIds[snapshotSlot] = -1;
        }
    }
}

void NopUpdateAccessoryListScene(void) {}

void SetupAccessoryListSceneMain(struct AccessoryListScene *list) {
    SetKeepTouchEnabled(TRUE);
    list->mWaitFrames = 0;
    list->mState = ACCESSORY_STATE_INPUT;
}

const u16 gWornMarkCells[4] = {0x35, 0x30, 0x2b, 0x0};
const u16 gWearButtonCells[4] = {0x23, 0x1e, 0x19, 0x0};

const u16 gDogIconCells[4] = {0x44, 0x3f, 0x3a, 0};

// Steps the accessory list: touches, the detail view and going back
void UpdateAccessoryListSceneMain(struct AccessoryListScene *list) {
    s32 state;
    struct ItemScrollTable *savedScroll;
    struct Console *console;
    s32 rect;
    s32 buttonRow;
    s32 iconRow;
    s32 iconRowCell;
    s32 buttonRowCell;
    s32 touchY;
    s32 releasedRow;
    s32 releasedIconRow;
    s32 releasedIconRowCell;
    s32 releasedRowCell;
    struct ItemEntry *item;
    void *description;
    void *name;
    s32 dogSlot;
    BOOL changed;
    void *dog;
    s32 dogIndex;
    s32 dogIndex2;

    state = list->mState;
    savedScroll = &list->mSavedScroll;
    switch (state) {
        case ACCESSORY_STATE_INPUT:
            UpdateScrollList(&list->mList);
            console = gConsole;
            if (console->mKeepPress == KEEP_PRESS_BACK) {
                touchY = gTouchState.mY;
                list->mTouchX = gTouchState.mX;
                list->mTouchY = touchY;
                list->mState = ACCESSORY_STATE_BACK;
                return;
            }
            if (!console->mSubTouchEnabled) {
                return;
            }
            rect = FindRectAtPoint(CELL_LAYER_SUB, gTouchState.mX, gTouchState.mY);
            list->mButtonRow = ACCESSORY_BUTTON_NONE;
            list->mButtonDog = ACCESSORY_BUTTON_NONE;
            list->mIconRow = -1;
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
                return;
            }
            switch (rect) {
                case 9:
                    list->mButtonRow = 0;
                    list->mButtonDog = 0;
                    break;
                case 0xa:
                    list->mButtonRow = 1;
                    list->mButtonDog = 0;
                    break;
                case 0xb:
                    list->mButtonRow = 2;
                    list->mButtonDog = 0;
                    break;
                case 6:
                    list->mButtonRow = 0;
                    list->mButtonDog = 1;
                    break;
                case 7:
                    list->mButtonRow = 1;
                    list->mButtonDog = 1;
                    break;
                case 8:
                    list->mButtonRow = 2;
                    list->mButtonDog = 1;
                    break;
                case 3:
                    list->mButtonRow = 0;
                    list->mButtonDog = 2;
                    break;
                case 4:
                    list->mButtonRow = 1;
                    list->mButtonDog = 2;
                    break;
                case 5:
                    list->mButtonRow = 2;
                    list->mButtonDog = 2;
                    break;
                case 0xc:
                    list->mIconRow = 0;
                    break;
                case 0xd:
                    list->mIconRow = 1;
                    break;
                case 0xe:
                    list->mIconRow = 2;
                    break;
            }
            buttonRow = list->mButtonRow;
            if (buttonRow >= 0) {
                list->mEntryIndex = GetScrollListItemIndex(&list->mList, buttonRow);
                if (list->mEntryIndex < 0) {
                    return;
                }
                buttonRowCell = GetScrollListRowSlot(&list->mList, list->mButtonRow);
                if (!TryToggleDogAccessory(list, buttonRowCell)) {
                    return;
                }
                SetCellOffset(CELL_LAYER_SUB, (u16) (buttonRowCell + gDogIconCells[list->mButtonDog]), 1, 1);
                SetCellOffset(CELL_LAYER_SUB, (u16) (buttonRowCell + gWearButtonCells[list->mButtonDog]), 1, 1);
                SetCellOffset(CELL_LAYER_SUB, (u16) (buttonRowCell + gWornMarkCells[list->mButtonDog]), 1, 1);
                list->mState = ACCESSORY_STATE_PRESSED;
                SetKeepTouchEnabled(FALSE);
                savedScroll->mScrollByKind[ITEM_CATEGORY_ACCESSORY] = list->mList.mScroll;
                return;
            }
            iconRow = list->mIconRow;
            if (iconRow < 0) {
                return;
            }
            list->mEntryIndex = GetScrollListItemIndex(&list->mList, iconRow);
            if (list->mEntryIndex < 0) {
                return;
            }
            iconRowCell = GetScrollListRowSlot(&list->mList, list->mIconRow);
            PlayCommonSound(COMMON_SOUND_ROW_ICON_PRESS);
            SetCellImage(CELL_LAYER_SUB, iconRowCell + 0xc, GetCellImage(CELL_LAYER_SUB, 0x11));
            savedScroll->mScrollByKind[ITEM_CATEGORY_ACCESSORY] = list->mList.mScroll;
            list->mState = ACCESSORY_STATE_PRESSED;
            SetKeepTouchEnabled(FALSE);
            return;
        case ACCESSORY_STATE_PRESSED:
            list->mWaitFrames++;
            if (list->mWaitFrames <= 0xa) {
                return;
            }
            releasedRow = list->mButtonRow;
            if (releasedRow >= 0) {
                releasedRowCell = GetScrollListRowSlot(&list->mList, releasedRow);
                SetCellOffset(CELL_LAYER_SUB, (u16) (releasedRowCell + gDogIconCells[list->mButtonDog]), 0, 0);
                SetCellOffset(CELL_LAYER_SUB, (u16) (releasedRowCell + gWearButtonCells[list->mButtonDog]), 0, 0);
                SetCellOffset(CELL_LAYER_SUB, (u16) (releasedRowCell + gWornMarkCells[list->mButtonDog]), 0, 0);
                list->mWaitFrames = 0;
                list->mState = ACCESSORY_STATE_INPUT;
                SetKeepTouchEnabled(TRUE);
                return;
            }
            releasedIconRow = list->mIconRow;
            if (releasedIconRow < 0) {
                return;
            }
            releasedIconRowCell = GetScrollListRowSlot(&list->mList, releasedIconRow);
            SetCellImage(CELL_LAYER_SUB, releasedIconRowCell + 0xc, GetCellImage(CELL_LAYER_SUB, 0x12));
            list->mWaitFrames = 0;
            list->mState = ACCESSORY_STATE_OPEN_DETAIL;
            return;
        case ACCESSORY_STATE_OPEN_DETAIL:
            list->mWaitFrames++;
            if (list->mWaitFrames <= 0xa) {
                return;
            }
            item = &list->mItems[list->mEntryIndex];
            description = CopyConsoleMessage(2, 0, item->mMessageId, 2);
            FillBgTextBox(0, list->mDetailTextBox, 0xb);
            PrintBgTextBox(0, GetLayerLabelLayout(2), list->mDetailTextBox, 0xb, description);
            name = CopyConsoleMessage(2, 0, item->mMessageId, 0);
            ClearTextBoxByKey(0, 0x18);
            PrintTextBox(0, GetLayerLabelLayout(2), 0x18, 0xa, name);
            LoadCellImage(5, 2, 0x53, item->mIconName, 0xb);
            list->mWaitFrames = 0;
            list->mState = ACCESSORY_STATE_DETAIL_IN;
            return;
        case ACCESSORY_STATE_BACK:
            if (gConsole->mKeepPressDone != KEEP_PRESS_BACK) {
                return;
            }
            changed = FALSE;
            for (dogSlot = 0; dogSlot < 3; dogSlot++) {
                dog = GetDogObject((s16) (u32) dogSlot);
                if (dog != NULL && !IsGuestDog((s16) dogSlot) &&
                    list->mStartWornItemIds[dogSlot] != GetDogWornItemId(dog)) {
                    changed = TRUE;
                    break;
                }
            }
            if (changed) {
                list->mState = ACCESSORY_STATE_CHANGED;
                OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_SAVING, 0, NULL, FALSE);
                return;
            }
            RequestItemGroupScene();
            return;
        case ACCESSORY_STATE_DETAIL_IN:
            list->mDetailX += 0x20;
            SetCellOffset(CELL_LAYER_SUB, 0x18, list->mDetailX, 0);
            SetCellOffset(CELL_LAYER_SUB, 0x52, list->mDetailX, 0);
            SetCellOffset(CELL_LAYER_SUB, 0x53, list->mDetailX, 0);
            if (list->mDetailX <= 0) {
                return;
            }
            list->mDetailX = 0;
            list->mState = ACCESSORY_STATE_DETAIL;
            SetKeepTouchEnabled(TRUE);
            return;
        case ACCESSORY_STATE_DETAIL:
            if (gConsole->mKeepPressDone != KEEP_PRESS_BACK) {
                return;
            }
            SetKeepTouchEnabled(FALSE);
            list->mState = ACCESSORY_STATE_DETAIL_OUT;
            return;
        case ACCESSORY_STATE_DETAIL_OUT:
            list->mDetailX -= 0x20;
            SetCellOffset(CELL_LAYER_SUB, 0x18, list->mDetailX, 0);
            SetCellOffset(CELL_LAYER_SUB, 0x52, list->mDetailX, 0);
            SetCellOffset(CELL_LAYER_SUB, 0x53, list->mDetailX, 0);
            if (list->mDetailX < -0xff) {
                list->mDetailX = -0xff;
                list->mState = ACCESSORY_STATE_DETAIL_END;
            }
            return;
        case ACCESSORY_STATE_DETAIL_END:
            SetKeepTouchEnabled(TRUE);
            list->mState = ACCESSORY_STATE_INPUT;
            return;
        case ACCESSORY_STATE_CHANGED:
            if (gMessageWindow->mState != MESSAGE_WINDOW_STATE_WAIT) {
                return;
            }
            WriteSaveEntryFooter(SAVE_BLOCK_REGISTRY, 0, 0);
            for (dogIndex = 0; dogIndex < 3; dogIndex++) {
                WriteBackDog((s8) dogIndex);
                WriteSaveEntryFooter(SAVE_BLOCK_DOG, (u16) (s16) dogIndex, 0);
            }
            StartSaveQueue();
            QueueSaveEntry(SAVE_BLOCK_REGISTRY, 0, 0, 1);
            for (dogIndex2 = 0; dogIndex2 < 3; dogIndex2++) {
                QueueSaveEntry(SAVE_BLOCK_DOG, (u16) (s16) dogIndex2, 0, 1);
            }
            WaitSaveQueue();
            list->mState = ACCESSORY_STATE_CHANGED_END;
            CloseMessageWindow();
            return;
        case ACCESSORY_STATE_CHANGED_END:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            RequestItemGroupScene();
            return;
        default:
            return;
    }
}

void AccessoryListSceneBeforeTransfer(struct AccessoryListScene *list) {
    s32 scrollPixels;
    s32 offset;
    s32 state;

    scrollPixels = GetScrollListOffsetY(&list->mList);
    offset = -0x20 - scrollPixels % 0x60;
    if (gConsole->mState == CONSOLE_STATE_LEAVE) {
        offset = 0;
    }
    reg_G2S_DB_BG2OFS = 0x1ff0000 & (offset << 0x10);
    if (list->mIsDetailBgPending) {
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x704;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
        list->mIsDetailBgPending = FALSE;
    }
    reg_G2S_DB_BG3OFS = -list->mDetailX & 0x1ff;
    state = list->mState;
    switch (state) {
        case ACCESSORY_STATE_DETAIL_IN:
        case ACCESSORY_STATE_DETAIL:
        case ACCESSORY_STATE_DETAIL_OUT:
            reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x18;
            reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x17;
            reg_G2S_DB_WIN0H = (list->mDetailX + 0xff) & 0xff;
            reg_G2S_DB_WIN0V = 0x20b0;
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
            break;
        case ACCESSORY_STATE_DETAIL_END:
            reg_GXS_DB_DISPCNT &= ~0xe000;
            break;
        default:
            break;
    }
}

void AccessoryListSceneAfterTransfer(struct AccessoryListScene *list) {
    BOOL shown;

    shown = FALSE;
    if (gConsole->mState != CONSOLE_STATE_MAIN) {
        return;
    }
    switch (list->mState) {
        case ACCESSORY_STATE_DETAIL_IN:
        case ACCESSORY_STATE_DETAIL:
        case ACCESSORY_STATE_DETAIL_OUT:
            shown = TRUE;
            break;
    }
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG3, shown);
}

void SetupAccessoryListSceneEnter(struct AccessoryListScene *list) {
    if (gConsole->mPrevScene != SCENE_ITEM_GROUP) {
        return;
    }
    RequestCircleGrowWipe(0x14, list->mTouchX, list->mTouchY);
}

void UpdateAccessoryListSceneEnter(struct AccessoryListScene *list) {
    if (gConsole->mPrevScene == SCENE_ITEM_GROUP && !IsCircleWipeDone()) {
        return;
    }
    FinishConsoleSceneEnter();
    RequestCircleWipeEnd();
    LoadConsoleSubScreenMap(CONSOLE_ARCHIVE_ITEM_LIST_ACCESSORIES, "/item_detail_bg.NSCR", 3);
    QueueSubBgScreenTransfer(3, gConsole->mLayers[2].mBgImage.mScreenMaps[3], 0, 0x800);
    list->mDetailX = -0xff;
    list->mIsDetailBgPending = TRUE;
    list->mDetailTextBox =
        CreateBgTextBox(0, 3, gConsole->mLayers[2].mBgImage.mScreenMaps[3], 5, 0xa, 0x16, 8, 0xe0, 0, 0xe0);
}

void SetupAccessoryListSceneLeave(struct AccessoryListScene *list) {
    s32 dogSlot;

    list->mDetailX = 0;
    LoadConsoleSubScreenMap(CONSOLE_ARCHIVE_ITEM_LIST_ACCESSORIES, "item_list_accessories_bg.NSCR", 2);
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        WriteBackDog((s8) dogSlot);
    }
}

void UpdateAccessoryListSceneLeave(void) {
    struct Console *console;

    console = gConsole;
    if (console->mNextScene == SCENE_ITEM_GROUP) {
        if (console->mFadeLevel == 0) {
            console->mLeaveDone = TRUE;
        }
    } else {
        console->mLeaveDone = TRUE;
    }
}
