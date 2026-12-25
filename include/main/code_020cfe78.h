#pragma once

#include "types.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "main/code_020cd9f0.h"

struct Unk0202333cX;
struct Trick;
struct DogSaveData;
struct DateTimeStamp;
struct SaveArea;

extern u16 gSaveLockId;

s32 LearnTrickFromDog(struct DogSaveData *dog, struct DogSaveData *other);
void SetDogItem(struct DogSaveData *dog, s32 itemId);
BOOL RecordDogContestResult(struct DogSaveData *dog, s32 contest, s32 level, s32 place);
void SetDogContestClass(struct DogSaveData *dog, s32 contest, s32 level);
void SetTrickName(struct Trick *trick, u16 *name);
struct DogSaveData *SetDogName(struct DogSaveData *dog, u16 *name);
void ResetDogOwner(struct DogSaveData *dog);
BOOL HasAnyDog(void);
s32 FindFreeDogSlot(void);
BOOL IsOwnDog(struct DogSaveData *dog);
void AddDog(struct DogSaveData *source, s32 dogSlot);
void RemoveDogAccessory(s32 dogSlot);
void ResetDog(s32 dogSlot);
void SetDog(void *dog, s32 dogSlot);
struct DogSaveData *GetDog(s32 dogSlot);
void CopyDog(void *dest, s32 dogSlot);
s32 CountDogs(void);
void ResetDogRecord(struct DogSaveData *dog);
BOOL IsDateTimeBefore(struct DateTimeStamp *first, struct DateTimeStamp *second);
struct DateTimeStamp *ClearDateTime(struct DateTimeStamp *stamp);
void ResetHotelSaveData(s32 hotelSlot);
void ResetDogSaveData(s32 dogSlot);
void ResetAllSaveData(void);
void InvalidateSaveEntry(s32 kind, s32 index, s32 entry);
void ResetSaveEntry(s32 kind, s32 index, s32 entry);
void ResetTempSaveBlocksWrapper(void);
s32 AdvanceSaveQueue(void);
s32 WaitSaveQueue(void);
void StartSaveQueue(void);
