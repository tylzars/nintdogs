#pragma once

#include "registers.h"

#ifdef __cplusplus
extern "C" {
#endif

void StartDmaTransferAndChannel0Dummy(u32 channelIndex, u32 source, u32 destination, u32 control);
void StartDmaTransfer(u32 channelIndex, const void *source, u32 destination, u32 control);

#ifdef __cplusplus
}
#endif
