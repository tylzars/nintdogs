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
u16 data_02144ce8[6] = {0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0xffff};

BOOL LoadKeepItemIcon(void) {
    struct Console *console;
    s32 isDone;
    struct Unk020ee564 *mainLayout;
    s32 itemId;
    char *itemStem;
    s32 archiveId;

    console = data_02159eb4;
    isDone = 1;
    mainLayout = &((struct Unk020edfdc *) console->mLayers)->mUnk_294;
    if (console->mKeep.mOtherButtonsHidden == 0 && (itemId = data_02159e94->mUnk_7e) >= 0) {
        if (mainLayout->mUnk_00 != 0) {
            isDone = 0;
        } else {
            itemStem = func_020ff880(0, itemId);
            if (func_020ff0c8() != 0) {
                archiveId = func_020ff8a0(func_020ff59c(0, itemId)->mCategory);
                func_020ff1b4(archiveId);
                func_020ff75c(archiveId, 1, 0x1b, itemStem, 2);
                func_02102d24(isDone, 0x1b, 2);
            }
        }
    }
    return isDone;
}

void func_020f45a8(struct KeepState *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = 0;
    if (a0->mOtherButtonsHidden != 0) {
        if (data_02159eb4->mScene == 1) {
            return;
        }
        func_02102c14(1, 0x19, v1);
        func_02102c14(1, 0x1a, v1);
        func_02102c14(1, 0x1b, v1);
        func_02102c14(1, 0x1d, v1);
        func_02102c14(3, 0x1d, v1);
        HideButton(&a0->mUnk_120);
        HideButton(&a0->mUnk_e4);
        return;
    }
    v2 = 0;
    if (gItemManager != NULL) {
        v2 = func_020dc654();
    }
    switch (v2) {
        case 0:
            v1 = 0;
            break;
        case 1:
            a0->mItemIconVisible = 0;
            v1 = 1;
            break;
        case 2:
            v1 = 2;
            if (a0->mTouchOnMain != 0) {
                a0->mItemIconVisible = 1;
                if (a0->mPrevItemIconVisible == 0) {
                    a0->mItemIconPending = 1;
                }
            } else {
                a0->mItemIconVisible = 0;
            }
            break;
    }
    if (a0->mItemIconPending != 0 && LoadKeepItemIcon() != 0) {
        a0->mItemIconPending = 0;
    }
    v3 = 0;
    v4 = 0;
    if (v1 != 1) {
        if (v1 == 2) {
            v3 = 1;
        }
    } else {
        v4 = 1;
    }
    if (a0->mTouchOnMain == 0) {
        v4 = 0;
        v3 = 0;
    }
    func_02102c14(1, 0x19, v3);
    func_02102c14(1, 0x1a, v4);
    func_02102c14(1, 0x1b, (a0->mItemIconVisible));
    a0->mPrevItemIconVisible = a0->mItemIconVisible;
    v5 = a0->mTouchOnMain;
    v6 = a0->mUnk_120.mState;
    v7 = (v5 == 0);
    if (v6 == 4) {
        func_02102c14(1, 0x1c, v5);
    } else {
        SetButtonVisible(&a0->mUnk_120, v5);
    }
    if (a0->mUnk_e4.mState == BUTTON_STATE_DISABLED) {
        func_02102c14(3, 0x1c, v7);
    } else {
        SetButtonVisible(&a0->mUnk_e4, v7);
    }
    if (data_02159eb4->mScene == 3) {
        func_02102c14(1, 0x1d, 0);
        func_02102c14(3, 0x1d, 0);
        return;
    }
    func_02102c14(1, 0x1d, a0->mTouchOnMain);
    v8 = (a0->mTouchOnMain == 0);
    func_02102c14(3, 0x1d, v8);
}

void HideKeepCells(struct KeepState *a0) {
    s32 subIndex;
    s32 subOff;
    s32 mainIndex;
    s32 mainOff;

    func_02102c14(3, 0x19, 0);
    func_02102c14(3, 0x1a, 0);
    func_02102c14(3, 0x1b, 0);
    func_02102c14(1, 0, 0);
    func_02102c14(1, 1, 0);
    func_02102c14(1, 2, 0);
    func_02102c14(1, 3, 0);
    func_02102c14(1, 4, 0);
    func_02102c14(1, 5, 0);
    func_02102c14(1, 6, 0);
    func_02102c14(1, 7, 0);
    func_02102c14(1, 8, 0);
    func_02102c14(1, 9, 0);
    func_02102c14(1, 0xb, 0);
    func_02102c14(1, 0xc, 0);
    func_02102c14(1, 0xa, 0);
    func_02102c14(1, 0x1b, 0);
    func_02102c14(3, 0x1f, 0);
    func_02102c14(3, 0x20, 0);
    func_02102c14(3, 0x22, 0);
    func_02102c14(3, 0x21, 0);
    func_02102c14(3, 0x18, 0);
    func_02102c14(3, 0x24, 0);
    func_02102c14(3, 0x25, 0);
    subIndex = 0;
    subOff = 0;
    do {
        func_02102c14(3, (u16) (subIndex + 0xd), subOff);
        subIndex++;
    } while (subIndex < 0xa);
    func_02102c14(1, 0x1f, 0);
    func_02102c14(1, 0x20, 0);
    func_02102c14(1, 0x22, 0);
    func_02102c14(1, 0x21, 0);
    func_02102c14(1, 0x18, 0);
    func_02102c14(1, 0x24, 0);
    func_02102c14(1, 0x25, 0);
    mainIndex = 0;
    mainOff = 0;
    do {
        func_02102c14(1, (u16) (mainIndex + 0xd), mainOff);
        mainIndex++;
    } while (mainIndex < 0xa);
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
    index = 0;
    do {
        func_02102c14(3, digitCells[index], divisor);
        index++;
    } while (index < 9);
    func_02102c14(3, 0xb, 1);
    func_02102c14(3, 0xc, 1);
    func_02102c14(3, 0xa, 1);
    digitCount = func_0209afe4(value, 9);
    digitIndex = 0;
    if (digitCount > 0) {
        do {
            func_02103240(3, digitCells[digitIndex], func_02103268(3, sourceCells[value / divisor % 10]));
            divisor *= 0xa;
            digitIndex++;
        } while (digitIndex < digitCount);
    }
    padIndex = digitCount;
    if (digitCount < 9) {
        zeroCell = sourceCells[0];
        do {
            func_02103240(3, digitCells[padIndex], func_02103268(3, zeroCell));
            padIndex++;
        } while (padIndex < 9);
    }
    if (digitCount < 3) {
        digitCount = 3;
    }
    hideIndex = digitCount;
    if (digitCount < 9) {
        do {
            func_02102c14(3, digitCells[hideIndex], 0);
            hideIndex++;
        } while (hideIndex < 9);
    }
    func_02102c14(3, 0xc, 0);
    if (value < 0x186a0) {
        func_02102c14(3, 0xb, 0);
    }
    rightX = func_0210306c(3, 9);
    shift = rightX - func_0210306c(3, digitCells[digitCount - 1]);
    moveIndex = 0;
    do {
        func_02102df4(3, digitCells[moveIndex], (s16) shift, 0);
        moveIndex++;
    } while (moveIndex < 9);
    func_02102df4(3, 0xb, (s16) shift, 0);
    func_02102df4(3, 0xc, (s16) shift, 0);
    func_02102df4(3, 0xa, (s16) shift, 0);
}

void HideKeepNumber(void) {
    func_02102c14(3, 1, 0);
    func_02102c14(3, 2, 0);
    func_02102c14(3, 3, 0);
    func_02102c14(3, 4, 0);
    func_02102c14(3, 5, 0);
    func_02102c14(3, 6, 0);
    func_02102c14(3, 7, 0);
    func_02102c14(3, 8, 0);
    func_02102c14(3, 9, 0);
    func_02102c14(3, 0xb, 0);
    func_02102c14(3, 0xc, 0);
    func_02102c14(3, 0xa, 0);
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
    keep->mUnk_48 = 0;
    keep->mUnk_4c = 0;
    keep->mItemIconVisible = 0;
    keep->mPrevItemIconVisible = 0;
    keep->mItemIconPending = 0;
    keep->mUnk_5c = 0;
    keep->mUnk_60 = 0;
    keep->mBackButtonVisible = 1;
    keep->mUseAltBackButton = 0;
    InitButton(&keep->mSubBackButton, 3, 0x17, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    InitButton(&keep->mMainBackButton, 1, 0x17, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    InitButton(&keep->mUnk_e4, 3, 0x1c, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    InitButton(&keep->mUnk_120, 1, 0x1c, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    InitButton(&keep->mUnk_15c, 1, 0x1e, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
}

void SetupKeep(struct KeepState *keep) {
    if (keep->mEnabled != 0) {
        keep->mBackButtonVisible = 1;
        keep->mTouchEnabled = 1;
        keep->mItemIconPending = 0;
        HideKeepCells(keep);
        ShowKeepNumber(data_02159eb4->mMoney);
        HideMoneyCounter();
        data_02159eb4->mKeep.mOtherButtonsHidden = 1;
        InitSlideByOffset(&keep->mSubBackSlide, 3, gKeepBackButtonCells, 0x17, -0x40, 0, 0x10);
        InitSlideByOffset(&keep->mMainBackSlide, 1, gKeepBackButtonCells, 0x17, -0x40, 0, 0x10);
        InitSlide(&keep->mUnk_1d8, 3, data_02144ce8, 0x1c, -0x61, 0x36, 0x10);
        InitSlide(&keep->mUnk_1f8, 1, data_02144ce8, 0x1c, -0x61, 0x36, 0x10);
        PlaceSlideIn(&keep->mSubBackSlide);
        PlaceSlideIn(&keep->mMainBackSlide);
        PlaceSlideIn(&keep->mUnk_1d8);
        PlaceSlideIn(&keep->mUnk_1f8);
        SetKeepBlink(0);
        return;
    }
    func_02102770(1, 0);
    func_02102770(3, 0);
}
