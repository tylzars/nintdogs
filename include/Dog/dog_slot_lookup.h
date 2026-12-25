#pragma once

#include "types.h"

struct ItemEntry;

extern u32 gMicMidBandFrames;
extern u32 gShopRandomSeed;

s32 FindItemIndexById(struct ItemEntry *items, s32 count, s32 itemId);
void RollShopPriceRates(s32 trainerPoints);
BOOL HasSeveralOfItem(struct ItemEntry *item);
s32 GetNthHomeDogSlot(s32 rank);
struct DogSaveData *GetNthHomeDog(s32 rank);
s32 GetNthHotelDogSlot(s32 rank);
struct DogSaveData *GetNthHotelDog(s32 rank);
s32 GetNthOwnDogIndex(s32 rank);
void *GetNthOwnDog(s32 rank);
void FormatDateTimeText(u8 *date, u16 *text);
BOOL DetectMicMidBandSound(void);
