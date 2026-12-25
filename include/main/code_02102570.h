#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "code_02085e80.h"

struct CellState;
struct CellLayer;

void GetCellPos(s32 layer, s32 cell, s16 *outX, s16 *outY);
struct CellState *SetLayerCellPriorities(s32 layer, s16 value);
void ClearAllCellOffsets(void);
void ClearSubCellStates(void);
void ClearAllCellStates(void);
void SetLayerVisible(s32 layer, s32 visible);
s32 FindRectAtPoint(s32 layer, s32 x, s32 y);
s32 FindRectAtPointFrom(s32 layer, s32 start, s32 x, s32 y);
void SetCellListShift(s32 layer, u16 *cells, s32 x, s32 y);
void SetCellListOffset(s32 layer, u16 *cells, s16 x, s16 y);
void SetCellListPalette(s32 layer, u16 *cells, s32 palette);
s32 SetCellListVisible(s32 layer, u16 *cells, s32 visible);
void SetCellVisible(s32 layer, s32 cell, s32 visible);
void func_02102c34(s32 layer, s32 cell, s32 bits);
s32 GetCellPalette(s32 layer, s32 cell);
struct ObjRecord *SetCellPalette(s32 layer, s32 cell, s32 palette);
void SetLayerCellPriority(s32 layer, s32 cell, s32 value);
struct CellState *SetCellOffset(s32 layer, s32 cell, s16 x, s32 y);
