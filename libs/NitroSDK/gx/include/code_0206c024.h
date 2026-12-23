#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void GX_EndLoadTex(void);
void GX_LoadTex(const void *src, u32 offset, u32 size);

#ifdef __cplusplus
}
#endif
