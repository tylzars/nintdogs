#pragma once

#include "types.h"

struct CellLayer;

void SetCellLayoutPos(s32 layer, u16 cell, s32 x, s32 y);
s32 GetCellShiftY(s32 layer, s32 cell);
s32 SetCellShift(s32 layer, s32 cell, s32 x, s32 y);
s32 CountCellImages(struct CellLayer *layerData);
s32 GetCellHeight(s32 layer, s32 cell);
s32 GetCellWidth(s32 layer, s32 cell);
s32 GetCellLayoutY(s32 layer, s32 cell);
s32 GetCellLayoutX(s32 layer, s32 cell);
void SetCellTransform(s32 layer, s32 cell, s32 x, s32 y, s32 scaleX, s32 scaleY, u16 angle, s32 affineIndex,
                      s32 attrBits);
