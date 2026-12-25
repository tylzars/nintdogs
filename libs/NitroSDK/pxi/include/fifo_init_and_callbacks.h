#pragma once

#include "types.h"

typedef void (*PXIFifoCallback)();

extern PXIFifoCallback FifoRecvCallbackTable[32];

void PXI_InitFifo(void);
void PXI_SetFifoRecvCallback(s32 fifotag, PXIFifoCallback callback);
