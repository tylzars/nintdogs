#include "main/code_020ff908.h"
#include "main/code_020ff1b4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02085d14.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020cfe78.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02100c38.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020a2428.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_02100dd8.h"
#include "code_0205ece8.h"
#include "code_0206cbc4.h"
#include "code_02071e20.h"
#include "code_0207e124.h"
#include "code_0209ea14.h"
#include "frame_heap_create_allocate_and_free.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_021024a8.h"
#include "sound_archive_open_and_lookup.h"
#include "registers.h"
#include "main/data_02145ac8.h"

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
    struct ListScroll *savedScroll;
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
    LoadConsoleArchive(5);
    LoadConsoleArchive(0xe);
    rects = FindConsoleFile(0xe, "/item_list_accessories.bnbl");
    cellLayout = FindConsoleFile(0xe, "/item_list_accessories.bncl");
    labelLayout = FindConsoleFile(0xe, "/item_list_accessories.bnll");
    nceData = FindConsoleFile(0xe, "/item_list_accessories.nce.bncd");
    paletteData = FindConsoleFile(0xe, "/item_list_accessories.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(2, nceData);
    SetLayerPalette(2, paletteData);
    LoadConsoleSubBg(0xe, "/item_list_accessories_bg.NCLR", "/item_list_accessories_bg.NCGR",
                     "/item_list_accessories_mask_bg.NSCR", "/item_list_accessories_scroll_bg.NSCR");
    gConsole->mTextBoxPool.mUnk_7350 = 7;
    gConsole->mTextBoxPool.mUnk_7354 = 1;
    list->mDetailX = 0;
    list->mIsDetailBgPending = FALSE;
    SetConsoleMessageFile(2, 0, 3);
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
                    SetCellVisible(2, (u16) (row + cells[0]), 0);
                    SetCellVisible(2, (u16) (row + cells[1]), 0);
                    SetCellVisible(2, (u16) (row + cells[2]), 0);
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
            (liveDog == NULL || IsGuestDog((s16) (u32) saveIndex) != 0 || GetDogAbsentBit(liveDog) != 0)) {
            list->mOtherWornItemIds[saveIndex] = record->mWornItemId;
        } else {
            list->mOtherWornItemIds[saveIndex] = -1;
        }
    }
    SetCellVisible(2, 5, 0);
    SetCellVisible(2, 6, 0);
    SetCellVisible(2, 0x11, 0);
    SetCellVisible(2, 0x12, 0);
    SetCellVisible(2, 0x28, 0);
    SetCellVisible(2, 0x29, 0);
    focusId = *focusItemId;
    if (focusId != -1 && (focusIndex = FindItemIndexById(list->mItems, list->mItemCount, focusId)) >= 0) {
        savedScroll->mScroll = focusIndex;
    }
    {
        struct ListRowCells rowCells = {{7, 0, 0x13, 0xc, 0x19, 0x1e, 0x23, 0x2b, 0x30, 0x35, 0x3a, 0x3f, 0x44}};
        struct ScrollBarLayout area = {0x49, 0, 0x4c, 0x8a};

        InitScrollList(&list->mList, SetupAccessoryRow, &area, rowCells.mCells, 0xd, 5, 0x30, list->mItemCount,
                       (s16) savedScroll->mScroll);
    }
    SetCellOffset(2, 0x18, -0xff, 0);
    SetCellOffset(2, 0x52, -0xff, 0);
    SetCellOffset(2, 0x53, -0xff, 0);
    SetKeepTouchEnabled(0);
    for (snapshotSlot = 0; snapshotSlot < 3; snapshotSlot++) {
        snapshotDog = GetDogObject((s16) snapshotSlot);
        if (snapshotDog != NULL && IsGuestDog((s16) (s32) snapshotSlot) == 0) {
            list->mStartWornItemIds[snapshotSlot] = GetDogWornItemId(snapshotDog);
        } else {
            list->mStartWornItemIds[snapshotSlot] = -1;
        }
    }
}

void NopUpdateAccessoryListScene(void) {}

void SetupAccessoryListSceneMain(struct AccessoryListScene *list) {
    SetKeepTouchEnabled(1);
    list->mWaitFrames = 0;
    list->mState = ACCESSORY_STATE_INPUT;
}

const u16 gWornMarkCells[4] = {0x35, 0x30, 0x2b, 0x0};
const u16 gWearButtonCells[4] = {0x23, 0x1e, 0x19, 0x0};

const u16 gDogIconCells[4] = {0x44, 0x3f, 0x3a, 0};

// Steps the accessory list: touches, the detail view and going back
void UpdateAccessoryListSceneMain(struct AccessoryListScene *list) {
    s32 state;
    struct ListScroll *savedScroll;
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
    s32 changed;
    void *dog;
    s32 dogIndex;
    s32 dogIndex2;

    state = list->mState;
    savedScroll = &list->mSavedScroll;
    switch (state) {
        case ACCESSORY_STATE_INPUT:
            UpdateScrollList(&list->mList);
            console = gConsole;
            if (console->mKeepPress == 1) {
                touchY = gTouchState.mY;
                list->mTouchX = gTouchState.mX;
                list->mTouchY = touchY;
                list->mState = ACCESSORY_STATE_BACK;
                return;
            }
            if (console->mSubTouchEnabled == 0) {
                return;
            }
            rect = FindRectAtPoint(2, gTouchState.mX, gTouchState.mY);
            list->mButtonRow = -1;
            list->mButtonDog = -1;
            list->mIconRow = -1;
            if ((gTouchState.mFlags & 2) == 0) {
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
                if (TryToggleDogAccessory(list, buttonRowCell) == 0) {
                    return;
                }
                SetCellOffset(2, (u16) (buttonRowCell + gDogIconCells[list->mButtonDog]), 1, 1);
                SetCellOffset(2, (u16) (buttonRowCell + gWearButtonCells[list->mButtonDog]), 1, 1);
                SetCellOffset(2, (u16) (buttonRowCell + gWornMarkCells[list->mButtonDog]), 1, 1);
                list->mState = ACCESSORY_STATE_PRESSED;
                SetKeepTouchEnabled(0);
                savedScroll->mScroll = list->mList.mScroll;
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
            PlayCommonSound(0x18);
            SetCellImage(2, iconRowCell + 0xc, GetCellImage(2, 0x11));
            savedScroll->mScroll = list->mList.mScroll;
            list->mState = ACCESSORY_STATE_PRESSED;
            SetKeepTouchEnabled(0);
            return;
        case ACCESSORY_STATE_PRESSED:
            list->mWaitFrames++;
            if (list->mWaitFrames <= 0xa) {
                return;
            }
            releasedRow = list->mButtonRow;
            if (releasedRow >= 0) {
                releasedRowCell = GetScrollListRowSlot(&list->mList, releasedRow);
                SetCellOffset(2, (u16) (releasedRowCell + gDogIconCells[list->mButtonDog]), 0, 0);
                SetCellOffset(2, (u16) (releasedRowCell + gWearButtonCells[list->mButtonDog]), 0, 0);
                SetCellOffset(2, (u16) (releasedRowCell + gWornMarkCells[list->mButtonDog]), 0, 0);
                list->mWaitFrames = 0;
                list->mState = ACCESSORY_STATE_INPUT;
                SetKeepTouchEnabled(1);
                return;
            }
            releasedIconRow = list->mIconRow;
            if (releasedIconRow < 0) {
                return;
            }
            releasedIconRowCell = GetScrollListRowSlot(&list->mList, releasedIconRow);
            SetCellImage(2, releasedIconRowCell + 0xc, GetCellImage(2, 0x12));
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
            if (gConsole->mKeepPressDone != 1) {
                return;
            }
            changed = 0;
            for (dogSlot = 0; dogSlot < 3; dogSlot++) {
                dog = GetDogObject((s16) (u32) dogSlot);
                if (dog != NULL && IsGuestDog((s16) dogSlot) == 0 &&
                    list->mStartWornItemIds[dogSlot] != GetDogWornItemId(dog)) {
                    changed = 1;
                    break;
                }
            }
            if (changed != 0) {
                list->mState = ACCESSORY_STATE_CHANGED;
                OpenMessageWindow(0, 0x4b0, 0, 0, 0);
                return;
            }
            RequestItemGroupScene();
            return;
        case ACCESSORY_STATE_DETAIL_IN:
            list->mDetailX += 0x20;
            SetCellOffset(2, 0x18, list->mDetailX, 0);
            SetCellOffset(2, 0x52, list->mDetailX, 0);
            SetCellOffset(2, 0x53, list->mDetailX, 0);
            if (list->mDetailX <= 0) {
                return;
            }
            list->mDetailX = 0;
            list->mState = ACCESSORY_STATE_DETAIL;
            SetKeepTouchEnabled(1);
            return;
        case ACCESSORY_STATE_DETAIL:
            if (gConsole->mKeepPressDone != 1) {
                return;
            }
            SetKeepTouchEnabled(0);
            list->mState = ACCESSORY_STATE_DETAIL_OUT;
            return;
        case ACCESSORY_STATE_DETAIL_OUT:
            list->mDetailX -= 0x20;
            SetCellOffset(2, 0x18, list->mDetailX, 0);
            SetCellOffset(2, 0x52, list->mDetailX, 0);
            SetCellOffset(2, 0x53, list->mDetailX, 0);
            if (list->mDetailX < -0xff) {
                list->mDetailX = -0xff;
                list->mState = ACCESSORY_STATE_DETAIL_END;
            }
            return;
        case ACCESSORY_STATE_DETAIL_END:
            SetKeepTouchEnabled(1);
            list->mState = ACCESSORY_STATE_INPUT;
            return;
        case ACCESSORY_STATE_CHANGED:
            if (gMessageWindow->mState != 2) {
                return;
            }
            WriteSaveEntryFooter(0, 0, 0);
            for (dogIndex = 0; dogIndex < 3; dogIndex++) {
                WriteBackDog((s8) dogIndex);
                WriteSaveEntryFooter(1, (u16) (s16) dogIndex, 0);
            }
            StartSaveQueue();
            QueueSaveEntry(0, 0, 0, 1);
            for (dogIndex2 = 0; dogIndex2 < 3; dogIndex2++) {
                QueueSaveEntry(1, (u16) (s16) dogIndex2, 0, 1);
            }
            WaitSaveQueue();
            list->mState = ACCESSORY_STATE_CHANGED_END;
            CloseMessageWindow();
            return;
        case ACCESSORY_STATE_CHANGED_END:
            if (gMessageWindow->mIsClosed == 0) {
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
    if (gConsole->mState == 3) {
        offset = 0;
    }
    reg_G2S_DB_BG2OFS = 0x1ff0000 & (offset << 0x10);
    if (list->mIsDetailBgPending != 0) {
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
        case 0:
        case 1:
        case 2:
        case 3:
        default:
            break;
    }
}

void AccessoryListSceneAfterTransfer(struct AccessoryListScene *list) {
    s32 shown;

    shown = 0;
    if (gConsole->mState != 2) {
        return;
    }
    switch (list->mState) {
        case ACCESSORY_STATE_DETAIL_IN:
        case ACCESSORY_STATE_DETAIL:
        case ACCESSORY_STATE_DETAIL_OUT:
            shown = 1;
            break;
    }
    SetConsolePlanesVisible(2, 8, shown);
}

void SetupAccessoryListSceneEnter(struct AccessoryListScene *list) {
    if (gConsole->mPrevScene != 0xb) {
        return;
    }
    RequestCircleGrowWipe(0x14, list->mTouchX, list->mTouchY);
}

void UpdateAccessoryListSceneEnter(struct AccessoryListScene *list) {
    if (gConsole->mPrevScene == 0xb && IsCircleWipeDone() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
    RequestCircleWipeEnd();
    LoadConsoleSubScreenMap(0xe, "/item_detail_bg.NSCR", 3);
    QueueSubBgScreenTransfer(3, gConsole->mLayers[2].mBgImage.mScreenMaps[3], 0, 0x800);
    list->mDetailX = -0xff;
    list->mIsDetailBgPending = TRUE;
    list->mDetailTextBox =
        CreateBgTextBox(0, 3, gConsole->mLayers[2].mBgImage.mScreenMaps[3], 5, 0xa, 0x16, 8, 0xe0, 0, 0xe0);
}

void SetupAccessoryListSceneLeave(struct AccessoryListScene *list) {
    s32 dogSlot;

    list->mDetailX = 0;
    LoadConsoleSubScreenMap(0xe, "item_list_accessories_bg.NSCR", 2);
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        WriteBackDog((s8) dogSlot);
    }
}

void UpdateAccessoryListSceneLeave(void) {
    struct Console *console;

    console = gConsole;
    if (console->mNextScene == 0xb) {
        if (console->mFadeLevel == 0) {
            console->mLeaveDone = 1;
        }
    } else {
        console->mLeaveDone = 1;
    }
}
