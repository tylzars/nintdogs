#pragma once

#include "types.h"
#include "code_0209d0ac.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct Unk02085ce8;
struct CellLayout;
struct CellLayer;

void SetCellImage(s32 layer, s32 cell, s32 image);
s32 GetCellImage(s32 layer, s32 cell);
struct Unk02085ce8 *GetLayerLabelLayout(s32 layer);
Unk02085d14 *GetLayerNceData(s32 layer);
struct CellLayout *GetLayerCellLayout(s32 layer);
BOOL SetLayerPalette(s32 layer, NNSG2dBinaryFileHeader *paletteFile);
void SetLayerNceData(s32 layer, void *nceData);
void SetLayerLabelLayout(s32 layer, void *labelLayout);
void SetLayerRects(s32 layer, void *rects);
void SetLayerCellLayout(s32 layer, void *cellLayout);
void ClearLayer(s32 layer);
