#pragma once

#include "code_02071e20.h"

struct SaveData;

extern BOOL gSaveCardOk;
extern void *gSaveHeap;
extern struct SaveData *gSaveData;
extern struct RTCTime gBootTime;
extern struct RTCDate gBootDate;
extern u16 gSaveLockId;

void ResetSaveBlocks(struct SaveData *save);
void InitSaveData(NNSFndHeapHandle heap);
void InitSaveSystem(NNSFndHeapHandle heap);
BOOL IsSaveQueueBusy(void);
BOOL IsSaveCardOk(void);
s32 LoadSaveBlock(void *heap, s32 kind, s32 index);
s32 LoadRegistryBlock(void);
s32 LoadFriendBlock(void);
s32 LoadDogBlock(s32 dogSlot);
s32 LoadSoundColBlock(s32 dogSlot);
BOOL IsRegistryValid(void);
s32 LoadAllSaveBlocks(void *heap);
void ResetTempSaveBlocks(void);
s32 QueueSaveEntry(s32 kind, s32 index, s32 entry, s32 always);
s32 QueueAllSaveData(s32 always);
s32 OS_GetLockID(void);
