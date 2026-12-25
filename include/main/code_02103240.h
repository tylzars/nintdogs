#pragma once

#include "code_02085d14.h"
#include "screen_data_unpack.h"

void ClearLayer(s32 layer);
void SetLayerCellLayout(s32 layer, void *cellLayout);
void SetLayerRects(s32 layer, void *rects);
void SetLayerLabelLayout(s32 layer, void *labelLayout);
void SetLayerNceData(s32 layer, void *nceData);
BOOL SetLayerPalette(s32 layer, NNSG2dBinaryFileHeader *paletteFile);
struct CellLayout *GetLayerCellLayout(s32 layer);
NceData *GetLayerNceData(s32 layer);
struct LabelLayout *GetLayerLabelLayout(s32 layer);
s32 GetCellImage(s32 layer, s32 cell);
void SetCellImage(s32 layer, s32 cell, s32 image);
