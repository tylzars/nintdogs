#pragma once

#include "types.h"
#include "render_object_resources_2.h"
#include "model_set_and_texture_getters.h"
#include "texture_pattern_anim_lookup.h"

typedef struct NNSG3dResAnmSet {
    /* 00 */ u8 mHeader[8];
    /* 08 */ NNSG3dResDict mDict;
} NNSG3dResAnmSet;

const u32 *NNSi_G3dGetTexPatAnmPlttNameByIdx(const NNSG3dResTexPatAnm *pPatAnm, u8 plttIdx);
const u32 *NNSi_G3dGetTexPatAnmTexNameByIdx(const NNSG3dResTexPatAnm *pPatAnm, u8 texIdx);
void *GetFileEntryByIndex(NNSG3dResFileHeader *a, u32 b);
