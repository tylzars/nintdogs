#pragma once

#include "types.h"

void MI_Init(void);
void MIi_CardDmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);
