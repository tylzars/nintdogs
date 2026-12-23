#pragma once

#include "registers.h"

#ifdef __cplusplus
extern "C" {
#endif

void StartDmaTransferAndChannel0DummyWithoutIrqDisable(u32 channelIndex, u32 source, u32 destination, u32 control);

#ifdef __cplusplus
}
#endif
