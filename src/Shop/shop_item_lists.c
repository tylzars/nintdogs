#include "Shop/shop_item_lists.h"
#include "Save/owner_profile_settings.h"
#include "Save/trick_and_item_records.h"
#include "Item/item_table.h"
#include "Menu/console_scene_switching.h"
#include "Text/keyboard_request_text.h"
#include "Item/item_icons_and_counts.h"

void NopSetupKennelTopSceneLeave(void) {}

void UpdateKennelTopSceneLeave(void) {
    struct Console *console;

    console = gConsole;
    if (console->mNextScene == SCENE_SHOP) {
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
            price = hasSeveral ? 0 : item->mPrice;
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
    text[0] = '$';
    if (cents < 0x64) {
        text[1] = '0';
        text[2] = '.';
        text[3] = cents / 0xa % 0xa + '0';
        text[4] = cents % 0xa + '0';
    } else if (cents < 0x186a0) {
        digits = CountDigits_inline(cents, length - 1);
        for (pos = 1; pos < digits; pos++) {
            divisor *= 0xa;
        }
        for (pos = 1; pos <= digits - 2; pos++) {
            text[pos] = cents / divisor % 0xa + '0';
            divisor /= 0xa;
        }
        text[pos] = '.';
        text[pos + 1] = cents / 0xa % 0xa + '0';
        text[pos + 2] = cents % 0xa + '0';
    } else {
        digits = CountDigits_inline(cents, length - 1);
        for (pos = 1; pos < digits; pos++) {
            divisor *= 0xa;
        }
        for (pos = 1; pos <= digits - 5; pos++) {
            text[pos] = cents / divisor % 0xa + '0';
            divisor /= 0xa;
        }
        text[pos] = ',';
        for (j = 1; j <= 3; j++) {
            text[pos + j] = cents / divisor % 0xa + '0';
            divisor /= 0xa;
        }
        pos += j;
        text[pos] = '.';
        text[pos + 1] = cents / 0xa % 0xa + '0';
        text[pos + 2] = cents % 0xa + '0';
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
    while (item->mCategory != ITEM_CATEGORY_NONE) {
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
        if (isListed) {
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

    item = gItemTable;
    dest = out;
    count = 0;
    RefreshItemCounts();
    while (item->mCategory != ITEM_CATEGORY_NONE) {
        wornCount = 0;
        if (category == 4) {
            for (dogIndex = 0; dogIndex < CountDogs(); dogIndex++) {
                if (item->mId == GetNthHomeDog_inline(dogIndex)->mWornItemId) {
                    wornCount++;
                }
            }
        }
        if (item->mCategory == category && item->mCount > wornCount && item->mShopBits != ITEM_SHOP_BIT_NO_TRADE) {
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

    item = gItemTable;
    dest = out;
    count = 0;
    RefreshItemCounts();
    while (item->mCategory != ITEM_CATEGORY_NONE) {
        wornCount = 0;
        if (category == 4) {
            for (dogIndex = 0; dogIndex < CountDogs(); dogIndex++) {
                if (item->mId == GetNthHomeDog_inline(dogIndex)->mWornItemId) {
                    wornCount++;
                }
            }
        }
        if (item->mCategory == category && item->mCount > wornCount && item->mShopBits != ITEM_SHOP_BIT_NO_TRADE) {
            *dest = *item;
            if (item->mCategory == ITEM_CATEGORY_ACCESSORY) {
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
    s32 careItemId;
    s32 clockItemId;

    item = gItemTable;
    dest = out;
    count = 0;
    RefreshItemCounts();
    while (item->mCategory != ITEM_CATEGORY_NONE) {
        wornCount = 0;
        if (category == 4) {
            for (dogIndex = 0; dogIndex < CountDogs(); dogIndex++) {
                if (item->mId == GetNthHomeDog_inline(dogIndex)->mWornItemId) {
                    wornCount++;
                }
            }
        }
        if (item->mCategory == category && item->mCount > wornCount &&
            (category != 1 || ((careItemId = item->mId) != 0x3e && careItemId != 0x3f && careItemId != 0x3c &&
                               careItemId != 0x3d && careItemId != 0x65 && careItemId != 0x66 && careItemId != 0x67 &&
                               careItemId != 0x68 && careItemId != 0x69 && careItemId != 0x6a)) &&
            (category != 5 ||
             ((clockItemId = item->mId) != 0 && clockItemId != 1 && clockItemId != 2 && clockItemId != 3 &&
              clockItemId != 4 && clockItemId != 5 && clockItemId != 6 && clockItemId != 7))) {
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
    while (item->mCategory != ITEM_CATEGORY_NONE) {
        if (item->mKind == kind && item->mCount != 0 &&
            ((item->mShopBits & ITEM_SHOP_BIT_INTERIOR) == 0 || interiorId != item->mId)) {
            *dest = *item;
            dest++;
            count++;
        }
        item++;
    }
    return count;
}
