#include "main/code_020a05c8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d7c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209d0ac.h"
#include "code_0209ea14.h"
#include "code_020a0bf0.h"
#include "code_020a166c.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"

static inline void RotateCellsToNextPlace(s32 layer, u16 cell, s32 count) {
    s32 firstY;
    s32 slot;
    s32 value;

    firstY = func_0210303c(layer, cell);
    for (slot = 0; slot < count - 1; slot++) {
        value = func_0210306c(layer, (u16) (cell + slot));
        func_02102e30(layer, (u16) (u32) (cell + slot), value, func_0210303c(layer, (u16) (cell + slot + 1)));
    }
    value = cell + count - 1;
    func_02102e30(layer, (u16) value, func_0210306c(layer, (u16) (u32) value), firstY);
}

static inline void ApplyScrollListShift(struct ScrollList *list) {
    s32 slot;
    s32 cellIndex;

    for (slot = 0; slot < list->mSlotCount; slot++) {
        for (cellIndex = 0; cellIndex < list->mRowCellCount; cellIndex++) {
            func_02102ecc(2, (u16) (slot + list->mRowCells[cellIndex]), 0, list->mShiftY);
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
    s32 isOutside;
    s32 maxY;
    s32 distance;
    s32 y;
    s32 minY;
    s32 shiftY;
    s32 scroll;
    s32 goal;
    s32 *scrollPtr;
    s32 v27;
    s32 cellIndex;
    s32 newScroll;
    s32 itemIndex;
    s32 isAbove;
    s32 isOutsideX;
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
    knobY = func_0210303c(2, knobCell);
    shownKnobY = knobY + func_02102eac(2, knobCell);
    console = data_02159eb4;
    if (console->mSubTouchEnabled != 0 && (gTouchState.mFlags & 1) != 0) {
        rect = RectTableGetEntry(console->mLayers[2].mRects, (u16) (list->mBarLayout.mFirstRect + 2));
        isOutside = 1;
        halfWidth = (rect->mWidth + 1) / 2;
        rectX = rect->mAxisX.mPosition;
        halfHeight = (rect->mHeight + 1) / 2;
        isAbove = 1;
        isOutsideX = 1;
        if (touchX >= rectX - halfWidth - 0x1e && touchX <= rectX + halfWidth + 0x1e) {
            isOutsideX = 0;
        }
        if (isOutsideX == 0 && touchY >= (rect->mAxisY.mPosition) - halfHeight - 0x1e) {
            isAbove = 0;
        }
        if (isAbove == 0 && touchY <= halfHeight + (rect->mAxisY.mPosition) + 0x1e) {
            isOutside = 0;
        }
        if (isOutside == 0) {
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
            func_02102ecc(2, knobCell, 0, shiftY);
            func_02102ecc(2, pressedCell, 0, shiftY);
            list->mScrollGoal = GetScrollListRowAtKnob(list, touchY);
            scroll = list->mScroll;
            goal = list->mScrollGoal;
            if (goal > scroll) {
                scrollPtr = &list->mScroll;
                do {
                    *scrollPtr = *scrollPtr + 1;
                    RotateScrollListRows(list);
                    scroll = list->mScroll;
                    goal = list->mScrollGoal;
                } while (goal > scroll);
            }
            if (goal < scroll) {
                v27 = 0;
                do {
                    list->mScroll = list->mScroll - 1;
                    for (cellIndex = 0; cellIndex < list->mRowCellCount; cellIndex++) {
                        RotateCellsToNextPlace(2, list->mRowCells[cellIndex], list->mSlotCount);
                    }
                    list->mTopSlot = list->mTopSlot - 1;
                    if (list->mTopSlot < 0) {
                        list->mTopSlot = list->mSlotCount - 1;
                    }
                    newScroll = list->mScroll;
                    itemIndex = newScroll - 1;
                    if (itemIndex >= 0 && newScroll - list->mSlotCount < list->mScrollGoal) {
                        list->mDrawRowCallback(list->mTopSlot, itemIndex);
                    }
                    scroll = list->mScroll;
                } while (list->mScrollGoal < scroll);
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
                func_02102c14(2, (u16) list->mBarLayout.mFirstCell, 0);
                func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 2), 1);
            } else {
                func_02102c14(2, (u16) list->mBarLayout.mFirstCell, 1);
                func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 2), 0);
            }
            if (touchY == list->mBarLayout.mKnobMinY) {
                func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 3), 0);
                func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 5), 1);
            } else {
                func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 3), 1);
                func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 5), 0);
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
        list->mScroll = list->mScroll + 1;
        RotateScrollListRows(list);
        list->mShiftY = list->mShiftY + list->mRowHeight;
        ApplyScrollListShift(list);
    }
    list->mState = SCROLL_LIST_STATE_SETTLE;
}
