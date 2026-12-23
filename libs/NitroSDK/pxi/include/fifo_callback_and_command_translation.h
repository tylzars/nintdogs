#pragma once

#include "registers.h"

typedef void (*PXIFifoCallback)();

extern PXIFifoCallback FifoRecvCallbackTable[32];

#ifdef __cplusplus
extern "C" {
#endif

void PXI_SetFifoRecvCallback(s32 fifotag, PXIFifoCallback callback);
void PXI_InitFifo(void);

#ifdef __cplusplus
}
#endif
