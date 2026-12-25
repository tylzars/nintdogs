#pragma once

#include "types.h"

extern const s16 FX_AtanIdxTable_[];

void FX_Init(void);
s32 ComputeAtanIdx(s32 ratio);
