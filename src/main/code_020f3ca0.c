#include "main/code_020f3ca0.h"
#include "code_0206cbc4.h"
#include "code_0209a5a0.h"
#include "main/code_020dbb00.h"
#include "main/code_020fe530.h"
#include "main/code_02102e30.h"
#include "registers.h"
#include "main/code_020dc7dc.h"
#include "main/code_020ee564.h"
#include "main/data_021479ec.h"
#include "code_020a60fc.h"

u16 gKeepBackButtonCells[4] = {0x17, 0x18, 0xffff, 0};
u16 gKeepItemCells[6] = {0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0xffff};

BOOL LoadKeepItemIcon(void) {
    struct Console *console;
    struct CellLayer *layers;
    s32 isDone;
    struct CellLayer *mainLayout;
    s32 itemId;
    char *itemStem;
    s32 archiveId;

    console = gConsole;
    isDone = 1;
    layers = console->mLayers;
    mainLayout = &layers[1];
    if (!console->mKeep.mOtherButtonsHidden && (itemId = gFieldControl->mSavedItemId) >= 0) {
        if (mainLayout->mTransferPending) {
            isDone = 0;
        } else {
            itemStem = GetItemStem(0, itemId);
            if (IsConsoleHeapRecorded()) {
                archiveId = GetItemIconArchiveId(FindItem(0, itemId)->mCategory);
                LoadConsoleArchive(archiveId);
                LoadCellImage(archiveId, 1, 0x1b, itemStem, 2);
                SetCellPalette(isDone, 0x1b, 2);
            }
        }
    }
    return isDone;
}

// Shows the Keep's item cells for the item state and screen
void UpdateKeepItemCells(struct KeepState *keep) {
    s32 shownState;
    s32 itemState;
    BOOL rememberedShown;
    BOOL itemShown;
    BOOL onMain;
    s32 buttonState;
    BOOL onSub;
    BOOL subVisible;

    shownState = 0;
    if (keep->mOtherButtonsHidden) {
        if (gConsole->mScene == SCENE_IDLE) {
            return;
        }
        SetCellVisible(1, 0x19, shownState);
        SetCellVisible(1, 0x1a, shownState);
        SetCellVisible(1, 0x1b, shownState);
        SetCellVisible(1, 0x1d, shownState);
        SetCellVisible(3, 0x1d, shownState);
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
            if (keep->mTouchOnMain != 0) {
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
    rememberedShown = FALSE;
    itemShown = FALSE;
    if (shownState != 1) {
        if (shownState == 2) {
            rememberedShown = TRUE;
        }
    } else {
        itemShown = TRUE;
    }
    if (keep->mTouchOnMain == 0) {
        itemShown = FALSE;
        rememberedShown = FALSE;
    }
    SetCellVisible(1, 0x19, rememberedShown);
    SetCellVisible(1, 0x1a, itemShown);
    SetCellVisible(1, 0x1b, (keep->mItemIconVisible));
    keep->mPrevItemIconVisible = keep->mItemIconVisible;
    onMain = keep->mTouchOnMain;
    buttonState = keep->mMainItemButton.mState;
    onSub = (onMain == FALSE);
    if (buttonState == 4) {
        SetCellVisible(1, 0x1c, onMain);
    } else {
        SetButtonVisible(&keep->mMainItemButton, onMain);
    }
    if (keep->mSubItemButton.mState == BUTTON_STATE_DISABLED) {
        SetCellVisible(3, 0x1c, onSub);
    } else {
        SetButtonVisible(&keep->mSubItemButton, onSub);
    }
    if (gConsole->mScene == SCENE_HOME) {
        SetCellVisible(1, 0x1d, FALSE);
        SetCellVisible(3, 0x1d, FALSE);
        return;
    }
    SetCellVisible(1, 0x1d, keep->mTouchOnMain);
    subVisible = (keep->mTouchOnMain == 0);
    SetCellVisible(3, 0x1d, subVisible);
}

void HideKeepCells(struct KeepState *keep) {
    s32 subIndex;
    s32 mainIndex;

    SetCellVisible(3, 0x19, FALSE);
    SetCellVisible(3, 0x1a, FALSE);
    SetCellVisible(3, 0x1b, FALSE);
    SetCellVisible(1, 0, FALSE);
    SetCellVisible(1, 1, FALSE);
    SetCellVisible(1, 2, FALSE);
    SetCellVisible(1, 3, FALSE);
    SetCellVisible(1, 4, FALSE);
    SetCellVisible(1, 5, FALSE);
    SetCellVisible(1, 6, FALSE);
    SetCellVisible(1, 7, FALSE);
    SetCellVisible(1, 8, FALSE);
    SetCellVisible(1, 9, FALSE);
    SetCellVisible(1, 0xb, FALSE);
    SetCellVisible(1, 0xc, FALSE);
    SetCellVisible(1, 0xa, FALSE);
    SetCellVisible(1, 0x1b, FALSE);
    SetCellVisible(3, 0x1f, FALSE);
    SetCellVisible(3, 0x20, FALSE);
    SetCellVisible(3, 0x22, FALSE);
    SetCellVisible(3, 0x21, FALSE);
    SetCellVisible(3, 0x18, FALSE);
    SetCellVisible(3, 0x24, FALSE);
    SetCellVisible(3, 0x25, FALSE);
    for (subIndex = 0; subIndex < 0xa; subIndex++) {
        SetCellVisible(3, (u16) (subIndex + 0xd), FALSE);
    }
    SetCellVisible(1, 0x1f, FALSE);
    SetCellVisible(1, 0x20, FALSE);
    SetCellVisible(1, 0x22, FALSE);
    SetCellVisible(1, 0x21, FALSE);
    SetCellVisible(1, 0x18, FALSE);
    SetCellVisible(1, 0x24, FALSE);
    SetCellVisible(1, 0x25, FALSE);
    for (mainIndex = 0; mainIndex < 0xa; mainIndex++) {
        SetCellVisible(1, (u16) (mainIndex + 0xd), FALSE);
    }
}

struct CellState *ShowKeepNumber(u32 value) {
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
        SetCellVisible(3, digitCells[index], divisor);
    }
    SetCellVisible(3, 0xb, TRUE);
    SetCellVisible(3, 0xc, TRUE);
    SetCellVisible(3, 0xa, TRUE);
    digitCount = CountDigits(value, 9);
    for (digitIndex = 0; digitIndex < digitCount; digitIndex++) {
        SetCellImage(3, digitCells[digitIndex], GetCellImage(3, sourceCells[value / divisor % 10]));
        divisor *= 0xa;
    }
    padIndex = digitCount;
    if (digitCount < 9) {
        zeroCell = sourceCells[0];
        do {
            SetCellImage(3, digitCells[padIndex], GetCellImage(3, zeroCell));
            padIndex++;
        } while (padIndex < 9);
    }
    if (digitCount < 3) {
        digitCount = 3;
    }
    for (hideIndex = digitCount; hideIndex < 9; hideIndex++) {
        SetCellVisible(3, digitCells[hideIndex], FALSE);
    }
    SetCellVisible(3, 0xc, FALSE);
    if (value < 0x186a0) {
        SetCellVisible(3, 0xb, FALSE);
    }
    rightX = GetCellLayoutX(3, 9);
    shift = rightX - GetCellLayoutX(3, digitCells[digitCount - 1]);
    for (moveIndex = 0; moveIndex < 9; moveIndex++) {
        SetCellOffset(3, digitCells[moveIndex], shift, 0);
    }
    SetCellOffset(3, 0xb, shift, 0);
    SetCellOffset(3, 0xc, shift, 0);
    SetCellOffset(3, 0xa, shift, 0);
}

void HideKeepNumber(void) {
    SetCellVisible(3, 1, FALSE);
    SetCellVisible(3, 2, FALSE);
    SetCellVisible(3, 3, FALSE);
    SetCellVisible(3, 4, FALSE);
    SetCellVisible(3, 5, FALSE);
    SetCellVisible(3, 6, FALSE);
    SetCellVisible(3, 7, FALSE);
    SetCellVisible(3, 8, FALSE);
    SetCellVisible(3, 9, FALSE);
    SetCellVisible(3, 0xb, FALSE);
    SetCellVisible(3, 0xc, FALSE);
    SetCellVisible(3, 0xa, FALSE);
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
    InitButton(&keep->mSubBackButton, 3, 0x17, FALSE, 0, 0, TRUE, 2, 2, 0xa, 0xa);
    InitButton(&keep->mMainBackButton, 1, 0x17, FALSE, 0, 0, TRUE, 2, 2, 0xa, 0xa);
    InitButton(&keep->mSubItemButton, 3, 0x1c, FALSE, 0, 0, TRUE, 2, 2, 0xa, 0xa);
    InitButton(&keep->mMainItemButton, 1, 0x1c, FALSE, 0, 0, TRUE, 2, 2, 0xa, 0xa);
    InitButton(&keep->mTrickButton, 1, 0x1e, FALSE, 0, 0, TRUE, 2, 2, 0xa, 0xa);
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
        InitSlideByOffset(&keep->mSubBackSlide, 3, gKeepBackButtonCells, 0x17, -0x40, 0, 0x10);
        InitSlideByOffset(&keep->mMainBackSlide, 1, gKeepBackButtonCells, 0x17, -0x40, 0, 0x10);
        InitSlide(&keep->mSubItemSlide, 3, gKeepItemCells, 0x1c, -0x61, 0x36, 0x10);
        InitSlide(&keep->mMainItemSlide, 1, gKeepItemCells, 0x1c, -0x61, 0x36, 0x10);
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
