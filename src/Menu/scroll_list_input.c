#include "Menu/scroll_list_input.h"
#include "Input/key_state_and_streams.h"
#include "System/debug_monitor.h"
#include "Sound/sound_effect_players.h"
#include "Shop/item_shop_scene.h"
#include "Graphics/cell_layout_geometry.h"
#include "Menu/console_scene_switching.h"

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
        lastY = GetCellLayoutY(2, (u16) (cell + slotCount - 1));
        for (stepsLeft = slotCount - 1; stepsLeft >= 1; stepsLeft--) {
            slotCell = cell + stepsLeft;
            x = GetCellLayoutX(CELL_LAYER_SUB, (u16) slotCell);
            SetCellLayoutPos(2, slotCell, x, GetCellLayoutY(2, (u16) (slotCell - 1)));
        }
        SetCellLayoutPos(2, cell, GetCellLayoutX(CELL_LAYER_SUB, cell), lastY);
    }
    list->mTopSlot++;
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
    s32 endTravel;
    s32 startTravel;
    s32 minY;
    s32 nextY;

    minY = list->mBarLayout.mKnobMinY;
    range = list->mItemCount - list->mSlotCount + 2;
    knobRange = list->mBarLayout.mKnobMaxY - minY;
    scroll = list->mScroll;
    row = 0;
    if (range >= 0) {
        endTravel = 0;
        startTravel = 0;
        do {
            nextY = minY + (endTravel + knobRange) / range;
            if (minY + startTravel / range <= knobY && knobY < nextY) {
                scroll = row;
                break;
            }
            row++;
            endTravel += knobRange;
            startTravel += knobRange;
        } while (row <= range);
    }
    return scroll;
}

BOOL AdvanceScrollListShift(struct ScrollList *list) {
    s32 slot;
    s32 cellIndex;
    BOOL done;

    done = FALSE;
    list->mStepFrames++;
    list->mShiftY = list->mStepFrames * list->mRowHeight / list->mStepFrameCount;
    if (list->mStepFrames == list->mStepFrameCount) {
        list->mShiftY = done;
        done = TRUE;
    } else if (list->mScrollGoal > list->mScroll) {
        list->mShiftY = -list->mShiftY;
    }
    for (slot = 0; slot < list->mSlotCount; slot++) {
        for (cellIndex = 0; cellIndex < list->mRowCellCount; cellIndex++) {
            SetCellShift(2, (u16) (slot + list->mRowCells[cellIndex]), 0, list->mShiftY);
        }
    }
    return done;
}

static inline BOOL IsPointInBox(s32 x, s32 y, const s16 *centerX, const s16 *centerY, s32 halfWidth, s32 halfHeight) {
    BOOL isInside;
    BOOL isBelowTop;
    BOOL isInX;

    isInside = FALSE;
    isBelowTop = FALSE;
    isInX = FALSE;
    if (*centerX - halfWidth <= x && x <= *centerX + halfWidth) {
        isInX = TRUE;
    }
    if (isInX && *centerY - halfHeight <= y) {
        isBelowTop = TRUE;
    }
    if (isBelowTop && y <= *centerY + halfHeight) {
        isInside = TRUE;
    }
    return isInside;
}

static inline void StartScrollListStep(struct ScrollList *list) {
    list->mRepeatCount++;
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
    BOOL pressedUp;
    BOOL pressedDown;
    BOOL onUp;
    BOOL onDown;
    s32 firstRect;
    u16 knobCell;
    s32 width;
    s32 halfWidth;
    s32 height;
    s32 halfHeight;
    s16 knobX;
    s16 knobY;

    SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 3), TRUE);
    SetCellVisible(CELL_LAYER_SUB, (u16) list->mBarLayout.mFirstCell, TRUE);
    SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 1), FALSE);
    SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 4), FALSE);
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
    if (!gConsole->mSubTouchEnabled) {
        return;
    }
    touchX = gTouchState.mX;
    touchY = gTouchState.mY;
    rect = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
    firstRect = list->mBarLayout.mFirstRect;
    onUp = TRUE;
    if (firstRect + 1 != rect && (u16) (gKeyState.mDown & KEY_UP) == 0) {
        onUp = FALSE;
    }
    onDown = TRUE;
    if (firstRect != rect && (u16) (gKeyState.mDown & KEY_DOWN) == 0) {
        onDown = FALSE;
    }
    pressedUp = FALSE;
    if (onUp && ((gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0 || (u16) (gKeyState.mPressed & KEY_UP) != 0)) {
        pressedUp = TRUE;
    }
    pressedDown = FALSE;
    if (onDown && ((gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0 || (u16) (gKeyState.mPressed & KEY_DOWN) != 0)) {
        pressedDown = TRUE;
    }
    if ((onUp && list->mIsButtonHeld) || pressedUp) {
        list->mIsButtonHeld = TRUE;
        if (list->mScrollGoal > 0) {
            list->mScrollGoal--;
            StartScrollListStep(list);
            SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 3), FALSE);
            SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 4), TRUE);
            if (pressedUp) {
                PlayCommonSound(COMMON_SOUND_LIST_ARROW);
            }
        } else if (pressedUp) {
            PlayCommonSound(COMMON_SOUND_LIST_ARROW_BLOCKED);
        }
    } else if ((onDown && list->mIsButtonHeld) || pressedDown) {
        list->mIsButtonHeld = TRUE;
        if (list->mScrollGoal < list->mItemCount - list->mSlotCount + 2) {
            list->mScrollGoal++;
            StartScrollListStep(list);
            SetCellVisible(CELL_LAYER_SUB, (u16) list->mBarLayout.mFirstCell, FALSE);
            SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 1), TRUE);
            if (pressedDown) {
                PlayCommonSound(COMMON_SOUND_LIST_ARROW);
            }
        } else if (pressedDown) {
            PlayCommonSound(COMMON_SOUND_LIST_ARROW_BLOCKED);
        }
    } else {
        if (firstRect + 2 == rect && (gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0) {
            knobCell = list->mBarLayout.mFirstCell + 7;
            width = GetCellWidth(2, knobCell) + 1;
            halfWidth = width / 2;
            height = GetCellHeight(2, knobCell) + 1;
            halfHeight = height / 2;
            knobX = 0;
            knobY = 0;
            GetCellPos(2, knobCell, &knobX, &knobY);
            if (IsPointInBox(touchX, touchY, &knobX, &knobY, halfWidth, halfHeight)) {
                list->mRepeatCount = 0;
                list->mState = SCROLL_LIST_STATE_DRAG;
                SetCellVisible(CELL_LAYER_SUB, (u16) (list->mBarLayout.mFirstCell + 8), TRUE);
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

    if (!AdvanceScrollListShift(list)) {
        return;
    }
    if (list->mScrollGoal > list->mScroll) {
        list->mScroll++;
        RotateScrollListRows(list);
    } else {
        list->mScroll--;
        for (cellIndex = 0; cellIndex < list->mRowCellCount; cellIndex++) {
            cell = list->mRowCells[cellIndex];
            slotCount = list->mSlotCount;
            firstY = GetCellLayoutY(2, cell);
            stepsDone = 0;
            if (slotCount - 1 > 0) {
                slot = cell;
                do {
                    x = GetCellLayoutX(CELL_LAYER_SUB, (u16) slot);
                    SetCellLayoutPos(2, slot, x, GetCellLayoutY(2, (u16) (slot + 1)));
                    slot++;
                    stepsDone++;
                } while (stepsDone < slotCount - 1);
            }
            lastCell = cell + slotCount - 1;
            SetCellLayoutPos(2, lastCell, GetCellLayoutX(CELL_LAYER_SUB, (u16) lastCell), firstY);
        }
        list->mTopSlot--;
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
    shiftY = knobY - GetCellLayoutY(2, knobCell);
    SetCellShift(2, knobCell, 0, shiftY);
    SetCellShift(2, (u16) (firstCell + 8), 0, shiftY);
    list->mStepFrames = 0;
    list->mState = SCROLL_LIST_STATE_INPUT;
}
