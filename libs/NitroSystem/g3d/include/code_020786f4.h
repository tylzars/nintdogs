#pragma once

#include "texture_pattern_anim_lookup.h"

typedef struct NNSG3dResAnmSet {
    /* 00 */ u8 mHeader[8];
    /* 08 */ NNSG3dResDict mDict;
} NNSG3dResAnmSet;

void *GetFileEntryByIndex(NNSG3dResFileHeader *file, u32 index);
const u32 *NNSi_G3dGetTexPatAnmTexNameByIdx(const NNSG3dResTexPatAnm *pPatAnm, u8 texIdx);
const u32 *NNSi_G3dGetTexPatAnmPlttNameByIdx(const NNSG3dResTexPatAnm *pPatAnm, u8 plttIdx);
