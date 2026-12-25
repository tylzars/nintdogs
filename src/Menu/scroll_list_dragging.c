#include "Menu/scroll_list_dragging.h"
#include "System/debug_monitor.h"
#include "layout_rect_hit_test.h"
#include "Shop/item_shop_scene.h"
#include "Menu/scroll_list_input.h"
#include "Graphics/cell_layout_geometry.h"
#include "Menu/console_scene_switching.h"

static inline void RotateCellsToNextPlace(s32 layer, u16 cell, s32 count) {
    s32 firstY;
    s32 slot;
    s32 value;

    firstY = GetCellLayoutY(layer, cell);
    for (slot = 0; slot < count - 1; slot++) {
        value = GetCellLayoutX(layer, (u16) (cell + slot));
        SetCellLayoutPos(layer, (u16) (cell + slot), value, GetCellLayoutY(layer, (u16) (cell + slot + 1)));
    }
    value = cell + count - 1;
    SetCellLayoutPos(layer, (u16) value, GetCellLayoutX(layer, (u16) value), firstY);
}

static inline void ApplyScrollListShift(struct ScrollList *list) {
    s32 slot;
    s32 cellIndex;

    for (slot = 0; slot < list->mSlotCount; slot++) {
        for (cellIndex = 0; cellIndex < list->mRowCellCount; cellIndex++) {
            SetCellShift(2, (u16) (slot + list->mRowCells[cellIndex]), 0, list->mShiftY);
        }
    }
}

static inline u16 GetScrollBarCell(struct ScrollList *list, s32 offset) {
    return list->mBarLayout.mFirstCell + offset;
}

void UpdateScrollListDrag(struct ScrollList *list) {
    s32 knobCell;
    s32 pressedCell;
    s32 touchX;
    s32 touchY;
    s32 knobY;
    s32 shownKnobY;
    struct Console *console;
    RectTableEntry *rect;
    s32 rectX;
    s32 knobRange;
    s32 halfWidth;
    s32 halfHeight;
    BOOL isOutside;
    s32 maxY;
    s32 distance;
    s32 y;
    s32 minY;
    s32 shiftY;
    s32 scroll;
    s32 goal;
    s32 unusedZero;
    s32 cellIndex;
    s32 newScroll;
    s32 itemIndex;
    BOOL isAbove;
    BOOL isOutsideX;
    s32 range;
    s32 rowY;
    s32 trackTop;
    s32 rowHeight;
    s32 shift;
    s32 fullShift;
    s32 oldGoal;

    knobCell = GetScrollBarCell(list, 7);
    pressedCell = GetScrollBarCell(list, 8);
    touchX = gTouchState.mX;
    touchY = gTouchState.mY;
    knobY = GetCellLayoutY(2, knobCell);
    shownKnobY = knobY + GetCellShiftY(2, knobCell);
    console = gConsole;
    if (console->mSubTouchEnabled && (gTouchState.mFlags & TOUCH_STATE_DOWN) != 0) {
        rect = RectTableGetEntry(console->mLayers[2].mRects, (u16) (list->mBarLayout.mFirstRect + 2));
        isOutside = TRUE;
        halfWidth = (rect->mWidth + 1) / 2;
        rectX = rect->mAxisX.mPosition;
        halfHeight = (rect->mHeight + 1) / 2;
        isAbove = TRUE;
        isOutsideX = TRUE;
        if (touchX >= rectX - halfWidth - 0x1e && touchX <= rectX + halfWidth + 0x1e) {
            isOutsideX = FALSE;
        }
        if (!isOutsideX && touchY >= rect->mAxisY.mPosition - halfHeight - 0x1e) {
            isAbove = FALSE;
        }
        if (!isAbove && touchY <= halfHeight + rect->mAxisY.mPosition + 0x1e) {
            isOutside = FALSE;
        }
        if (!isOutside) {
            maxY = list->mBarLayout.mKnobMaxY;
            distance = touchY - shownKnobY;
            if (distance <= 0) {
                distance = -distance;
            }
            if (distance <= 1) {
                touchY = shownKnobY;
            }
            y = touchY;
            if (y > maxY) {
                touchY = maxY;
            } else {
                minY = list->mBarLayout.mKnobMinY;
                if (y < minY) {
                    touchY = minY;
                }
            }
            shiftY = touchY - knobY;
            SetCellShift(2, knobCell, 0, shiftY);
            SetCellShift(2, pressedCell, 0, shiftY);
            list->mScrollGoal = GetScrollListRowAtKnob(list, touchY);
            scroll = list->mScroll;
            goal = list->mScrollGoal;
            while (goal > scroll) {
                list->mScroll++;
                RotateScrollListRows(list);
                scroll = list->mScroll;
                goal = list->mScrollGoal;
            }
            unusedZero = 0;
            while (list->mScrollGoal < scroll) {
                list->mScroll--;
                for (cellIndex = 0; cellIndex < list->mRowCellCount; cellIndex++) {
                    RotateCellsToNextPlace(2, list->mRowCells[cellIndex], list->mSlotCount);
                }
                list->mTopSlot--;
                if (list->mTopSlot < 0) {
                    list->mTopSlot = list->mSlotCount - 1;
                }
                newScroll = list->mScroll;
                itemIndex = newScroll - 1;
                if (itemIndex >= 0 && newScroll - list->mSlotCount < list->mScrollGoal) {
                    list->mDrawRowCallback(list->mTopSlot, itemIndex);
                }
                scroll = list->mScroll;
            }
            trackTop = list->mBarLayout.mKnobMinY;
            knobRange = list->mBarLayout.mKnobMaxY - trackTop;
            range = list->mItemCount - list->mSlotCount + 2;
            rowY = trackTop + knobRange * scroll / range;
            rowHeight = list->mRowHeight;
            list->mShiftY =
                -(rowHeight * (touchY - rowY) / (trackTop + knobRange * (scroll + 1) / range - rowY)) % rowHeight;
            ApplyScrollListShift(list);
            if (touchY == list->mBarLayout.mKnobMaxY) {
                SetCellVisible(CELL_LAYER_SUB, (u16) list->mBarLayout.mFirstCell, FALSE);
                SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 2), TRUE);
            } else {
                SetCellVisible(CELL_LAYER_SUB, (u16) list->mBarLayout.mFirstCell, TRUE);
                SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 2), FALSE);
            }
            if (touchY == list->mBarLayout.mKnobMinY) {
                SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 3), FALSE);
                SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 5), TRUE);
            } else {
                SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 3), TRUE);
                SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 5), FALSE);
            }
            return;
        }
    }
    shift = list->mShiftY;
    fullShift = list->mRowHeight;
    if (shift <= 0) {
        shift = -shift;
    }
    if (shift > fullShift / 2 && (oldGoal = list->mScrollGoal) < list->mItemCount - list->mSlotCount + 2) {
        list->mScrollGoal = oldGoal + 1;
        list->mScroll++;
        RotateScrollListRows(list);
        list->mShiftY += list->mRowHeight;
        ApplyScrollListShift(list);
    }
    list->mState = SCROLL_LIST_STATE_SETTLE;
}
