#pragma once

#include "types.h"

struct CellState {
    /* 0 */ BOOL mVisible;
    /* 4 */ s16 mPriority;
    /* 6 */ s16 mOffsetX;
    /* 8 */ s16 mOffsetY;
    /* a */ s16 mShiftX;
    /* c */ s16 mShiftY;
    /* e */ u8 pad_0e[0x2];
};

struct CellState *SetCellOffset(s32 layer, s32 cell, s16 x, s32 y);
void SetLayerCellPriority(s32 layer, s32 cell, s32 value);
struct ObjRecord *SetCellPalette(s32 layer, s32 cell, s32 palette);
s32 GetCellPalette(s32 layer, s32 cell);
void func_02102c34(s32 layer, s32 cell, s32 bits);
void SetCellVisible(s32 layer, s32 cell, BOOL visible);
s32 SetCellListVisible(s32 layer, u16 *cells, BOOL visible);
void SetCellListPalette(s32 layer, u16 *cells, s32 palette);
void SetCellListOffset(s32 layer, u16 *cells, s16 x, s16 y);
void SetCellListShift(s32 layer, u16 *cells, s32 x, s32 y);
s32 FindRectAtPointFrom(s32 layer, s32 start, s32 x, s32 y);
s32 FindRectAtPoint(s32 layer, s32 x, s32 y);
void SetLayerVisible(s32 layer, BOOL visible);
void ClearAllCellStates(void);
void ClearSubCellStates(void);
void ClearAllCellOffsets(void);
struct CellState *SetLayerCellPriorities(s32 layer, s16 value);
void GetCellPos(s32 layer, s32 cell, s16 *outX, s16 *outY);
