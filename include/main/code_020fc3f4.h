#pragma once

#include "code_02071e20.h"
#include "main/code_020fbab8.h"

struct Clock3d;

extern struct ClockStyle gClockStyles[];

BOOL IsClockStyleA(void);
s32 LoadClockFiles(struct Clock3d *clock, NNSFndHeapHandle heap, s32 newStyle);
