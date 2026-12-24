#pragma once

#include "registers.h"

void StartDmaTransferWithoutIrqDisable(u32 channelIndex, u32 source, u32 destination, u32 control);
