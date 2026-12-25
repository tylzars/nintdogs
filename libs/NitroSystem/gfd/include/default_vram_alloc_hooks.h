#pragma once

#include "types.h"

s32 NNS_GfdFreeFrmTexVram(void);
s32 *GetTexVramRegions(s32 *ranges);
s32 AllocPlttVram_(void);
s32 FreePlttVram_(void);
s32 AllocTexVram_(void);
s32 FreeTexVram_(void);
