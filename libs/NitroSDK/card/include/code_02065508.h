#pragma once

#include "types.h"
#include "card_rom_read_and_dma.h"
#include "code_020653c8.h"
#include "thread_creation_and_scheduling.h"

s32 DC_WaitWriteBufferEmpty(void);
void MI_CpuFill8(void *a0, u32 a1, u32 a2);
extern RomStat gCardRomStat;

void CARDi_SetTask(void (*task)(CARDiCommon *a));
void CARDi_TaskThread(void *arg);
void CARDi_OnFifoRecv(s32 tag, s32 data, s32 err);
void CARDi_IdentifyBackupCore(s32 type);
s32 CARD_TryWaitBackupAsync(void);
s32 CARD_WaitBackupAsync(void);
s32 CARD_IdentifyBackup(s32 type);
BOOL WriteBackup(s32 dst, s32 src, s32 len, void (*callback)(void *), void *callbackArg, s32 isAsync);
BOOL ReadBackup(s32 src, void *dst, s32 len, void (*callback)(void *), void *callbackArg, s32 isAsync);
void WriteBackupTask(CARDiCommon *common);
void ReadBackupTask(CARDiCommon *common);
void FinishCardTask(CARDiCommon *common);
void CARD_Init(void);
void CARD_WaitRomAsync(void);
void CARDi_ReadRom(u32 dma, u32 src, u8 *dst, u32 len, void (*callback)(void *), void *callbackArg, s32 isAsync);
void CARDi_ReadRomSyncCore(CARDiCommon *taskCommon);

extern s32 gRomBaseOffset;
