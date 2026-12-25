#include "Menu/keep_item_display.h"
#include "Shop/shop_item_lists.h"
#include "Field/field_items_and_touch.h"
#include "Menu/item_group_scene.h"
#include "Graphics/cell_layout_geometry.h"
#include "registers.h"
#include "Field/field_state_control.h"
#include "Menu/console_scene_switching.h"
#include "Item/item_table.h"
#include "Item/item_object_manager.h"
#include "Item/item_icons_and_counts.h"

u16 gKeepBackButtonCells[4] = {0x17, 0x18, 0xffff, 0};
u16 gKeepItemCells[6] = {0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0xffff};

BOOL LoadKeepItemIcon(void) {
    struct Console *console;
    struct CellLayer *layers;
    BOOL isDone;
    struct CellLayer *mainLayer;
    s32 itemId;
    char *itemStem;
    s32 archiveId;

    console = gConsole;
    isDone = TRUE;
    layers = console->mLayers;
    mainLayer = &layers[1];
    if (!console->mKeep.mOtherButtonsHidden && (itemId = gFieldControl->mSavedItemId) >= 0) {
        if (mainLayer->mTransferPending) {
            isDone = FALSE;
        } else {
            itemStem = GetItemStem(0, itemId);
            if (IsConsoleHeapRecorded()) {
                archiveId = GetItemIconArchiveId(FindItem(0, itemId)->mCategory);
                LoadConsoleArchive(archiveId);
                LoadCellImage(archiveId, 1, 0x1b, itemStem, 2);
                SetCellPalette(1, 0x1b, 2);
            }
        }
    }
    return isDone;
}

// Shows the Keep's item cells for the item state and screen
void UpdateKeepItemCells(struct KeepState *keep) {
    s32 shownState;
    s32 itemState;
    BOOL state2CellShown;
    BOOL state1CellShown;
    BOOL onMain;
    s32 buttonState;
    BOOL onSub;
    BOOL subVisible;

    shownState = 0;
    if (keep->mOtherButtonsHidden) {
        if (gConsole->mScene == SCENE_IDLE) {
            return;
        }
        SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x19, shownState);
        SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x1a, shownState);
        SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x1b, shownState);
        SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x1d, shownState);
        SetCellVisible(CELL_LAYER_SUB_KEEP, 0x1d, shownState);
        HideButton(&keep->mMainItemButton);
        HideButton(&keep->mSubItemButton);
        return;
    }
    itemState = 0;
    if (gItemManager != NULL) {
        itemState = GetFieldItemState();
    }
    switch (itemState) {
        case 0:
            shownState = 0;
            break;
        case 1:
            keep->mItemIconVisible = FALSE;
            shownState = 1;
            break;
        case 2:
            shownState = 2;
            if (keep->mTouchOnMain) {
                keep->mItemIconVisible = TRUE;
                if (!keep->mPrevItemIconVisible) {
                    keep->mItemIconPending = TRUE;
                }
            } else {
                keep->mItemIconVisible = FALSE;
            }
            break;
    }
    if (keep->mItemIconPending && LoadKeepItemIcon()) {
        keep->mItemIconPending = FALSE;
    }
    state2CellShown = FALSE;
    state1CellShown = FALSE;
    if (shownState != 1) {
        if (shownState == 2) {
            state2CellShown = TRUE;
        }
    } else {
        state1CellShown = TRUE;
    }
    if (!keep->mTouchOnMain) {
        state1CellShown = FALSE;
        state2CellShown = FALSE;
    }
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x19, state2CellShown);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x1a, state1CellShown);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x1b, keep->mItemIconVisible);
    keep->mPrevItemIconVisible = keep->mItemIconVisible;
    onMain = keep->mTouchOnMain;
    buttonState = keep->mMainItemButton.mState;
    onSub = (onMain == FALSE);
    if (buttonState == 4) {
        SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x1c, onMain);
    } else {
        SetButtonVisible(&keep->mMainItemButton, onMain);
    }
    if (keep->mSubItemButton.mState == BUTTON_STATE_DISABLED) {
        SetCellVisible(CELL_LAYER_SUB_KEEP, 0x1c, onSub);
    } else {
        SetButtonVisible(&keep->mSubItemButton, onSub);
    }
    if (gConsole->mScene == SCENE_HOME) {
        SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x1d, FALSE);
        SetCellVisible(CELL_LAYER_SUB_KEEP, 0x1d, FALSE);
        return;
    }
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x1d, keep->mTouchOnMain);
    subVisible = (keep->mTouchOnMain == 0);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x1d, subVisible);
}

void HideKeepCells(struct KeepState *keep) {
    s32 subIndex;
    s32 mainIndex;

    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x19, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x1a, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x1b, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 1, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 2, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 3, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 4, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 5, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 6, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 7, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 8, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 9, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0xb, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0xc, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0xa, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x1b, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x1f, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x20, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x22, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x21, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x18, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x24, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x25, FALSE);
    for (subIndex = 0; subIndex < 0xa; subIndex++) {
        SetCellVisible(CELL_LAYER_SUB_KEEP, (u16) (subIndex + 0xd), FALSE);
    }
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x1f, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x20, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x22, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x21, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x18, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x24, FALSE);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x25, FALSE);
    for (mainIndex = 0; mainIndex < 0xa; mainIndex++) {
        SetCellVisible(CELL_LAYER_MAIN_KEEP, (u16) (mainIndex + 0xd), FALSE);
    }
}

void ShowKeepNumber(u32 value) {
    s32 index;
    s32 digitCount;
    u32 divisor;
    s32 digitIndex;
    s32 zeroCell;
    s32 padIndex;
    s32 hideIndex;
    s32 rightX;
    s32 shift;
    s32 moveIndex;
    u16 digitCells[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    u16 sourceCells[10] = {0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16};

    divisor = 1;
    for (index = 0; index < 9; index++) {
        SetCellVisible(CELL_LAYER_SUB_KEEP, digitCells[index], divisor);
    }
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0xb, TRUE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0xc, TRUE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0xa, TRUE);
    digitCount = CountDigits(value, 9);
    for (digitIndex = 0; digitIndex < digitCount; digitIndex++) {
        SetCellImage(CELL_LAYER_SUB_KEEP, digitCells[digitIndex],
                     GetCellImage(CELL_LAYER_SUB_KEEP, sourceCells[value / divisor % 10]));
        divisor *= 0xa;
    }
    padIndex = digitCount;
    if (digitCount < 9) {
        zeroCell = sourceCells[0];
        do {
            SetCellImage(CELL_LAYER_SUB_KEEP, digitCells[padIndex], GetCellImage(CELL_LAYER_SUB_KEEP, zeroCell));
            padIndex++;
        } while (padIndex < 9);
    }
    if (digitCount < 3) {
        digitCount = 3;
    }
    for (hideIndex = digitCount; hideIndex < 9; hideIndex++) {
        SetCellVisible(CELL_LAYER_SUB_KEEP, digitCells[hideIndex], FALSE);
    }
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0xc, FALSE);
    if (value < 0x186a0) {
        SetCellVisible(CELL_LAYER_SUB_KEEP, 0xb, FALSE);
    }
    rightX = GetCellLayoutX(CELL_LAYER_SUB_KEEP, 9);
    shift = rightX - GetCellLayoutX(CELL_LAYER_SUB_KEEP, digitCells[digitCount - 1]);
    for (moveIndex = 0; moveIndex < 9; moveIndex++) {
        SetCellOffset(CELL_LAYER_SUB_KEEP, digitCells[moveIndex], shift, 0);
    }
    SetCellOffset(CELL_LAYER_SUB_KEEP, 0xb, shift, 0);
    SetCellOffset(CELL_LAYER_SUB_KEEP, 0xc, shift, 0);
    SetCellOffset(CELL_LAYER_SUB_KEEP, 0xa, shift, 0);
}

void HideKeepNumber(void) {
    SetCellVisible(CELL_LAYER_SUB_KEEP, 1, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 2, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 3, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 4, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 5, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 6, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 7, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 8, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 9, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0xb, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0xc, FALSE);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0xa, FALSE);
}

void InitKeep(struct KeepState *keep, BOOL isEnabled) {
    s32 flag;
    volatile u16 zero;

    zero = 0;
    MIi_CpuClear16(zero, keep, 0x22c);
    keep->mEnabled = isEnabled;
    flag = 1;
    keep->mTouchEnabled = flag;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        flag = 0;
    }
    keep->mTouchOnMain = flag;
    keep->mWirelessCellBlinking = FALSE;
    keep->mWirelessBlinkTimer = 0;
    keep->mItemIconVisible = FALSE;
    keep->mPrevItemIconVisible = FALSE;
    keep->mItemIconPending = FALSE;
    keep->mMainTrickButtonVisible = FALSE;
    keep->mSubTrickButtonVisible = FALSE;
    keep->mBackButtonVisible = TRUE;
    keep->mUseAltBackButton = FALSE;
    InitButton(&keep->mSubBackButton, CELL_LAYER_SUB_KEEP, 0x17, FALSE, 0, 0, TRUE, 2, 2, 0xa, 0xa);
    InitButton(&keep->mMainBackButton, CELL_LAYER_MAIN_KEEP, 0x17, FALSE, 0, 0, TRUE, 2, 2, 0xa, 0xa);
    InitButton(&keep->mSubItemButton, CELL_LAYER_SUB_KEEP, 0x1c, FALSE, 0, 0, TRUE, 2, 2, 0xa, 0xa);
    InitButton(&keep->mMainItemButton, CELL_LAYER_MAIN_KEEP, 0x1c, FALSE, 0, 0, TRUE, 2, 2, 0xa, 0xa);
    InitButton(&keep->mTrickButton, CELL_LAYER_MAIN_KEEP, 0x1e, FALSE, 0, 0, TRUE, 2, 2, 0xa, 0xa);
}

void SetupKeep(struct KeepState *keep) {
    if (keep->mEnabled) {
        keep->mBackButtonVisible = TRUE;
        keep->mTouchEnabled = TRUE;
        keep->mItemIconPending = FALSE;
        HideKeepCells(keep);
        ShowKeepNumber(gConsole->mMoney);
        HideMoneyCounter();
        gConsole->mKeep.mOtherButtonsHidden = TRUE;
        InitSlideByOffset(&keep->mSubBackSlide, CELL_LAYER_SUB_KEEP, gKeepBackButtonCells, 0x17, -0x40, 0, 0x10);
        InitSlideByOffset(&keep->mMainBackSlide, CELL_LAYER_MAIN_KEEP, gKeepBackButtonCells, 0x17, -0x40, 0, 0x10);
        InitSlide(&keep->mSubItemSlide, CELL_LAYER_SUB_KEEP, gKeepItemCells, 0x1c, -0x61, 0x36, 0x10);
        InitSlide(&keep->mMainItemSlide, CELL_LAYER_MAIN_KEEP, gKeepItemCells, 0x1c, -0x61, 0x36, 0x10);
        PlaceSlideIn(&keep->mSubBackSlide);
        PlaceSlideIn(&keep->mMainBackSlide);
        PlaceSlideIn(&keep->mSubItemSlide);
        PlaceSlideIn(&keep->mMainItemSlide);
        SetKeepBlink(KEEP_BLINK_NONE);
        return;
    }
    SetLayerVisible(1, FALSE);
    SetLayerVisible(3, FALSE);
}
