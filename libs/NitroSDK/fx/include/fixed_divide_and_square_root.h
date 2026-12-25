#pragma once

#include "types.h"

#define DIVCNT_MODE_64_32 1
#define DIVCNT_MODE_64_64 2
#define SQRTCNT_MODE_64 1

typedef s32 fx32;

typedef s64 fx64;

s32 FX_Sqrt(s32 value);
fx64 FX_GetDivResultFx64c(void);
fx32 FX_GetDivResult(void);
void FX_InvAsync(fx32 denom);
s32 FX_GetSqrtResult(void);
void FX_DivAsync(fx32 numer, fx32 denom);
