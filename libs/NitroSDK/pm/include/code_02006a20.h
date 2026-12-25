#pragma once

#include "cell_data_unpack.h"
#include "screen_data_unpack.h"
#include "graphic_resource_unpack.h"
#include "code_02071e20.h"

struct OamBuffer;
struct OamEntry;

struct OamBuffer *CreateOamBuffer(NNSFndHeapHandle heap, s32 maxEntries);
void AddOamBufferEntry(struct OamBuffer *buffer, struct OamEntry *source);
void AddOamBufferCell(struct OamBuffer *buffer, void *cell, s32 *mtx, void *trans, u16 affineIndex, s32 doubleAffine);
NNSG2dCellDataBank *LoadNcerData(NNSG2dBinaryFileHeader *file);
struct NNSG2dCharacterData *LoadNcgrData(NNSG2dBinaryFileHeader *file);
NNSG2dPaletteData *LoadNclrData(NNSG2dBinaryFileHeader *file);
s32 NormalizeAndGetLength(void *src, void *dst);
