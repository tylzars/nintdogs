#include "Sound/sound_effect_players.h"
#include "Shop/item_shop_scene.h"
#include "Menu/scroll_list_input.h"
#include "Menu/scroll_list_dragging.h"
#include "Graphics/cell_state_and_picking.h"
#include "Graphics/cell_layout_geometry.h"
#include "Menu/cell_slide_start.h"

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
    s32 cellIndex;

    SetCellVisible(CELL_LAYER_SUB, (u16) list->mBarLayout.mFirstCell, TRUE);
    SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 3), TRUE);
    SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 2), FALSE);
    SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 5), FALSE);
    goal = list->mScrollGoal;
    if (goal == 0) {
        SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 3), FALSE);
        SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 5), TRUE);
    } else if (goal == list->mItemCount - list->mSlotCount + 2) {
        SetCellVisible(CELL_LAYER_SUB, (u16) list->mBarLayout.mFirstCell, FALSE);
        SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 2), TRUE);
    }
    scroll = list->mScroll;
    range = list->mItemCount - list->mSlotCount + 2;
    firstCell = list->mBarLayout.mFirstCell;
    knobCell = (u16) (firstCell + 7);
    knobY = list->mBarLayout.mKnobMinY * (range - scroll) / range + list->mBarLayout.mKnobMaxY * scroll / range;
    shiftY = knobY - GetCellLayoutY(2, knobCell);
    SetCellShift(2, knobCell, 0, shiftY);
    SetCellShift(2, (u16) (firstCell + 8), 0, shiftY);
    shift = list->mShiftY;
    if (shift > 5) {
        list->mShiftY = shift - 5;
    } else if (shift < -5) {
        list->mShiftY = shift + 5;
    } else {
        list->mShiftY = 0;
        list->mState = SCROLL_LIST_STATE_INPUT;
    }
    for (slot = 0; slot < list->mSlotCount; slot++) {
        for (cellIndex = 0; cellIndex < list->mRowCellCount; cellIndex++) {
            SetCellShift(2, (u16) (slot + list->mRowCells[cellIndex]), 0, list->mShiftY);
        }
    }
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
    for (cellNumber = 0; cellNumber < rowCellCount; cellNumber++) {
        list->mRowCells[cellNumber] = rowCells[cellNumber];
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
    shiftY = knobY - GetCellLayoutY(2, knobCell);
    SetCellShift(2, knobCell, 0, shiftY);
    SetCellShift(2, (u16) (firstCell + 8), 0, shiftY);
    for (slot = 0; slot < list->mSlotCount; slot++) {
        itemIndex = list->mScroll - 1 + slot;
        if (itemIndex >= 0 && itemIndex < list->mItemCount) {
            list->mDrawRowCallback(slot, itemIndex);
        }
    }
    SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 1), FALSE);
    SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 2), FALSE);
    SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 4), FALSE);
    SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 5), FALSE);
    SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 8), FALSE);
    SetCellVisible(CELL_LAYER_SUB, (u16) list->mBarLayout.mFirstCell, TRUE);
    SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 3), TRUE);
    SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 2), FALSE);
    SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 5), FALSE);
    goal = list->mScrollGoal;
    if (goal == 0) {
        SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 3), FALSE);
        SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 5), TRUE);
    } else if (goal == list->mItemCount - list->mSlotCount + 2) {
        SetCellVisible(CELL_LAYER_SUB, (u16) list->mBarLayout.mFirstCell, FALSE);
        SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 2), TRUE);
    }
    if (list->mItemCount <= list->mSlotCount - 2) {
        list->mState = SCROLL_LIST_STATE_FIXED;
        SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 2), TRUE);
        SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 5), TRUE);
        SetCellVisible(CELL_LAYER_SUB, (u16) list->mBarLayout.mFirstCell, FALSE);
        SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 3), FALSE);
        SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 7), FALSE);
        for (hiddenSlot = list->mItemCount + 1; hiddenSlot < list->mSlotCount; hiddenSlot++) {
            for (cellIndex = 0; cellIndex < list->mRowCellCount; cellIndex++) {
                SetCellVisible(CELL_LAYER_SUB, (u16) (hiddenSlot + list->mRowCells[cellIndex]), FALSE);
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
    if (oldScroll != list->mScroll) {
        PlayCommonSound(COMMON_SOUND_LIST_SCROLL);
    }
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

    while (list->mTopSlot != 0) {
        for (cellIndex = 0; cellIndex < list->mRowCellCount; cellIndex++) {
            cell = list->mRowCells[cellIndex];
            slotCount = list->mSlotCount;
            firstY = GetCellLayoutY(2, cell);
            for (slot = 0; slot < slotCount - 1; slot++) {
                x = GetCellLayoutX(CELL_LAYER_SUB, (u16) (cell + slot));
                SetCellLayoutPos(2, cell + slot, x, GetCellLayoutY(2, (u16) (cell + slot + 1)));
            }
            lastCell = cell + slotCount - 1;
            x = GetCellLayoutX(CELL_LAYER_SUB, (u16) lastCell);
            SetCellLayoutPos(2, lastCell, x, firstY);
        }
        list->mTopSlot--;
        if (list->mTopSlot < 0) {
            list->mTopSlot = list->mSlotCount - 1;
        }
        scroll = list->mScroll;
        if (scroll - 1 >= 0 && scroll - list->mSlotCount < list->mScrollGoal) {
            list->mDrawRowCallback(list->mTopSlot, scroll - 1);
        }
    }
    for (copyIndex = 0; copyIndex < list->mRowCellCount; copyIndex++) {
        rowCells[copyIndex] = list->mRowCells[copyIndex];
    }
    InitScrollList(list, list->mDrawRowCallback, &list->mBarLayout, rowCells, list->mRowCellCount, list->mSlotCount,
                   list->mRowHeight, itemCount, list->mScroll);
}
