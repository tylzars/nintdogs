#pragma once

#include "types.h"

struct ScrollBarLayout {
    /* 0 */ s32 mFirstCell;
    /* 4 */ s32 mFirstRect;
    /* 8 */ s32 mKnobMinY;
    /* c */ s32 mKnobMaxY;
};

struct ScrollList {
    /* 00 */ void (*mDrawRowCallback)(s32, s32);
    /* 04 */ struct ScrollBarLayout mBarLayout;
    /* 14 */ s32 mRowCellCount;
    /* 18 */ u16 mRowCells[16];
    /* 38 */ s32 mState;
    /* 3c */ s32 mSlotCount;
    /* 40 */ s32 mRowHeight;
    /* 44 */ s32 mItemCount;
    /* 48 */ s32 mScroll;
    /* 4c */ s32 mScrollGoal;
    /* 50 */ s32 mTopSlot;
    /* 54 */ s32 mStepFrameCount;
    /* 58 */ s32 mStepFrames;
    /* 5c */ s32 mShiftY;
    /* 60 */ s32 mRepeatCount;
    /* 64 */ BOOL mIsButtonHeld;
};

void UpdateScrollListSettle(struct ScrollList *list);
void InitScrollList(struct ScrollList *list, void (*drawRow)(s32, s32), struct ScrollBarLayout *barLayout,
                    u16 *rowCells, s32 rowCellCount, s32 slotCount, s32 rowHeight, s32 itemCount, s32 scroll);
void UpdateScrollList(struct ScrollList *list);
s32 GetScrollListItemIndex(struct ScrollList *list, s32 row);
s32 GetScrollListRowSlot(struct ScrollList *list, s32 row);
s32 GetScrollListOffsetY(struct ScrollList *list);
void SetScrollListItemCount(struct ScrollList *list, s32 itemCount);
