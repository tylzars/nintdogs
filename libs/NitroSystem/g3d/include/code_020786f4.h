#pragma once

#include "types.h"
#include "render_object_resources_2.h"
#include "model_set_and_texture_getters.h"
#include "texture_pattern_anim_lookup.h"

typedef struct Unk020786f4 {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ NNSG3dResDict mUnk_08;
} Unk020786f4;

#ifdef __cplusplus
extern "C" {
#endif

const u32 *NNSi_G3dGetTexPatAnmPlttNameByIdx(const NNSG3dResTexPatAnm *pPatAnm, u8 plttIdx);
const u32 *NNSi_G3dGetTexPatAnmTexNameByIdx(const NNSG3dResTexPatAnm *pPatAnm, u8 texIdx);
void *GetFileEntryByIndex(NNSG3dResFileHeader *a, u32 b);

#ifdef __cplusplus
}
#endif
