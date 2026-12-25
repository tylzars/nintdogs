#pragma once

#include "texture_vram_key_and_range_save.h"

extern NNSGfdFrmPlttVramManager s_managerState_;

u32 NNS_GfdAllocFrmPlttVram(u32 szByte, s32 bPltt4, s32 allocFrom);
