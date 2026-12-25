#pragma once

#include "types.h"
#include "code_02099660.h"
#include "code_02099c68.h"

struct Unk0202333cX;
struct Trick;
struct DogSaveData;
struct Unk020d049cZ;
struct Unk020d0668;
struct SaveArea;

struct Unk020d049cZ {
    /* 000 */ s32 pad_00[1];
    /* 004 */ struct DogSaveData mUnk_04;
    /* 860 */ u8 pad_860[0x9e];
    /* 8fe */ u16 mUnk_8fe;
};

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
void ResetDogRecord(u16 *dog);
BOOL IsDateTimeBefore(struct Unk020d0668 *first, struct Unk020d0668 *second);
struct Unk020d0668 *ClearDateTime(struct Unk020d0668 *stamp);
void ResetHotelSaveData(s32 hotelSlot);
void ResetDogSaveData(s32 dogSlot);
void ResetAllSaveData(void);
void InvalidateSaveEntry(s32 kind, s32 index, s32 entry);
void ResetSaveEntry(s32 kind, s32 index, s32 entry);
void ResetTempSaveBlocksWrapper(void);
s32 AdvanceSaveQueue(void);
s32 WaitSaveQueue(void);
void StartSaveQueue(void);
