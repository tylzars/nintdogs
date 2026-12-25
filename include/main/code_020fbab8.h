#pragma once

#include "code_02085e80.h"

struct DcPointPanel;

struct LayoutCell {
    /* 0 */ LayoutAxis mX;
    /* 2 */ LayoutAxis mY;
    /* 4 */ s32 mImage;
};

struct CellLayout {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mCount;
    /* 8 */ struct LayoutCell mCells[1];
};

struct ClockStyle {
    /* 0 */ s32 mIsA;
    /* 4 */ s16 mNumber;
    /* 6 */ u8 pad_06[0x2];
};

void LoadDcPointDisplay(s32 archiveId, struct DcPointPanel *dcPoint);
