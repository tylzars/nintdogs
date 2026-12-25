#include "Menu/item_list_scene.h"
#include "Text/layout_text_box_printing.h"
#include "Dog/dog_slot_lookup.h"
#include "Shop/shop_item_lists.h"
#include "Menu/console_frame_update.h"
#include "Text/text_box_drawing.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "Sound/sound_effect_players.h"
#include "registers.h"
#include "Menu/message_window_slides.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_state_control.h"
#include "Item/item_icons_and_counts.h"
#include "Menu/dog_select_scene.h"

#define ITEM_LIST_ROW_NONE (-1)

struct SceneHandlers gItemListSceneHandlers = {0,
                                               '----',
                                               'Item',
                                               InitItemListScene,
                                               NopUpdateItemListScene,
                                               SetupItemListSceneMain,
                                               UpdateItemListSceneMain,
                                               ItemListSceneBeforeTransfer,
                                               (s32(*)()) ItemListSceneAfterTransfer,
                                               SetupItemListSceneEnter,
                                               UpdateItemListSceneEnter,
                                               SetupItemListSceneLeave,
                                               UpdateItemListSceneLeave};

static inline void ClearItemCountText(struct ItemCountText *countText) {
    u16 *text = (u16 *) countText;

    text[0] = 0;
    text[1] = 0;
    text[2] = 0;
    text[3] = 0;
}

void DrawItemListRow(s32 row, s32 itemIndex) {
    s32 count;
    struct ItemEntry *item;
    struct ItemListScene *scene;
    u16 iconCell;
    u16 boxKey;
    u16 labelIndex;
    u16 *text;
    s32 tens;
    struct ItemCountText countText;

    scene = (struct ItemListScene *) gConsole->mSceneWork;
    iconCell = row + 0xf;
    boxKey = row;
    labelIndex = row + 6;
    if (itemIndex < 0 || itemIndex >= 0x46) {
        itemIndex = 0;
    }
    item = &scene->mItems[itemIndex];
    count = item->mCount;
    ClearItemCountText(&countText);
    text = CopyConsoleMessage(2, 0, item->mMessageId, 0);
    ClearTextBoxByKey(0, boxKey);
    PrintTextBox(0, gConsole->mLayers[2].mLabelLayout, boxKey, labelIndex, text);
    countText.mTimesSign = 'x';
    tens = count / 0xa;
    countText.mTensDigit = tens % 0xa + '0';
    countText.mOnesDigit = count % 0xa + '0';
    countText.mTerminator = 0;
    PrintTextBoxFixedPitch(0, gConsole->mLayers[2].mLabelLayout, boxKey, boxKey, &countText, 7);
    LoadCellImage(scene->mIconArchiveId, 2, iconCell, item->mIconName, row + 8);
}

void InitItemListScene(struct ItemListScene *scene) {
    s32 boxKey;
    struct ItemListSceneRequest *request;
    struct ItemScrollTable *scrolls;
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    NNSG2dBinaryFileHeader *labelLayout;
    void *cells;
    NNSG2dBinaryFileHeader *palette;
    s32 mode;
    s32 startItemId;
    s32 startIndex;

    request = &scene->mRequest;
    scrolls = &scene->mSavedScroll;
    scene->mIconArchiveId = GetItemIconArchiveId(scene->mRequest.mCategory);
    LoadConsoleArchive(scene->mIconArchiveId);
    LoadConsoleArchive(CONSOLE_ARCHIVE_ITEM_LIST);
    rects = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_LIST, "/item_list.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_LIST, "/item_list.bncl");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_LIST, "/item_list.bnll");
    cells = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_LIST, "/item_list.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_ITEM_LIST, "/item_list.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(CELL_LAYER_SUB, cells);
    SetLayerPalette(2, palette);
    SetConsoleMessageFile(2, 0, MESSAGE_FILE_ITEM);
    LoadConsoleSubBg(CONSOLE_ARCHIVE_ITEM_LIST, "/item_list_bg.NCLR", "/item_list_bg.NCGR", "/item_list_mask_bg.NSCR",
                     "/item_list_scroll_bg.NSCR");
    gConsole->mTextBoxPool.mSubBgSetupKind = 7;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    scene->mPanelScrollX = 0;
    scene->mPanelSetupPending = FALSE;
    ResetTextBoxes();
    FindOrCreateObjTextBox(0, cells, cellLayout, 6, 0);
    ClearTextBoxByKey(0, 6);
    for (boxKey = 0; boxKey < 6; boxKey++) {
        FindOrCreateObjTextBox(0, cells, cellLayout, boxKey, 0);
        ClearTextBoxByKey(0, boxKey);
    }
    SetLayerCellPriorities(1, 1);
    SetLayerCellPriorities(0, 1);
    SetLayerCellPriorities(3, 1);
    SetLayerCellPriorities(2, 3);
    SetLayerCellPriority(2, 6, 1);
    SetLayerCellPriority(2, 0x27, 1);
    SetLayerCellPriority(2, 0x28, 1);
    mode = request->mMode;
    if (mode == 0) {
        scene->mItemCount = CopyOwnedItems(request->mCategory, scene->mItems, 0x46);
    } else if (mode == 2) {
        scene->mItemCount = CollectFilteredItems(scene->mItems, 0x46, request->mCategory);
    } else if (mode == 1) {
        scene->mItemCount = CollectUnwornItems(scene->mItems, 0x46, request->mCategory);
    }
    startItemId = request->mStartItemId;
    if (startItemId != -1 && (startIndex = FindItemIndexById(scene->mItems, scene->mItemCount, startItemId)) >= 0) {
        scrolls->mScrollByKind[request->mCategory] = startIndex;
    }
    {
        u16 cellBases[4] = {0xf, 7, 0, 0x15};
        struct ScrollBarLayout listRect = {0x1e, 0, 0x4c, 0x8a};
        InitScrollList(&scene->mList, DrawItemListRow, &listRect, cellBases, 4, 6, 0x24, scene->mItemCount,
                       (s16) scrolls->mScrollByKind[request->mCategory]);
    }
    SetCellVisible(CELL_LAYER_SUB, 0xd, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0xe, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0x1b, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0x1c, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0x1d, FALSE);
    SetCellOffset(CELL_LAYER_SUB, 6, -0xff, 0);
    SetCellOffset(CELL_LAYER_SUB, 0x27, -0xff, 0);
    SetCellOffset(CELL_LAYER_SUB, 0x28, -0xff, 0);
    SetKeepTouchEnabled(FALSE);
}

void NopUpdateItemListScene(void) {}

void SetupItemListSceneMain(struct ItemListScene *scene) {
    SetKeepTouchEnabled(TRUE);
    scene->mStateFrames = 0;
    scene->mState = ITEM_LIST_STATE_INPUT;
}

void UpdateItemListSceneMain(struct ItemListScene *scene) {
    s32 state;
    s32 *category;
    struct ItemScrollTable *scrolls;
    BOOL busy;
    s32 boxState;
    struct Console *console;
    s32 rect;
    s32 row;
    s32 detailRow;
    s32 detailSlot;
    struct ItemEntry *item;
    s32 rowSlot;
    s32 touchY;
    s32 pendingRow;
    s32 detailButton;
    struct ItemEntry *openItem;
    struct ItemEntry *detailItem;
    void *description;
    u16 *name;

    state = scene->mState;
    category = &scene->mRequest.mCategory;
    scrolls = &scene->mSavedScroll;
    switch (state) {
        case ITEM_LIST_STATE_INPUT:
            busy = TRUE;
            boxState = gMessageWindow->mState;
            if (boxState != MESSAGE_WINDOW_STATE_SLIDE_IN && boxState != MESSAGE_WINDOW_STATE_SLIDE_OUT) {
                busy = FALSE;
            }
            if (busy) {
                SetKeepTouchEnabled(FALSE);
                return;
            }
            SetKeepTouchEnabled(TRUE);
            UpdateScrollList(&scene->mList);
            console = gConsole;
            if (console->mKeepPress == KEEP_PRESS_BACK) {
                touchY = gTouchState.mY;
                scene->mTouchX = gTouchState.mX;
                scene->mTouchY = touchY;
                scene->mState = ITEM_LIST_STATE_BACK;
                return;
            }
            if (!console->mSubTouchEnabled) {
                return;
            }
            rect = FindRectAtPoint(CELL_LAYER_SUB, gTouchState.mX, gTouchState.mY);
            scene->mTouchedRow = ITEM_LIST_ROW_NONE;
            scene->mTouchedDetailRow = ITEM_LIST_ROW_NONE;
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
                return;
            }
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
                case 7:
                    scene->mTouchedDetailRow = 0;
                    break;
                case 8:
                    scene->mTouchedDetailRow = 1;
                    break;
                case 9:
                    scene->mTouchedDetailRow = 2;
                    break;
                case 0xa:
                    scene->mTouchedDetailRow = 3;
                    break;
            }
            row = scene->mTouchedRow;
            if (row >= 0) {
                scene->mTouchedItemIndex = GetScrollListItemIndex(&scene->mList, row);
                if (scene->mTouchedItemIndex < 0) {
                    return;
                }
                rowSlot = GetScrollListRowSlot(&scene->mList, scene->mTouchedRow);
                item = &scene->mItems[scene->mTouchedItemIndex];
                PlayItemPickSound(item->mKind, item->mId);
                SetCellOffset(CELL_LAYER_SUB, 0x1d, 0, (s16) (scene->mTouchedRow * 0x24));
                SetCellVisible(CELL_LAYER_SUB, 0x1d, TRUE);
                SetCellImage(CELL_LAYER_SUB, rowSlot + 7, GetCellImage(CELL_LAYER_SUB, 0xd));
                scrolls->mScrollByKind[*category] = scene->mList.mScroll;
                scene->mState = ITEM_LIST_STATE_PRESSED;
                SetKeepTouchEnabled(FALSE);
                return;
            }
            detailRow = scene->mTouchedDetailRow;
            if (detailRow < 0) {
                return;
            }
            scene->mTouchedItemIndex = GetScrollListItemIndex(&scene->mList, detailRow);
            if (scene->mTouchedItemIndex < 0) {
                return;
            }
            detailSlot = GetScrollListRowSlot(&scene->mList, scene->mTouchedDetailRow);
            PlayCommonSound(COMMON_SOUND_ROW_ICON_PRESS);
            SetCellImage(CELL_LAYER_SUB, detailSlot + 0x15, GetCellImage(CELL_LAYER_SUB, 0x1b));
            scrolls->mScrollByKind[*category] = scene->mList.mScroll;
            scene->mState = ITEM_LIST_STATE_PRESSED;
            SetKeepTouchEnabled(FALSE);
            return;
        case ITEM_LIST_STATE_PRESSED:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            if (scene->mTouchedRow >= 0) {
                openItem = &scene->mItems[scene->mTouchedItemIndex];
                scene->mStateFrames = 0;
                scene->mState = ITEM_LIST_STATE_DONE;
                SetCellVisible(CELL_LAYER_SUB, 0x1d, FALSE);
                SetPickedItem(openItem->mKind, openItem->mId);
                gConsole->mActionRequested = CONSOLE_ACTION_PICK_ITEM;
                return;
            }
            pendingRow = scene->mTouchedDetailRow;
            if (pendingRow < 0) {
                return;
            }
            detailButton = GetScrollListRowSlot(&scene->mList, pendingRow);
            SetCellImage(CELL_LAYER_SUB, detailButton + 0x15, GetCellImage(CELL_LAYER_SUB, 0x1c));
            scene->mStateFrames = 0;
            scene->mState = ITEM_LIST_STATE_OPEN_DETAIL;
            return;
        case ITEM_LIST_STATE_OPEN_DETAIL:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            detailItem = &scene->mItems[scene->mTouchedItemIndex];
            description = CopyConsoleMessage(2, 0, detailItem->mMessageId, 2);
            FillBgTextBox(0, scene->mDetailTextBox, 0xb);
            PrintBgTextBox(0, GetLayerLabelLayout(2), scene->mDetailTextBox, 0xd, description);
            name = CopyConsoleMessage(2, 0, detailItem->mMessageId, 0);
            ClearTextBoxByKey(0, 6);
            PrintTextBox(0, GetLayerLabelLayout(2), 6, 0xc, name);
            LoadCellImage(scene->mIconArchiveId, 2, 0x28, detailItem->mIconName, 7);
            scene->mStateFrames = 0;
            scene->mState = ITEM_LIST_STATE_DETAIL_IN;
            SetKeepTouchEnabled(FALSE);
            return;
        case ITEM_LIST_STATE_BACK:
            if (gConsole->mKeepPressDone != KEEP_PRESS_BACK) {
                return;
            }
            RequestItemGroupScene();
            return;
        case ITEM_LIST_STATE_DETAIL_IN:
            scene->mPanelScrollX += 0x20;
            SetCellOffset(CELL_LAYER_SUB, 6, scene->mPanelScrollX, 0);
            SetCellOffset(CELL_LAYER_SUB, 0x27, scene->mPanelScrollX, 0);
            SetCellOffset(CELL_LAYER_SUB, 0x28, scene->mPanelScrollX, 0);
            if (scene->mPanelScrollX <= 0) {
                return;
            }
            scene->mPanelScrollX = 0;
            scene->mState = ITEM_LIST_STATE_DETAIL;
            SetKeepTouchEnabled(TRUE);
            return;
        case ITEM_LIST_STATE_DETAIL:
            if (gConsole->mKeepPressDone != KEEP_PRESS_BACK) {
                return;
            }
            SetKeepTouchEnabled(FALSE);
            scene->mState = ITEM_LIST_STATE_DETAIL_OUT;
            return;
        case ITEM_LIST_STATE_DETAIL_OUT:
            scene->mPanelScrollX -= 0x20;
            SetCellOffset(CELL_LAYER_SUB, 6, scene->mPanelScrollX, 0);
            SetCellOffset(CELL_LAYER_SUB, 0x27, scene->mPanelScrollX, 0);
            SetCellOffset(CELL_LAYER_SUB, 0x28, scene->mPanelScrollX, 0);
            if (scene->mPanelScrollX < -0xff) {
                scene->mPanelScrollX = -0xff;
                scene->mState = ITEM_LIST_STATE_DETAIL_END;
            }
            return;
        case ITEM_LIST_STATE_DETAIL_END:
            SetKeepTouchEnabled(TRUE);
            scene->mState = ITEM_LIST_STATE_INPUT;
            return;
        default:
            return;
    }
}

void ItemListSceneBeforeTransfer(struct ItemListScene *scene) {
    s32 listPos;
    s32 offsetY;

    listPos = GetScrollListOffsetY(&scene->mList);
    offsetY = -0x20 - listPos % 0x48;
    if (gConsole->mState == CONSOLE_STATE_LEAVE) {
        offsetY = 0;
    }
    reg_G2S_DB_BG2OFS = 0x1ff0000 & (offsetY << 0x10);
    if (scene->mPanelSetupPending) {
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x704;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
        scene->mPanelSetupPending = FALSE;
    }
    reg_G2S_DB_BG3OFS = -scene->mPanelScrollX & 0x1ff;
    switch (scene->mState) {
        case ITEM_LIST_STATE_DETAIL_IN:
        case ITEM_LIST_STATE_DETAIL:
        case ITEM_LIST_STATE_DETAIL_OUT:
            reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x18;
            reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x17;
            reg_G2S_DB_WIN0H = (scene->mPanelScrollX + 0xff) & 0xff;
            reg_G2S_DB_WIN0V = 0x20b0;
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
            break;
        case ITEM_LIST_STATE_DETAIL_END:
            reg_GXS_DB_DISPCNT &= ~0xe000;
            break;
    }
}

void ItemListSceneAfterTransfer(struct ItemListScene *scene) {
    BOOL visible;

    visible = FALSE;
    if (gConsole->mState != CONSOLE_STATE_MAIN) {
        return;
    }
    switch (scene->mState) {
        case ITEM_LIST_STATE_DETAIL_IN:
        case ITEM_LIST_STATE_DETAIL:
        case ITEM_LIST_STATE_DETAIL_OUT:
            visible = TRUE;
            break;
    }
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG3, visible);
}

void SetupItemListSceneEnter(struct ItemListScene *scene) {
    if (gConsole->mPrevScene != SCENE_ITEM_GROUP) {
        return;
    }
    RequestCircleGrowWipe(0x14, scene->mTouchX, scene->mTouchY);
}

void UpdateItemListSceneEnter(struct ItemListScene *scene) {
    if (gConsole->mPrevScene == SCENE_ITEM_GROUP && !IsCircleWipeDone()) {
        return;
    }
    FinishConsoleSceneEnter();
    RequestCircleWipeEnd();
    LoadConsoleSubScreenMap(CONSOLE_ARCHIVE_ITEM_LIST, "/item_detail_bg.NSCR", 3);
    QueueSubBgScreenTransfer(3, gConsole->mLayers[2].mBgImage.mScreenMaps[3], 0, 0x800);
    scene->mPanelScrollX = -0xff;
    scene->mPanelSetupPending = TRUE;
    scene->mDetailTextBox =
        CreateBgTextBox(0, 3, gConsole->mLayers[2].mBgImage.mScreenMaps[3], 5, 0xa, 0x16, 8, 0xe0, 0, 0xe0);
}

void SetupItemListSceneLeave(struct ItemListScene *scene) {
    scene->mPanelScrollX = 0;
    LoadConsoleSubScreenMap(CONSOLE_ARCHIVE_ITEM_LIST, "/item_list_bg.NSCR", 2);
}

void UpdateItemListSceneLeave(void) {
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
