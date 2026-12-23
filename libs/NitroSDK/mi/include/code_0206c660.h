#pragma once

#include "registers.h"

#ifdef __cplusplus
extern "C" {
#endif

void MI_DmaCopy16(u32 dmaNo, const void *src, void *dest, u32 size);

#ifdef __cplusplus
}
#endif
