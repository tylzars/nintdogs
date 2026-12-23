#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void GX_LoadClearImageDepth(const void *src, u32 size);
void GX_LoadClearImageColor(const void *src, u32 size);
void GX_BeginLoadClearImage(void);

#ifdef __cplusplus
}
#endif
