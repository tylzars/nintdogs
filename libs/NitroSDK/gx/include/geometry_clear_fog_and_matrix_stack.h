#pragma once

#include "registers.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 G3X_GetVectorMtx(void *dest);
s32 G3X_GetClipMtx(void *dest);

#ifdef __cplusplus
}
#endif
