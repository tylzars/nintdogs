#include "code_02099c68.h"
#include "main/code_020208f4.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020cf19c.h"
#include "tick_counter_and_alarm_init.h"
#include "main/data_021479ec.h"
#include "main/code_020fe530.h"

#define MID_BAND_FRAMES_MAX 0xffff

u32 gShopRandomSeed;

u32 gMicMidBandFrames;

s32 FindItemIndexById(struct ItemEntry *items, s32 count, s32 itemId) {
    s32 found;
    s32 i;

    found = -1;
    for (i = 0; i < count; i++) {
        if (itemId == items[i].mId) {
            found = i;
            break;
        }
    }
    return found;
}

static inline u16 RollRandom_inline(s32 limit) {
    u32 seed;

    seed = gShopRandomSeed * 0x10dcd + 1;
    gShopRandomSeed = seed;
    return (u32) ((u16) seed * limit) >> 0x10;
}

// Gives each shop item a random price rate; some go unstocked, depending on the trainer points.
void RollShopPriceRates(s32 trainerPoints) {
    struct ItemEntry *item = gItemTable;
    s32 rankIndex;
    s32 shopBits;
    s32 pointsTier;
    s16 rates[5] = {0x32, 0x3c, 0x46, 0x50, 0x5a};
    s16 chances[3][3] = {{0, 0, 0}, {0xa, 5, 0}, {0x19, 0xa, 5}};

    gShopRandomSeed = OS_GetTick();
    while (item->mCategory != ITEM_CATEGORY_NONE) {
        if ((item->mShopBits & ITEM_SHOP_BITS_STOCK_MASK) != 0) {
            item->mPriceRate = rates[RollRandom_inline(5)];
            shopBits = item->mShopBits;
            if ((shopBits & 0x38) != 0) {
                rankIndex = 0;
                pointsTier = trainerPoints >= 0x2710 ? 2 : trainerPoints >= 0x12c;
                if ((shopBits & 0x20) != 0) {
                    rankIndex = 2;
                } else if ((shopBits & 0x10) != 0) {
                    rankIndex = 1;
                } else if ((shopBits & 8) != 0) {
                    rankIndex = 0;
                }
                if (chances[pointsTier][rankIndex] <= RollRandom_inline(0x64)) {
                    item->mPriceRate = 0;
                }
            }
        }
        item++;
    }
}

BOOL HasSeveralOfItem(struct ItemEntry *item) {
    struct OwnedItem *slot;
    s32 i;
    BOOL found;

    found = FALSE;
    for (i = 0; i < 0xc8; i++) {
        slot = GetItemSlot((s16) i);
        if (item->mKind == slot->mKind && item->mId == slot->mId && slot->mCount > 1) {
            found = TRUE;
            break;
        }
    }
    return found;
}

s32 GetNthHomeDogSlot(s32 rank) {
    s16 count;
    s16 slot;

    count = 0;
    slot = -1;
    do {
        for (slot++; slot < 3 && GetDog(slot)->mBreed == 0xffff; slot++) {
        }
    } while (count++ < rank);
    if (slot >= 3) {
        slot = -1;
    }
    return slot;
}

struct DogSaveData *GetNthHomeDog(s32 rank) {
    struct DogSaveData *dog;
    s16 count;
    s16 slot;

    dog = NULL;
    count = 0;
    slot = -1;
    do {
        for (slot++; slot < 3 && GetDog(slot)->mBreed == 0xffff; slot++) {
        }
    } while (count++ < rank);
    if (slot >= 3) {
        slot = -1;
    }
    if (slot >= 0) {
        dog = GetDog(slot);
    }
    return dog;
}

s32 GetNthHotelDogSlot(s32 rank) {
    s16 count;
    s16 slot;

    count = 0;
    slot = -1;
    do {
        for (slot++; slot < 5 && GetHotelDog(slot)->mBreed == 0xffff; slot++) {
        }
    } while (count++ < rank);
    if (slot >= 5) {
        slot = -1;
    }
    return slot;
}

struct DogSaveData *GetNthHotelDog(s32 rank) {
    struct DogSaveData *dog;
    s16 count;
    s16 slot;

    dog = NULL;
    count = 0;
    slot = -1;
    do {
        for (slot++; slot < 5 && GetHotelDog(slot)->mBreed == 0xffff; slot++) {
        }
    } while (count++ < rank);
    if (slot >= 5) {
        slot = -1;
    }
    if (slot >= 0) {
        dog = GetHotelDog(slot);
    }
    return dog;
}

s32 GetNthOwnDogIndex(s32 rank) {
    s16 count;
    s16 index;
    void *dog;

    count = 0;
    index = -1;
    do {
        for (index++;
             index < 3 && ((dog = GetDogObject(index)) == NULL || IsGuestDog(index) || GetDogAbsentBit(dog) != DOG_FLAG_NONE);
             index++) {
        }
    } while (count++ < rank);
    if (index >= 3) {
        index = -1;
    }
    return index;
}

void *GetNthOwnDog(s32 rank) {
    struct DogObject *dog;
    s16 count;
    s16 index;
    void *fieldDog;

    dog = NULL;
    count = 0;
    index = -1;
    do {
        for (index++; index < 3 &&
                      ((fieldDog = GetDogObject(index)) == NULL || IsGuestDog(index) || GetDogAbsentBit(fieldDog) != DOG_FLAG_NONE);
             index++) {
        }
    } while (count++ < rank);
    if (index >= 3) {
        index = -1;
    }
    if (index >= 0) {
        dog = GetDogObject(index);
    }
    return dog;
}

void FormatDateTimeText(u8 *date, u16 *text) {
    s32 month;
    s32 year;
    s32 day;
    s32 minute;
    s32 hour;

    month = date[4];
    year = date[5] + 2000;
    day = date[3];
    hour = date[2];
    minute = date[1];
    text[0] = (month / 10) % 10 + 0x30;
    text[1] = month % 10 + 0x30;
    text[2] = 0x2f;
    text[3] = (day / 10) % 10 + 0x30;
    text[4] = day % 10 + 0x30;
    text[5] = 0x2f;
    text[6] = (year / 1000) % 10 + 0x30;
    text[7] = (year / 100) % 10 + 0x30;
    text[8] = (year / 10) % 10 + 0x30;
    text[9] = year % 10 + 0x30;
    text[10] = 0x20;
    text[11] = 0x20;
    text[12] = 0x20;
    text[13] = (hour / 10) % 10 + 0x30;
    text[14] = hour % 10 + 0x30;
    text[15] = 0x3a;
    text[16] = (minute / 10) % 10 + 0x30;
    text[17] = minute % 10 + 0x30;
    text[18] = 0;
}

// TRUE once when most of the spectrum stayed in the middle band for four calls.
BOOL DetectMicMidBandSound(void) {
    u32 total;

    if (!IsMicSampling()) {
        return FALSE;
    }
    total = gVoiceBandStats.mTotalSum;
    if (total > 0x12c && gVoiceBandStats.mMidSum > total * 7 / 0xa && gVoiceBandStats.mTopMax < (total << 3) / 0x64) {
        if (gMicMidBandFrames < MID_BAND_FRAMES_MAX) {
            gMicMidBandFrames++;
        }
        if (gMicMidBandFrames == 4) {
            return TRUE;
        }
    } else {
        gMicMidBandFrames = 0;
    }
    return FALSE;
}
