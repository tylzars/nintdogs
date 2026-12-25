#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02085d14.h"
#include "code_02085e80.h"

struct Clock3d;
BOOL IsClockStyleA(void);
s32 LoadClockFiles(struct Clock3d *clock, NNSFndHeapHandle heap, s32 newStyle);
