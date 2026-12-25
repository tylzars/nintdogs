#include "code_020a0bf0.h"
#include "code_020a166c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209d0ac.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"

static inline s32 GetScrollListPrevSlot(const struct ScrollList *list) {
    s32 slot = list->mTopSlot;

    if (slot == 0) {
        slot = list->mSlotCount - 1;
    } else {
        slot--;
    }
    return slot;
}

void RotateScrollListRows(struct ScrollList *list) {
    s32 cellIndex;
    u16 cell;
    s32 slotCount;
    s32 stepsLeft;
    s32 lastY;
    s32 slotCell;
    s32 x;
    s32 slot;
    s32 end;

    for (cellIndex = 0; cellIndex < list->mRowCellCount; cellIndex++) {
        cell = list->mRowCells[cellIndex];
        slotCount = list->mSlotCount;
        lastY = func_0210303c(2, (u16) (cell + slotCount - 1));
        stepsLeft = slotCount - 1;
        if (stepsLeft >= 1) {
            slotCell = cell + stepsLeft;
            do {
                x = func_0210306c(2, (u16) slotCell);
                func_02102e30(2, (u16) (u32) slotCell, x, func_0210303c(2, (u16) (slotCell - 1)));
                slotCell--;
                stepsLeft--;
            } while (stepsLeft >= 1);
        }
        func_02102e30(2, cell, func_0210306c(2, cell), lastY);
    }
    list->mTopSlot = list->mTopSlot + 1;
    if (list->mTopSlot >= list->mSlotCount) {
        list->mTopSlot = 0;
    }
    slot = GetScrollListPrevSlot(list);
    end = list->mScroll + list->mSlotCount;
    if (end - 2 < list->mItemCount && end > list->mScrollGoal) {
        list->mDrawRowCallback(slot, end - 2);
    }
}

s32 GetScrollListRowAtKnob(struct ScrollList *list, s32 knobY) {
    s32 row;
    s32 range;
    s32 knobRange;
    s32 scroll;
    s32 nextSum;
    s32 sum;
    s32 minY;
    s32 nextY;

    minY = list->mBarLayout.mKnobMinY;
    range = list->mItemCount - list->mSlotCount + 2;
    knobRange = list->mBarLayout.mKnobMaxY - minY;
    scroll = list->mScroll;
    row = 0;
    if (range >= 0) {
        nextSum = 0;
        sum = 0;
        do {
            nextY = minY + (nextSum + knobRange) / range;
            if (minY + sum / range <= knobY && knobY < nextY) {
                scroll = row;
                break;
            }
            row++;
            nextSum += knobRange;
            sum += knobRange;
        } while (row <= range);
    }
    return scroll;
}

BOOL AdvanceScrollListShift(struct ScrollList *list) {
    s32 slot;
    s32 shiftX;
    s32 cellIndex;
    s32 done;

    done = 0;
    list->mStepFrames = list->mStepFrames + 1;
    list->mShiftY = list->mStepFrames * list->mRowHeight / list->mStepFrameCount;
    if (list->mStepFrames == list->mStepFrameCount) {
        list->mShiftY = done;
        done = 1;
    } else if (list->mScrollGoal > list->mScroll) {
        list->mShiftY = -list->mShiftY;
    }
    slot = 0;
    if (list->mSlotCount > 0) {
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
    return done;
}

static inline BOOL IsPointInBox(s32 x, s32 y, const s16 *centerX, const s16 *centerY, s32 halfWidth, s32 halfHeight) {
    s32 isInside;
    s32 isBelowTop;
    s32 isInX;

    isInside = 0;
    isBelowTop = 0;
    isInX = 0;
    if (*centerX - halfWidth <= x && x <= *centerX + halfWidth) {
        isInX = 1;
    }
    if (isInX != 0 && *centerY - halfHeight <= y) {
        isBelowTop = 1;
    }
    if (isBelowTop != 0 && y <= *centerY + halfHeight) {
        isInside = 1;
    }
    return isInside;
}

static inline void StartScrollListStep(struct ScrollList *list) {
    list->mRepeatCount = list->mRepeatCount + 1;
    list->mState = SCROLL_LIST_STATE_STEP;
    if (list->mRepeatCount < 3) {
        list->mStepFrameCount = 0x10;
    } else {
        list->mStepFrameCount = 8;
    }
}

void UpdateScrollListInput(struct ScrollList *list) {
    s32 goal;
    s32 touchX;
    s32 touchY;
    s32 rect;
    s32 pressedUp;
    s32 pressedDown;
    s32 onUp;
    s32 onDown;
    s32 firstRect;
    u16 knobCell;
    u32 width;
    s32 sum;
    s32 halfWidth;
    s32 height;
    s32 halfHeight;
    s16 knobX;
    s16 knobY;

    func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 3), 1);
    func_02102c14(2, (u16) list->mBarLayout.mFirstCell, 1);
    func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 1), 0);
    func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 4), 0);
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
    if (data_02159eb4->mSubTouchEnabled == 0) {
        return;
    }
    touchX = gTouchState.mX;
    touchY = gTouchState.mY;
    rect = func_021027bc(2, touchX, touchY);
    firstRect = list->mBarLayout.mFirstRect;
    onUp = 1;
    if (firstRect + 1 != rect && (u16) (gKeyState.mDown & 0x40) == 0) {
        onUp = 0;
    }
    onDown = 1;
    if (firstRect != rect && (u16) (gKeyState.mDown & 0x80) == 0) {
        onDown = 0;
    }
    pressedUp = 0;
    if (onUp != 0 && ((gTouchState.mFlags & 2) != 0 || (u16) (gKeyState.mPressed & 0x40) != 0)) {
        pressedUp = 1;
    }
    pressedDown = 0;
    if (onDown != 0 && ((gTouchState.mFlags & 2) != 0 || (u16) (gKeyState.mPressed & 0x80) != 0)) {
        pressedDown = 1;
    }
    if ((onUp != 0 && list->mIsButtonHeld != 0) || pressedUp != 0) {
        list->mIsButtonHeld = TRUE;
        if (list->mScrollGoal > 0) {
            list->mScrollGoal = list->mScrollGoal - 1;
            StartScrollListStep(list);
            func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 3), 0);
            func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 4), 1);
            if (pressedUp != 0) {
                func_0208ff8c(0x27);
            }
        } else if (pressedUp != 0) {
            func_0208ff8c(0x1f);
        }
    } else if ((onDown != 0 && list->mIsButtonHeld != 0) || pressedDown != 0) {
        list->mIsButtonHeld = TRUE;
        if (list->mScrollGoal < list->mItemCount - list->mSlotCount + 2) {
            list->mScrollGoal = list->mScrollGoal + 1;
            StartScrollListStep(list);
            func_02102c14(2, (u16) list->mBarLayout.mFirstCell, 0);
            func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 1), 1);
            if (pressedDown != 0) {
                func_0208ff8c(0x27);
            }
        } else if (pressedDown != 0) {
            func_0208ff8c(0x1f);
        }
    } else {
        if (firstRect + 2 == rect && (gTouchState.mFlags & 2) != 0) {
            knobCell = list->mBarLayout.mFirstCell + 7;
            width = func_02102ff0(2, knobCell) + 1;
            sum = width + (width >> 0x1f);
            halfWidth = sum >> 1;
            height = func_02102fa4(2, knobCell) + 1;
            halfHeight = height / 2;
            knobX = 0;
            knobY = 0;
            func_02102570(2, knobCell, &knobX, &knobY);
            if (IsPointInBox(touchX, touchY, &knobX, &knobY, halfWidth, halfHeight)) {
                list->mRepeatCount = 0;
                list->mState = SCROLL_LIST_STATE_DRAG;
                func_02102c14(2, (u16) (list->mBarLayout.mFirstCell + 8), 1);
                return;
            }
        }
        list->mRepeatCount = 0;
        list->mIsButtonHeld = FALSE;
    }
}

void UpdateScrollListStep(struct ScrollList *list) {
    s32 cellIndex;
    s32 cell;
    s32 slotCount;
    s32 firstY;
    s32 stepsDone;
    s32 slot;
    s32 x;
    s32 lastCell;
    s32 top;
    s32 itemIndex;
    s32 range;
    s32 scroll;
    s32 knobCell;
    s32 firstCell;
    s32 knobY;
    s32 shiftY;

    if (AdvanceScrollListShift(list) == 0) {
        return;
    }
    if (list->mScrollGoal > list->mScroll) {
        list->mScroll = list->mScroll + 1;
        RotateScrollListRows(list);
    } else {
        list->mScroll = list->mScroll - 1;
        for (cellIndex = 0; cellIndex < list->mRowCellCount; cellIndex++) {
            cell = list->mRowCells[cellIndex];
            slotCount = list->mSlotCount;
            firstY = func_0210303c(2, cell);
            stepsDone = 0;
            if (slotCount - 1 > 0) {
                slot = cell;
                do {
                    x = func_0210306c(2, (u16) slot);
                    func_02102e30(2, (u16) (u32) slot, x, func_0210303c(2, (u16) (slot + 1)));
                    slot++;
                    stepsDone++;
                } while (stepsDone < slotCount - 1);
            }
            lastCell = cell + slotCount - 1;
            func_02102e30(2, (u16) (u32) lastCell, func_0210306c(2, (u16) lastCell), firstY);
        }
        list->mTopSlot = list->mTopSlot - 1;
        if (list->mTopSlot < 0) {
            list->mTopSlot = list->mSlotCount - 1;
        }
        top = list->mScroll;
        itemIndex = top - 1;
        if (itemIndex >= 0 && top - list->mSlotCount < list->mScrollGoal) {
            list->mDrawRowCallback(list->mTopSlot, itemIndex);
        }
    }
    scroll = list->mScroll;
    range = list->mItemCount - list->mSlotCount + 2;
    firstCell = list->mBarLayout.mFirstCell;
    knobCell = (u16) (firstCell + 7);
    knobY = list->mBarLayout.mKnobMinY * (range - scroll) / range + list->mBarLayout.mKnobMaxY * scroll / range;
    shiftY = knobY - func_0210303c(2, knobCell);
    func_02102ecc(2, knobCell, 0, shiftY);
    func_02102ecc(2, (u16) (firstCell + 8), 0, shiftY);
    list->mStepFrames = 0;
    list->mState = SCROLL_LIST_STATE_INPUT;
}
