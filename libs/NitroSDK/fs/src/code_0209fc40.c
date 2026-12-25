#include "code_0209fc40.h"
#include "code_0209f9c0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "code_020a0bf0.h"
#include "code_020a166c.h"
#include "main/code_020a05c8.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0209ea14.h"
#include "code_0209f674.h"

void UpdateScrollListSettle(struct ScrollList *list) {
    s32 goal;
    s32 range;
    s32 scroll;
    s32 knobCell;
    s32 firstCell;
    s32 knobY;
    s32 shiftY;
    s32 shift;
    s32 slot;
    s32 shiftX;
    s32 cellIndex;

    func_02102c14(2, (u16) list->mBarLayout.mFirstCell, 1);
    func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 3), 1);
    func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 2), 0);
    func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 5), 0);
    goal = list->mScrollGoal;
    if (goal == 0) {
        func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 3), 0);
        func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 5), 1);
    } else if (goal == list->mItemCount - list->mSlotCount + 2) {
        func_02102c14(2, (u16) list->mBarLayout.mFirstCell, 0);
        func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 2), 1);
    }
    scroll = list->mScroll;
    range = list->mItemCount - list->mSlotCount + 2;
    firstCell = list->mBarLayout.mFirstCell;
    knobCell = (u16) (firstCell + 7);
    knobY = list->mBarLayout.mKnobMinY * (range - scroll) / range + list->mBarLayout.mKnobMaxY * scroll / range;
    shiftY = knobY - func_0210303c(2, knobCell);
    func_02102ecc(2, knobCell, 0, shiftY);
    func_02102ecc(2, (u16) (firstCell + 8), 0, shiftY);
    shift = list->mShiftY;
    if (shift > 5) {
        list->mShiftY = shift - 5;
    } else if (shift < -5) {
        list->mShiftY = shift + 5;
    } else {
        list->mShiftY = 0;
        list->mState = SCROLL_LIST_STATE_INPUT;
    }
    slot = 0;
    if (list->mSlotCount <= 0) {
        return;
    }
    shiftX = 0;
    do {
        cellIndex = 0;
        if (list->mRowCellCount > 0) {
            do {
                func_02102ecc(2, (u16) (slot + list->mRowCells[cellIndex]), shiftX, list->mShiftY);
                cellIndex++;
            } while (cellIndex < list->mRowCellCount);
        }
        slot++;
    } while (slot < list->mSlotCount);
}

void InitScrollList(struct ScrollList *list, void (*drawRow)(s32, s32), struct ScrollBarLayout *barLayout,
                    u16 *rowCells, s32 rowCellCount, s32 slotCount, s32 rowHeight, s32 itemCount, s32 scroll) {
    s32 cellNumber;
    s32 range;
    s32 top;
    s32 knobCell;
    s32 firstCell;
    s32 knobY;
    s32 shiftY;
    s32 slot;
    s32 itemIndex;
    s32 goal;
    s32 cellIndex;
    s32 hiddenSlot;
    vu16 zero;

    list->mDrawRowCallback = drawRow;
    list->mBarLayout = *barLayout;
    zero = 0;
    MIi_CpuClear16(zero, list->mRowCells, 0x20);
    cellNumber = 0;
    if (rowCellCount > 0) {
        do {
            list->mRowCells[cellNumber] = rowCells[cellNumber];
            cellNumber++;
        } while (cellNumber < rowCellCount);
    }
    list->mRowCellCount = rowCellCount;
    list->mSlotCount = slotCount;
    list->mRowHeight = rowHeight;
    list->mItemCount = itemCount;
    if (scroll > itemCount - slotCount + 2) {
        scroll = itemCount - slotCount + 2;
    }
    if (scroll < 0) {
        scroll = 0;
    }
    list->mScroll = scroll;
    list->mScrollGoal = scroll;
    list->mTopSlot = 0;
    list->mStepFrameCount = 0x10;
    list->mStepFrames = 0;
    list->mShiftY = 0;
    list->mIsButtonHeld = FALSE;
    firstCell = list->mBarLayout.mFirstCell;
    top = list->mScroll;
    range = list->mItemCount - list->mSlotCount + 2;
    knobCell = (u16) (firstCell + 7);
    knobY = list->mBarLayout.mKnobMinY * (range - top) / range + list->mBarLayout.mKnobMaxY * top / range;
    shiftY = knobY - func_0210303c(2, knobCell);
    func_02102ecc(2, knobCell, 0, shiftY);
    func_02102ecc(2, (u16) (firstCell + 8), 0, shiftY);
    slot = 0;
    if (list->mSlotCount > 0) {
        do {
            itemIndex = list->mScroll - 1 + slot;
            if (itemIndex >= 0 && itemIndex < list->mItemCount) {
                list->mDrawRowCallback(slot, itemIndex);
            }
            slot++;
        } while (slot < list->mSlotCount);
    }
    func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 1), 0);
    func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 2), 0);
    func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 4), 0);
    func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 5), 0);
    func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 8), 0);
    func_02102c14(2, (u16) list->mBarLayout.mFirstCell, 1);
    func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 3), 1);
    func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 2), 0);
    func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 5), 0);
    goal = list->mScrollGoal;
    if (goal == 0) {
        func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 3), 0);
        func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 5), 1);
    } else if (goal == list->mItemCount - list->mSlotCount + 2) {
        func_02102c14(2, (u16) list->mBarLayout.mFirstCell, 0);
        func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 2), 1);
    }
    if (list->mItemCount <= list->mSlotCount - 2) {
        list->mState = SCROLL_LIST_STATE_FIXED;
        func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 2), 1);
        func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 5), 1);
        func_02102c14(2, (u16) list->mBarLayout.mFirstCell, 0);
        func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 3), 0);
        func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 7), 0);
        for (hiddenSlot = list->mItemCount + 1; hiddenSlot < list->mSlotCount; hiddenSlot++) {
            for (cellIndex = 0; cellIndex < list->mRowCellCount; cellIndex++) {
                func_02102c14(2, (u16) (hiddenSlot + list->mRowCells[cellIndex]), 0);
            }
        }
    } else {
        list->mState = SCROLL_LIST_STATE_INPUT;
    }
}

void UpdateScrollList(struct ScrollList *list) {
    s32 state;
    s32 oldScroll;

    state = list->mState;
    oldScroll = list->mScroll;
    switch (state) {
        case SCROLL_LIST_STATE_INPUT:
            UpdateScrollListInput(list);
            break;
        case SCROLL_LIST_STATE_STEP:
            UpdateScrollListStep(list);
            break;
        case SCROLL_LIST_STATE_DRAG:
            UpdateScrollListDrag(list);
            break;
        case SCROLL_LIST_STATE_SETTLE:
            UpdateScrollListSettle(list);
            break;
    }
    if (oldScroll == list->mScroll) {
        return;
    }
    func_0208ff8c(0xf);
}

s32 GetScrollListItemIndex(struct ScrollList *list, s32 row) {
    s32 state;
    s32 itemIndex;
    s32 rowItem;

    state = list->mState;
    itemIndex = -1;
    if ((state == SCROLL_LIST_STATE_INPUT || state == SCROLL_LIST_STATE_FIXED) &&
        (rowItem = list->mScroll + row) < list->mItemCount) {
        itemIndex = rowItem;
    }
    return itemIndex;
}

s32 GetScrollListRowSlot(struct ScrollList *list, s32 row) {
    return (list->mTopSlot + row + 1) % list->mSlotCount;
}

s32 GetScrollListOffsetY(struct ScrollList *list) {
    return list->mShiftY - list->mRowHeight * list->mScroll;
}

void SetScrollListItemCount(struct ScrollList *list, s32 itemCount) {
    s32 cellIndex;
    u16 cell;
    s32 slotCount;
    s32 firstY;
    s32 slot;
    s32 lastCell;
    s32 x;
    s32 scroll;
    s32 copyIndex;
    u16 rowCells[16] = {0};

    if (list->mTopSlot != 0) {
        do {
            for (cellIndex = 0; cellIndex < list->mRowCellCount; cellIndex++) {
                cell = list->mRowCells[cellIndex];
                slotCount = list->mSlotCount;
                firstY = func_0210303c(2, cell);
                for (slot = 0; slot < slotCount - 1; slot++) {
                    x = func_0210306c(2, (u16) (cell + slot));
                    func_02102e30(2, cell + slot, x, func_0210303c(2, (u16) (cell + slot + 1)));
                }
                lastCell = cell + slotCount - 1;
                x = func_0210306c(2, (u16) lastCell);
                func_02102e30(2, lastCell, x, firstY);
            }
            list->mTopSlot--;
            if (list->mTopSlot < 0) {
                list->mTopSlot = list->mSlotCount - 1;
            }
            scroll = list->mScroll;
            if (scroll - 1 >= 0 && scroll - list->mSlotCount < list->mScrollGoal) {
                list->mDrawRowCallback(list->mTopSlot, scroll - 1);
            }
        } while (list->mTopSlot != 0);
    }
    for (copyIndex = 0; copyIndex < list->mRowCellCount; copyIndex++) {
        rowCells[copyIndex] = list->mRowCells[copyIndex];
    }
    InitScrollList(list, list->mDrawRowCallback, &list->mBarLayout, rowCells, list->mRowCellCount, list->mSlotCount,
                   list->mRowHeight, itemCount, list->mScroll);
}
