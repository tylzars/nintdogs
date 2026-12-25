#pragma once

#include "types.h"

typedef struct NNSGfdFrmPlttVramManager {
    /* 00 */ u32 mLoAddr;
    /* 04 */ u32 mHiAddr;
    /* 08 */ u32 mSzTotal;
} NNSGfdFrmPlttVramManager;

extern NNSGfdFrmPlttVramManager s_managerState_;

u32 NNS_GfdAllocFrmPlttVram(u32 szByte, s32 bPltt4, s32 allocFrom);
