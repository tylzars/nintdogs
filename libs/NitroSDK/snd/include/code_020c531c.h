#pragma once

#include "code_020701bc.h"
#include "code_020702d4.h"

void RequestCommandProc(void);
SNDCommand *AllocCommand(void);

#include "types.h"

void func_020c53a8(void);

void PxiFifoCallback(u32 tag, u32 data);
s32 SND_CountWaitingCommand(void);

extern SNDCommand *sFreeList;
extern SNDCommand *sReserveList;

s32 func_020c5464(void);
s32 func_020c54a4(void);

BOOL SND_IsFinishedCommandTag(u32 tag);
s32 SND_GetCurrentCommandTag(void);

void func_020c5578(s32 a0);

#define SND_FIFO_TAG 7
#define SND_PXI_PROC 1
#define SND_COMMAND_POOL_SIZE 256
#define SND_COMMAND_RING_SIZE 9
#define SND_COMMAND_MAX_IN_FLIGHT 8

void SND_WaitForCommandProc(u32 tag);
BOOL SND_FlushCommand(u32 flags);
void SND_PushCommand(SNDCommand *command);

SNDCommand *func_020c58a0(u32 a0);

const SNDCommand *SND_RecvCommandReply(u32 flags);

void SND_CommandInit(void);
