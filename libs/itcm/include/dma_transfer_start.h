#pragma once

#include "types.h"

void StartDmaTransfer(u32 channelIndex, const void *source, u32 destination, u32 control);
void StartDmaTransferAndChannel0Dummy(u32 channelIndex, u32 source, u32 destination, u32 control);
