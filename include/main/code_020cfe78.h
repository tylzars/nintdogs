#pragma once

#include "types.h"

struct DateTimeStamp;
struct DogSaveData;
struct Trick;

void StartSaveQueue(void);
s32 WaitSaveQueue(void);
s32 AdvanceSaveQueue(void);
void ResetTempSaveBlocksWrapper(void);
void ResetSaveEntry(s32 kind, s32 index, s32 entry);
void InvalidateSaveEntry(s32 kind, s32 index, s32 entry);
void ResetAllSaveData(void);
void ResetDogSaveData(s32 dogSlot);
void ResetHotelSaveData(s32 hotelSlot);
struct DateTimeStamp *ClearDateTime(struct DateTimeStamp *stamp);
BOOL IsDateTimeBefore(struct DateTimeStamp *first, struct DateTimeStamp *second);
void ResetDogRecord(struct DogSaveData *dog);
s32 CountDogs(void);
void CopyDog(void *dest, s32 dogSlot);
struct DogSaveData *GetDog(s32 dogSlot);
void SetDog(void *dog, s32 dogSlot);
void ResetDog(s32 dogSlot);
void RemoveDogAccessory(s32 dogSlot);
void AddDog(struct DogSaveData *source, s32 dogSlot);
BOOL IsOwnDog(struct DogSaveData *dog);
s32 FindFreeDogSlot(void);
BOOL HasAnyDog(void);
void ResetDogOwner(struct DogSaveData *dog);
struct DogSaveData *SetDogName(struct DogSaveData *dog, u16 *name);
void SetTrickName(struct Trick *trick, u16 *name);
void SetDogContestClass(struct DogSaveData *dog, s32 contest, s32 level);
BOOL RecordDogContestResult(struct DogSaveData *dog, s32 contest, s32 level, s32 place);
void SetDogItem(struct DogSaveData *dog, s32 itemId);
s32 LearnTrickFromDog(struct DogSaveData *dog, struct DogSaveData *other);
