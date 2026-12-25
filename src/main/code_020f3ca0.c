#include "main/code_020f3ca0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209ea14.h"
#include "code_0209d0ac.h"
#include "main/code_020dbb00.h"
#include "main/code_020f30a4.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "registers.h"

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
    if (console->mKeep.mOtherButtonsHidden == 0 && (itemId = gFieldControl->mSavedItemId) >= 0) {
        if (mainLayout->mTransferPending != 0) {
            isDone = 0;
        } else {
            itemStem = GetItemStem(0, itemId);
            if (IsConsoleHeapRecorded() != 0) {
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
    s32 rememberedShown;
    s32 itemShown;
    s32 onMain;
    s32 buttonState;
    s32 onSub;
    s32 subVisible;

    shownState = 0;
    if (keep->mOtherButtonsHidden != 0) {
        if (gConsole->mScene == 1) {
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
            keep->mItemIconVisible = 0;
            shownState = 1;
            break;
        case 2:
            shownState = 2;
            if (keep->mTouchOnMain != 0) {
                keep->mItemIconVisible = 1;
                if (keep->mPrevItemIconVisible == 0) {
                    keep->mItemIconPending = 1;
                }
            } else {
                keep->mItemIconVisible = 0;
            }
            break;
    }
    if (keep->mItemIconPending != 0 && LoadKeepItemIcon() != 0) {
        keep->mItemIconPending = 0;
    }
    rememberedShown = 0;
    itemShown = 0;
    if (shownState != 1) {
        if (shownState == 2) {
            rememberedShown = 1;
        }
    } else {
        itemShown = 1;
    }
    if (keep->mTouchOnMain == 0) {
        itemShown = 0;
        rememberedShown = 0;
    }
    SetCellVisible(1, 0x19, rememberedShown);
    SetCellVisible(1, 0x1a, itemShown);
    SetCellVisible(1, 0x1b, (keep->mItemIconVisible));
    keep->mPrevItemIconVisible = keep->mItemIconVisible;
    onMain = keep->mTouchOnMain;
    buttonState = keep->mMainItemButton.mState;
    onSub = (onMain == 0);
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
    if (gConsole->mScene == 3) {
        SetCellVisible(1, 0x1d, 0);
        SetCellVisible(3, 0x1d, 0);
        return;
    }
    SetCellVisible(1, 0x1d, keep->mTouchOnMain);
    subVisible = (keep->mTouchOnMain == 0);
    SetCellVisible(3, 0x1d, subVisible);
}

void HideKeepCells(struct KeepState *a0) {
    s32 subIndex;
    s32 mainIndex;

    SetCellVisible(3, 0x19, 0);
    SetCellVisible(3, 0x1a, 0);
    SetCellVisible(3, 0x1b, 0);
    SetCellVisible(1, 0, 0);
    SetCellVisible(1, 1, 0);
    SetCellVisible(1, 2, 0);
    SetCellVisible(1, 3, 0);
    SetCellVisible(1, 4, 0);
    SetCellVisible(1, 5, 0);
    SetCellVisible(1, 6, 0);
    SetCellVisible(1, 7, 0);
    SetCellVisible(1, 8, 0);
    SetCellVisible(1, 9, 0);
    SetCellVisible(1, 0xb, 0);
    SetCellVisible(1, 0xc, 0);
    SetCellVisible(1, 0xa, 0);
    SetCellVisible(1, 0x1b, 0);
    SetCellVisible(3, 0x1f, 0);
    SetCellVisible(3, 0x20, 0);
    SetCellVisible(3, 0x22, 0);
    SetCellVisible(3, 0x21, 0);
    SetCellVisible(3, 0x18, 0);
    SetCellVisible(3, 0x24, 0);
    SetCellVisible(3, 0x25, 0);
    for (subIndex = 0; subIndex < 0xa; subIndex++) {
        SetCellVisible(3, (u16) (subIndex + 0xd), 0);
    }
    SetCellVisible(1, 0x1f, 0);
    SetCellVisible(1, 0x20, 0);
    SetCellVisible(1, 0x22, 0);
    SetCellVisible(1, 0x21, 0);
    SetCellVisible(1, 0x18, 0);
    SetCellVisible(1, 0x24, 0);
    SetCellVisible(1, 0x25, 0);
    for (mainIndex = 0; mainIndex < 0xa; mainIndex++) {
        SetCellVisible(1, (u16) (mainIndex + 0xd), 0);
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
    SetCellVisible(3, 0xb, 1);
    SetCellVisible(3, 0xc, 1);
    SetCellVisible(3, 0xa, 1);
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
        SetCellVisible(3, digitCells[hideIndex], 0);
    }
    SetCellVisible(3, 0xc, 0);
    if (value < 0x186a0) {
        SetCellVisible(3, 0xb, 0);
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
    SetCellVisible(3, 1, 0);
    SetCellVisible(3, 2, 0);
    SetCellVisible(3, 3, 0);
    SetCellVisible(3, 4, 0);
    SetCellVisible(3, 5, 0);
    SetCellVisible(3, 6, 0);
    SetCellVisible(3, 7, 0);
    SetCellVisible(3, 8, 0);
    SetCellVisible(3, 9, 0);
    SetCellVisible(3, 0xb, 0);
    SetCellVisible(3, 0xc, 0);
    SetCellVisible(3, 0xa, 0);
}

void InitKeep(struct KeepState *keep, s32 isEnabled) {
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
    keep->mWirelessCellBlinking = 0;
    keep->mWirelessBlinkTimer = 0;
    keep->mItemIconVisible = 0;
    keep->mPrevItemIconVisible = 0;
    keep->mItemIconPending = 0;
    keep->mMainTrickButtonVisible = 0;
    keep->mSubTrickButtonVisible = 0;
    keep->mBackButtonVisible = 1;
    keep->mUseAltBackButton = 0;
    InitButton(&keep->mSubBackButton, 3, 0x17, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    InitButton(&keep->mMainBackButton, 1, 0x17, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    InitButton(&keep->mSubItemButton, 3, 0x1c, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    InitButton(&keep->mMainItemButton, 1, 0x1c, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    InitButton(&keep->mTrickButton, 1, 0x1e, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
}

void SetupKeep(struct KeepState *keep) {
    if (keep->mEnabled != 0) {
        keep->mBackButtonVisible = 1;
        keep->mTouchEnabled = 1;
        keep->mItemIconPending = 0;
        HideKeepCells(keep);
        ShowKeepNumber(gConsole->mMoney);
        HideMoneyCounter();
        gConsole->mKeep.mOtherButtonsHidden = 1;
        InitSlideByOffset(&keep->mSubBackSlide, 3, gKeepBackButtonCells, 0x17, -0x40, 0, 0x10);
        InitSlideByOffset(&keep->mMainBackSlide, 1, gKeepBackButtonCells, 0x17, -0x40, 0, 0x10);
        InitSlide(&keep->mSubItemSlide, 3, gKeepItemCells, 0x1c, -0x61, 0x36, 0x10);
        InitSlide(&keep->mMainItemSlide, 1, gKeepItemCells, 0x1c, -0x61, 0x36, 0x10);
        PlaceSlideIn(&keep->mSubBackSlide);
        PlaceSlideIn(&keep->mMainBackSlide);
        PlaceSlideIn(&keep->mSubItemSlide);
        PlaceSlideIn(&keep->mMainItemSlide);
        SetKeepBlink(0);
        return;
    }
    SetLayerVisible(1, 0);
    SetLayerVisible(3, 0);
}
