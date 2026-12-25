#pragma once

struct ItemEntry;

#include "types.h"
#include "code_020976e8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "wireless_library_init_and_messaging.h"
#include "thread_creation_and_scheduling.h"
#include "main/code_020208f4.h"

void *GetNthOwnDog(s32 rank);
void FormatDateTimeText(u8 *date, u16 *text);
BOOL DetectMicMidBandSound(void);

struct DogSaveData;
BOOL HasSeveralOfItem(struct ItemEntry *item);
s32 GetNthHomeDogSlot(s32 rank);
struct DogSaveData *GetNthHomeDog(s32 rank);
s32 GetNthHotelDogSlot(s32 rank);
struct DogSaveData *GetNthHotelDog(s32 rank);
s32 GetNthOwnDogIndex(s32 rank);

s32 FindItemIndexById(struct ItemEntry *items, s32 count, s32 itemId);
void RollShopPriceRates(s32 trainerPoints);
