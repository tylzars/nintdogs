#pragma once

#include "types.h"
#include "code_02071e20.h"
struct Unk02159e38B;
struct SaveArea;

s32 OS_GetLockID(void);
extern BOOL gSaveCardOk;
extern void *gSaveHeap;

s32 QueueAllSaveData(s32 always);
s32 QueueSaveEntry(s32 kind, s32 index, s32 entry, s32 always);
void ResetTempSaveBlocks(void);
s32 LoadAllSaveBlocks(void *heap);
BOOL IsRegistryValid(void);
s32 LoadSoundColBlock(s32 dogSlot);
s32 LoadDogBlock(s32 dogSlot);
s32 LoadFriendBlock(void);
s32 LoadRegistryBlock(void);
s32 LoadSaveBlock(void *heap, s32 kind, s32 index);
BOOL IsSaveCardOk(void);
BOOL IsSaveQueueBusy(void);
void InitSaveSystem(NNSFndHeapHandle heap);
void InitSaveData(NNSFndHeapHandle heap);
void ResetSaveBlocks(struct Unk02159e38B *save);
