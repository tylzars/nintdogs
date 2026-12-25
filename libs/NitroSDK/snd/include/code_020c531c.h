#pragma once

#include "code_020701bc.h"
#include "code_020702d4.h"

void RequestCommandProc(void);
SNDCommand *AllocCommand(void);

#include "types.h"

void InitPXI(void);

void PxiFifoCallback(u32 tag, u32 data);
s32 SND_CountWaitingCommand(void);

extern SNDCommand *sFreeList;
extern SNDCommand *sReserveList;

s32 SND_CountReservedCommand(void);
s32 SND_CountFreeCommand(void);

BOOL SND_IsFinishedCommandTag(u32 tag);
s32 SND_GetCurrentCommandTag(void);

void WaitForFreeCommands(s32 count);

#define SND_FIFO_TAG 7
#define SND_PXI_PROC 1
#define SND_COMMAND_POOL_SIZE 256
#define SND_COMMAND_RING_SIZE 9
#define SND_COMMAND_MAX_IN_FLIGHT 8

void SND_WaitForCommandProc(u32 tag);
BOOL SND_FlushCommand(u32 flags);
void SND_PushCommand(SNDCommand *command);

SNDCommand *SND_AllocCommand(u32 flags);

const SNDCommand *SND_RecvCommandReply(u32 flags);

void SND_CommandInit(void);
