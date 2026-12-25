#pragma once

#include "card_rom_read_and_dma.h"
#include "card_common_init.h"

extern RomStat gCardRomStat;

void CARDi_ReadRomSyncCore(CARDiCommon *taskCommon);
void CARDi_ReadRom(u32 dma, u32 src, u8 *dst, u32 len, void (*callback)(void *), void *callbackArg, BOOL isAsync);
void CARD_WaitRomAsync(void);
void CARD_Init(void);
void FinishCardTask(CARDiCommon *common);
void ReadBackupTask(CARDiCommon *common);
void WriteBackupTask(CARDiCommon *common);
BOOL ReadBackup(s32 src, void *dst, s32 len, void (*callback)(void *), void *callbackArg, s32 isAsync);
BOOL WriteBackup(s32 dst, s32 src, s32 len, void (*callback)(void *), void *callbackArg, s32 isAsync);
s32 CARD_IdentifyBackup(s32 type);
s32 CARD_WaitBackupAsync(void);
s32 CARD_TryWaitBackupAsync(void);
void CARDi_IdentifyBackupCore(s32 type);
void CARDi_OnFifoRecv(s32 tag, s32 data, s32 err);
void CARDi_TaskThread(void *arg);
void CARDi_SetTask(void (*task)(CARDiCommon *a));
s32 DC_WaitWriteBufferEmpty(void);
void MI_CpuFill8(void *dstp, u32 data, u32 size);
