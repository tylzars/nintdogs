#pragma once

#include "palette_data_unpack.h"
#include "layout_entry_getters.h"
#include "screen_data_unpack.h"

extern struct LayoutCell *gLastLayoutCell;

s32 GetItemIconArchiveId(s32 category);
char *GetItemStem(s32 kind, s32 itemId);
BOOL LoadCellImageEx(s32 archiveId, s32 screen, s32 cell, char *stem, s32 cellPalette, s32 sourceCell,
                     s32 paletteIndex);
BOOL LoadCellImage(s32 archiveId, s32 screen, s32 cell, char *stem, s32 cellPalette);
struct ObjRecord *QueueCellImageUpload(s32 screen, s32 cell, s32 cellPalette, NNSG2dBinaryFileHeader *layout,
                                       NceData *nceData, NNSG2dPaletteData *palette, u16 sourceIndex, s32 paletteIndex);
struct ItemEntry *FindItem(s32 kind, s32 itemId);
void RefreshItemCounts(void);
s32 CopyOwnedItems(s32 category, void *output, u16 capacity);
