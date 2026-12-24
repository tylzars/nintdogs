#pragma once

#include "types.h"

void MI_SendGXCommandAsync(u32 dmaNo, void *src, u32 commandLength, void (*callback)(), u32 arg);
