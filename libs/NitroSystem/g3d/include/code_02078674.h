#pragma once

#include "types.h"
#include "texture_pattern_anim_lookup.h"

typedef struct NNSG3dResTexPatAnmFV {
    /* 00 */ u16 mIdxFrame;
    /* 02 */ u8 mIdTex;
    /* 03 */ u8 mIdPltt;
} NNSG3dResTexPatAnmFV;

#ifdef __cplusplus
extern "C" {
#endif

NNSG3dResTexPatAnmFV *NNSi_G3dGetTexPatAnmFV(const NNSG3dResTexPatAnm *pPatAnm, u32 idx, u32 frame);

#ifdef __cplusplus
}
#endif
