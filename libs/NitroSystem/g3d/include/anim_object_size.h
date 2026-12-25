#pragma once

#include "texture_size_and_key.h"

// Header of an animation resource.
typedef struct NNSG3dResAnmHeader {
    /* 00 */ u8 mCategory0;
    /* 01 */ u8 mRevision;
    /* 02 */ u16 mCategory1;
} NNSG3dResAnmHeader;

u32 NNS_G3dAnmObjCalcSizeRequired(const NNSG3dResAnmHeader *anm, const NNSG3dResMdl *mdl);
