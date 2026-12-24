#pragma once

#include "registers.h"

typedef void (*PXIFifoCallback)();

extern PXIFifoCallback FifoRecvCallbackTable[32];

void PXI_SetFifoRecvCallback(s32 fifotag, PXIFifoCallback callback);
void PXI_InitFifo(void);
