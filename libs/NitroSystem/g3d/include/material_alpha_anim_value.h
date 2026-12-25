#pragma once

#include "anim_object_size.h"

typedef struct NNSG3dResMatCAnm {
    /* 00 */ NNSG3dResAnmHeader mAnmHeader;
    /* 04 */ u16 mNumFrame;
    /* 06 */ u16 mFlag;
    /* 08 */ NNSG3dResDict mDict;
} NNSG3dResMatCAnm;

u16 GetMatColAnmuAlphaValue_(const NNSG3dResMatCAnm *pAnm, u32 info, u32 frame);
