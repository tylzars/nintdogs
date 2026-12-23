#pragma once

#include "types.h"
#include "code_020701bc.h"

#define SND_FIFO_TAG 7
#define SND_PXI_PROC 1
#define SND_COMMAND_POOL_SIZE 256
#define SND_COMMAND_RING_SIZE 9
#define SND_COMMAND_MAX_IN_FLIGHT 8

#ifdef __cplusplus
extern "C" {
#endif

void SND_WaitForCommandProc(u32 tag);
BOOL SND_FlushCommand(u32 flags);
void SND_PushCommand(SNDCommand *command);

#ifdef __cplusplus
}
#endif
