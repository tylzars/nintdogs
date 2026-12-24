#pragma once

#include "registers.h"

void MI_DmaFill32Async(u32 dmaNo, void *dest, u32 data, u32 size, void (*callback)(u32), u32 arg);
