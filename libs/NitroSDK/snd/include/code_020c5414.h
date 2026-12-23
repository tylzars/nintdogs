#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void PxiFifoCallback(u32 tag, u32 data);
s32 SND_CountWaitingCommand(void);

#ifdef __cplusplus
}
#endif
