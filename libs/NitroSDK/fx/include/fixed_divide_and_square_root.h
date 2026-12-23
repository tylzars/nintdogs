#pragma once

#include "registers.h"

#define DIVCNT_MODE_64_32 1

typedef s32 fx32;

typedef s64 fx64;

#ifdef __cplusplus
extern "C" {
#endif

void FX_DivAsync(fx32 numer, fx32 denom);
s32 FX_GetSqrtResult(void);
void FX_InvAsync(fx32 denom);
fx32 FX_GetDivResult(void);
fx64 FX_GetDivResultFx64c(void);
s32 FX_Sqrt(s32 value);

#ifdef __cplusplus
}
#endif
