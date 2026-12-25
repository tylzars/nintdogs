#pragma once

#include "types.h"

struct AccessoryRowCells;

struct AccessoryRowCells {
    /* 00 */ u16 mIconCell;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mNameCell;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mWearButtonCells[3];
    /* 0e */ u16 mWornMarkCells[3];
    /* 14 */ u16 mDogIconCells[3];
    /* 1a */ u16 mCountLabel;
    /* 1c */ u16 mNameLabel;
};

void SetupAccessoryRow(s32 row, s32 itemIndex);
