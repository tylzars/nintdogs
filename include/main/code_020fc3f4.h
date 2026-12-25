#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "code_02085e80.h"

struct Clock3d;
struct Unk0207d42cB;
BOOL IsClockStyleA(void);
s32 LoadClockFiles(struct Clock3d *clock, struct Unk0207d42cB **heap, s32 newStyle);
