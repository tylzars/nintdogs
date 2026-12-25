#pragma once

#include "types.h"

struct CellLayer;

struct AffineOamGroup {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mMtx00;
    /* 08 */ u8 pad_08[0x6];
    /* 0e */ u16 mMtx01;
    /* 10 */ u8 pad_10[0x6];
    /* 16 */ u16 mMtx10;
    /* 18 */ u8 pad_18[0x6];
    /* 1e */ u16 mMtx11;
};

struct AffineOamGroupTable {
    /* 0 */ struct AffineOamGroup mGroups[1];
};

void SetCellTransform(s32 layer, s32 cell, s32 x, s32 y, s32 scaleX, s32 scaleY, u16 angle, s32 affineIndex,
                      s32 attrBits);
s32 GetCellLayoutX(s32 layer, s32 cell);
s32 GetCellLayoutY(s32 layer, s32 cell);
s32 GetCellWidth(s32 layer, s32 cell);
s32 GetCellHeight(s32 layer, s32 cell);
s32 CountCellImages(struct CellLayer *layerData);
s32 SetCellShift(s32 layer, s32 cell, s32 x, s32 y);
s32 GetCellShiftY(s32 layer, s32 cell);
void SetCellLayoutPos(s32 layer, u16 cell, s32 x, s32 y);
