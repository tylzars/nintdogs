#pragma once

#include "registers.h"

void MI_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);
void MI_DmaFill32(u32 dmaNo, void *dest, u32 data, u32 size);
