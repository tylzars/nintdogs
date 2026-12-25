#include "main/code_020cd01c.h"
#include "code_0209a5a0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/data_021479ec.h"

void NopSetupKennelTopSceneLeave(void) {}

void UpdateKennelTopSceneLeave(void) {
    struct Console *console;

    console = gConsole;
    if (console->mNextScene == 0x17) {
        if (console->mFadeLevel == 0) {
            console->mLeaveDone = TRUE;
        }
    } else {
        console->mLeaveDone = TRUE;
    }
}

s32 GetShopPrice(struct ItemEntry *item, s32 shopKind) {
    struct OwnedItem *slot;
    s32 i;
    BOOL hasSeveral;
    s32 scaled;
    s32 price;

    switch (shopKind) {
        case 2:
            price = item->mSellPrice;
            break;
        case 1:
            scaled = item->mPrice * item->mPriceRate;
            price = scaled / 0x64;
            break;
        case 3:
            hasSeveral = FALSE;
            for (i = 0; i < 0xc8; i++) {
                slot = GetItemSlot((s16) i);
                if (item->mKind == slot->mKind && item->mId == slot->mId && slot->mCount > 1) {
                    hasSeveral = TRUE;
                    break;
                }
            }
            price = hasSeveral != 0 ? 0 : item->mPrice;
            break;
        default:
            price = item->mPrice;
            break;
    }
    return price / 0xa * 0xa;
}

static inline s32 CountDigits_inline(s32 value, s32 maxDigits) {
    s32 i;
    s32 power;
    s32 digits;

    power = 1;
    digits = 0;
    if (value == 0) {
        digits = 1;
    } else {
        for (i = 0; i < maxDigits; i++) {
            if (value >= power) {
                digits++;
            }
            power *= 0xa;
        }
    }
    return digits;
}

s32 CountDigits(s32 value, s32 maxDigits) {
    return CountDigits_inline(value, maxDigits);
}

static inline void ClearText_inline(u16 *text, s32 size) {
    volatile u16 zero;

    zero = 0;
    MIi_CpuClear16(zero, text, size);
}

void FormatDollarPrice(u16 *text, s32 length, s32 cents) {
    s32 digits;
    s32 divisor;
    s32 pos;
    s32 j;

    divisor = 1;
    ClearText_inline(text, length << 1);
    text[0] = 0x24;
    if (cents < 0x64) {
        text[1] = 0x30;
        text[2] = 0x2e;
        text[3] = cents / 0xa % 0xa + 0x30;
        text[4] = cents % 0xa + 0x30;
    } else if (cents < 0x186a0) {
        digits = CountDigits_inline(cents, length - 1);
        for (pos = 1; pos < digits; pos++) {
            divisor *= 0xa;
        }
        for (pos = 1; pos <= digits - 2; pos++) {
            text[pos] = cents / divisor % 0xa + 0x30;
            divisor /= 0xa;
        }
        text[pos] = 0x2e;
        text[pos + 1] = cents / 0xa % 0xa + 0x30;
        text[pos + 2] = cents % 0xa + 0x30;
    } else {
        digits = CountDigits_inline(cents, length - 1);
        for (pos = 1; pos < digits; pos++) {
            divisor *= 0xa;
        }
        for (pos = 1; pos <= digits - 5; pos++) {
            text[pos] = cents / divisor % 0xa + 0x30;
            divisor /= 0xa;
        }
        text[pos] = 0x2c;
        for (j = 1; j <= 3; j++) {
            text[pos + j] = cents / divisor % 0xa + 0x30;
            divisor /= 0xa;
        }
        pos += j;
        text[pos] = 0x2e;
        text[pos + 1] = cents / 0xa % 0xa + 0x30;
        text[pos + 2] = cents % 0xa + 0x30;
    }
}

s32 CollectShopItems(struct ItemEntry *out, s32 outSize, s32 shopBits) {
    struct ItemEntry *item;
    struct ItemEntry *dest;
    s32 count;
    s32 bits;
    BOOL isListed;

    item = gItemTable;
    dest = out;
    count = 0;
    while (item->mCategory != -1) {
        bits = item->mShopBits;
        isListed = FALSE;
        if ((bits & shopBits) != 0) {
            if ((bits & 0x38) != 0) {
                if (item->mPriceRate != 0) {
                    isListed = TRUE;
                }
            } else {
                isListed = TRUE;
            }
        }
        if (isListed != 0) {
            *dest = *item;
            dest++;
            count++;
        }
        item++;
    }
    return count;
}

static inline struct DogSaveData *GetNthHomeDog_inline(s32 rank) {
    struct DogSaveData *dog;
    s16 count;
    s16 slot;

    dog = NULL;
    slot = -1;
    count = 0;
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

// Items of a category held in more copies than the dogs wear, except shop bits 0x80; counts stay as held.
s32 CollectUnwornItemsHeldCount(struct ItemEntry *out, s32 outSize, s32 category) {
    s32 dogIndex;
    s32 wornCount;
    struct ItemEntry *item;
    struct ItemEntry *dest;
    s32 count;
    s32 held;

    item = gItemTable;
    dest = out;
    count = 0;
    RefreshItemCounts();
    while (item->mCategory != -1) {
        wornCount = 0;
        if (category == 4) {
            for (dogIndex = 0; dogIndex < CountDogs(); dogIndex++) {
                if (item->mId == GetNthHomeDog_inline(dogIndex)->mWornItemId) {
                    wornCount++;
                }
            }
        }
        if (item->mCategory == category && (held = item->mCount) > wornCount && item->mShopBits != 0x80) {
            *dest = *item;
            dest++;
            count++;
        }
        item++;
    }
    return count;
}

s32 CollectUnwornItems(struct ItemEntry *out, s32 outSize, s32 category) {
    s32 dogIndex;
    s32 wornCount;
    struct ItemEntry *item;
    struct ItemEntry *dest;
    s32 count;
    s32 held;

    item = gItemTable;
    dest = out;
    count = 0;
    RefreshItemCounts();
    while (item->mCategory != -1) {
        wornCount = 0;
        if (category == 4) {
            for (dogIndex = 0; dogIndex < CountDogs(); dogIndex++) {
                if (item->mId == GetNthHomeDog_inline(dogIndex)->mWornItemId) {
                    wornCount++;
                }
            }
        }
        if (item->mCategory == category && (held = item->mCount) > wornCount && item->mShopBits != 0x80) {
            *dest = *item;
            if (item->mCategory == 4) {
                dest->mCount -= wornCount;
            }
            dest++;
            count++;
        }
        item++;
    }
    return count;
}

// Like CollectUnwornItems, but keeps held counts and skips listed ids instead of items with shop bits 0x80.
s32 CollectFilteredItems(struct ItemEntry *out, s32 outSize, s32 category) {
    s32 dogIndex;
    s32 wornCount;
    struct ItemEntry *item;
    struct ItemEntry *dest;
    s32 count;
    s32 held;
    s32 categoryOneId;
    s32 categoryFiveId;

    item = gItemTable;
    dest = out;
    count = 0;
    RefreshItemCounts();
    while (item->mCategory != -1) {
        wornCount = 0;
        if (category == 4) {
            for (dogIndex = 0; dogIndex < CountDogs(); dogIndex++) {
                if (item->mId == GetNthHomeDog_inline(dogIndex)->mWornItemId) {
                    wornCount++;
                }
            }
        }
        if (item->mCategory == category && (held = item->mCount) > wornCount &&
            (category != 1 ||
             ((categoryOneId = item->mId) != 0x3e && categoryOneId != 0x3f && categoryOneId != 0x3c &&
              categoryOneId != 0x3d && categoryOneId != 0x65 && categoryOneId != 0x66 && categoryOneId != 0x67 &&
              categoryOneId != 0x68 && categoryOneId != 0x69 && categoryOneId != 0x6a)) &&
            (category != 5 ||
             ((categoryFiveId = item->mId) != 0 && categoryFiveId != 1 && categoryFiveId != 2 && categoryFiveId != 3 &&
              categoryFiveId != 4 && categoryFiveId != 5 && categoryFiveId != 6 && categoryFiveId != 7))) {
            *dest = *item;
            dest++;
            count++;
        }
        item++;
    }
    return count;
}

s32 CollectOwnedItemsOfKind(struct ItemEntry *out, s32 outSize, s32 kind) {
    struct ItemEntry *dest;
    s32 count;
    struct ItemEntry *item;
    s32 interiorId;

    dest = out;
    count = 0;
    interiorId = GetInteriorId();
    item = gItemTable;
    RefreshItemCounts();
    while (item->mCategory != -1) {
        if (item->mKind == kind && item->mCount != 0 && ((item->mShopBits & 0x100) == 0 || interiorId != item->mId)) {
            *dest = *item;
            dest++;
            count++;
        }
        item++;
    }
    return count;
}
