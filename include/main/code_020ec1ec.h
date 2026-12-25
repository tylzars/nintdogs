#pragma once

#include "types.h"

struct FieldControl;

struct FieldMode8005Work {
    /* 00 */ u16 mKind;
    /* 02 */ u16 mTimer;
    /* 04 */ u16 mState;
    /* 06 */ u16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ BOOL mDone;
    /* 10 */ void (*mUpdate)();
    /* 14 */ void (*mCallback)();
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s16 mWaitFrames;
};

struct SlidingCell {
    /* 0 */ s32 mLayer;
    /* 4 */ u16 mCell;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mOffsetX;
    /* c */ s32 mOffsetY;
};

struct NumberDisplay {
    /* 00 */ s32 mLayer;
    /* 04 */ u16 mDigitCells[10];
    /* 18 */ u16 mFirstEntry;
    /* 1a */ u16 mDigitCount;
    /* 1c */ u16 mHiddenDigitShift;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ s32 mInitialValue;
    /* 24 */ BOOL mHideLeadingZeros;
};

BOOL TryStartTutorial(struct FieldControl *control);
void AddStarterItems(void);
