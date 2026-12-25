#include "clock_offset_getter.h"
#include "mac_address_getter.h"
#include "Item/item_object_manager.h"
#include "Script/script_window_init.h"
#include "Save/save_time_stamps.h"
#include "Item/item_icons_and_counts.h"
#include "owner_info_getter.h"
#include "tick_counter_timer_reservation.h"
#include "Save/save_block_loading.h"
#include "Item/item_table.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Text/keyboard_request_text.h"
#include "real_time_clock_requests.h"
#define WALK_REST_SECONDS 0x708

void KeepOnlyTrick(struct DogSaveData *dog, s32 keepIndex) {
    s16 i;

    for (i = 0; i < 8; i++) {
        if (i != keepIndex) {
            dog->mFriendTricks[i] = 0;
        }
    }
}

BOOL IsDogSettledIn(struct DogSaveData *dog) {
    BOOL settled;

    settled = FALSE;
    if (dog->mSettleProgress >= DOG_SETTLE_STAGE_SETTLED) {
        settled = TRUE;
    }
    return settled;
}

BOOL IsDogRestedForWalk(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time) {
    BOOL rested;

    rested = FALSE;
    if (IsTimeStampValid(&dog->mWalkStamp)) {
        if (MeasureSecondsSinceStamp(&dog->mWalkStamp, date, time) >= WALK_REST_SECONDS) {
            rested = TRUE;
        }
    } else {
        rested = TRUE;
    }
    return rested;
}

static inline s16 CountKnownTricks_inline(struct DogSaveData *dog) {
    s16 known;
    s16 i;
    struct Trick *trick;
    s32 learned;

    known = 0;
    trick = dog->mTricks;
    for (i = 0; i < 0x14; i++) {
        learned = trick->mVariantVotes[0];
        trick++;
        if (learned != 0) {
            known++;
        }
    }
    return known;
}

s32 GetTrickLessonRefusal(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time) {
    struct TimeStamp *stamp;
    s32 refusal;
    s16 known;
    s16 newDayKnown;

    stamp = &dog->mLessonStamp;
    refusal = TRICK_REFUSAL_NONE;
    if (IsTimeStampValid(stamp)) {
        if (!IsNewDaySinceStamp(stamp, date, time)) {
            if (dog->mLessonCount >= dog->mLessonMax) {
                refusal = TRICK_REFUSAL_LESSONS;
            } else {
                known = CountKnownTricks_inline(dog);
                if (known >= 0xf) {
                    refusal = TRICK_REFUSAL_LIST_FULL;
                }
            }
        } else {
            newDayKnown = CountKnownTricks_inline(dog);
            if (newDayKnown >= 0xf) {
                refusal = TRICK_REFUSAL_LIST_FULL;
            }
        }
    }
    return refusal;
}

static inline u16 PickRandomBelow(u32 seed, s32 range) {
    return (u32) ((u16) (seed * 0x10dcd + 1) * range) >> 0x10;
}

static inline void FillTimeStamp_inline(struct TimeStamp *stamp, struct RTCDate *date, struct RTCTime *time) {
    u64 rtcOffset;
    OwnerInfo ownerInfo;

    rtcOffset = GetClockOffset();
    OS_GetOwnerInfo(&ownerInfo);
    stamp->mClockOffsetLow = rtcOffset & 0xffffffff;
    stamp->mClockOffsetHigh = (rtcOffset >> 32) & 0xffffffff;
    OS_GetMacAddress(stamp->mMacAddress);
    stamp->mSecond = time->mSecond;
    stamp->mMinute = time->mMinute;
    stamp->mHour = time->mHour;
    stamp->mDay = date->mDay;
    stamp->mMonth = date->mMonth;
    stamp->mYear = date->mYear;
}

void AddTrickLesson(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time) {
    struct TimeStamp *stamp;
    u16 extra;

    stamp = &dog->mLessonStamp;
    if (IsTimeStampValid(stamp)) {
        if (IsNewDaySinceStamp(stamp, date, time)) {
            extra = PickRandomBelow(OS_GetTick(), 2);
            dog->mLessonCount = 1;
            dog->mLessonMax = extra + 3;
        } else {
            dog->mLessonCount++;
            if (dog->mLessonCount >= dog->mLessonMax) {
                dog->mLessonCount = dog->mLessonMax;
            }
        }
    } else {
        dog->mLessonCount = 1;
    }
    FillTimeStamp_inline(stamp, date, time);
}

BOOL IsContestLimitReached(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time) {
    BOOL reached;
    struct TimeStamp *stamp;

    stamp = &dog->mContestStamp;
    reached = FALSE;
    if (IsTimeStampValid(stamp) && !IsNewDaySinceStamp(stamp, date, time) && dog->mContestCount >= 3) {
        reached = TRUE;
    }
    return reached;
}

void AddContestEntry(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time) {
    struct TimeStamp *stamp;
    s8 *entries;

    stamp = &dog->mContestStamp;
    if (IsTimeStampValid(stamp)) {
        if (IsNewDaySinceStamp(stamp, date, time)) {
            dog->mContestCount = 1;
        } else {
            entries = &dog->mContestCount;
            *entries = dog->mContestCount + 1;
            if (dog->mContestCount >= 3) {
                *entries = 3;
            }
        }
    } else {
        dog->mContestCount = 1;
    }
    FillTimeStamp_inline(stamp, date, time);
}

static inline struct TrickSound *GetTrickSound_inline(struct SaveArea *block, s32 trickIndex) {
    u8 *data;

    data = block->mBuffers[0];
    return (struct TrickSound *) (data + block->mEntrySize * (u16) trickIndex);
}

void GetDogTrickVoice(void *dest, s32 dogSlot, s32 trickIndex) {
    struct SaveArea *block;
    struct TrickSound *sound;

    block = &(&gSaveData->mDogAndSoundColBlocks[3])[(s16) dogSlot];
    sound = GetTrickSound_inline(block, trickIndex);
    MIi_CpuCopy16(&sound->mVoice, dest, sizeof(sound->mVoice));
}

void GetHotelTrickVoice(void *dest, s32 hotelSlot, s32 trickIndex) {
    struct SaveArea *block;
    struct TrickSound *sound;

    block = &gSaveData->mHotelSoundColBlocks[(s16) hotelSlot];
    sound = GetTrickSound_inline(block, trickIndex);
    MIi_CpuCopy16(&sound->mVoice, dest, sizeof(sound->mVoice));
}

void SetDogTrickVoice(void *voice, s32 dogSlot, s32 trickIndex) {
    struct SaveArea *block;
    struct TrickSound *sound;

    block = &(&gSaveData->mDogAndSoundColBlocks[3])[(s16) dogSlot];
    sound = GetTrickSound_inline(block, trickIndex);
    MIi_CpuCopy16(voice, &sound->mVoice, sizeof(sound->mVoice));
    sound->mSaveFlags |= 1;
}

void SetHotelTrickVoice(struct VoicePattern *voice, s32 hotelSlot, s32 trickIndex) {
    struct SaveArea *block;
    struct TrickSound *sound;

    block = &gSaveData->mHotelSoundColBlocks[(s16) hotelSlot];
    sound = GetTrickSound_inline(block, trickIndex);
    MIi_CpuCopy16(voice, &sound->mVoice, sizeof(sound->mVoice));
    sound->mSaveFlags |= 1;
}

void GetDogTrickPattern(void *dest, s32 dogSlot, s32 trickIndex) {
    struct SaveArea *block;
    struct TrickSound *sound;

    block = &(&gSaveData->mDogAndSoundColBlocks[3])[(s16) dogSlot];
    sound = GetTrickSound_inline(block, trickIndex);
    MIi_CpuCopy16(&sound->mPattern, dest, sizeof(sound->mPattern));
}

void GetHotelTrickPattern(void *dest, s32 hotelSlot, s32 trickIndex) {
    struct SaveArea *block;
    struct TrickSound *sound;

    block = &gSaveData->mHotelSoundColBlocks[(s16) hotelSlot];
    sound = GetTrickSound_inline(block, trickIndex);
    MIi_CpuCopy16(&sound->mPattern, dest, sizeof(sound->mPattern));
}

void SetDogTrickPattern(void *pattern, s32 dogSlot, s32 trickIndex) {
    struct SaveArea *block;
    struct TrickSound *sound;

    block = &(&gSaveData->mDogAndSoundColBlocks[3])[(s16) dogSlot];
    sound = GetTrickSound_inline(block, trickIndex);
    MIi_CpuCopy16(pattern, &sound->mPattern, sizeof(sound->mPattern));
    sound->mSaveFlags |= 1;
}

void SetHotelTrickPattern(struct TrickPattern *pattern, s32 hotelSlot, s32 trickIndex) {
    struct SaveArea *block;
    struct TrickSound *sound;

    block = &gSaveData->mHotelSoundColBlocks[(s16) hotelSlot];
    sound = GetTrickSound_inline(block, trickIndex);
    MIi_CpuCopy16(pattern, &sound->mPattern, sizeof(sound->mPattern));
    sound->mSaveFlags |= 1;
}

BOOL HasGiftableItem(void) {
    BOOL found;
    s16 i;
    struct OwnedItem *slot;
    struct ItemEntry *item;

    found = FALSE;
    for (i = 0; i < 0xc8; i++) {
        slot = &gSaveData->mMainData->mItems[i];
        if (slot->mCount > 0) {
            item = FindItem(slot->mKind, slot->mId);
            if (item->mCategory != ITEM_CATEGORY_UNGROUPED && item->mShopBits != ITEM_SHOP_BIT_NO_TRADE) {
                found = TRUE;
                break;
            }
        }
    }
    return found;
}

s32 RefreshDiscId(void) {
    s32 discId;
    s32 lowestId;
    s16 i;
    BOOL owned;
    s8 count;
    s8 kind;
    s16 itemId;
    struct OwnedItem *slot;
    struct RegistrySaveData *registry;

    owned = FALSE;
    discId = gSaveData->mMainData->mOwnerStatus.mSelectedDisc;
    lowestId = 0x89;
    for (i = 0; i < 0xc8; i++) {
        slot = &gSaveData->mMainData->mItems[i];
        count = slot->mCount;
        itemId = slot->mId;
        kind = slot->mKind;
        if (count > 0 && kind == 0 && GetItemCategory(itemId) == 5) {
            if (lowestId > itemId) {
                lowestId = itemId;
            }
            if (discId == itemId) {
                owned = TRUE;
                break;
            }
        }
    }
    if (!owned) {
        discId = lowestId;
        registry = gSaveData->mMainData;
        registry->mOwnerStatus.mSelectedDisc = lowestId;
        registry->mDirtyFlags |= 1;
    }
    return discId;
}

static inline s32 GetItemCount_inline(s32 kind, s32 itemId) {
    s32 found;
    s16 i;

    found = 0;
    for (i = 0; i < 0xc8; i++) {
        struct OwnedItem *slot;
        s32 offset = i * 4;
        s32 slotId;
        s32 slotKind;
        s32 slotCount;

        if (i != 0) {
            slot = (struct OwnedItem *) ((u8 *) gSaveData->mMainData->mItems + offset);
        } else {
            slot = (struct OwnedItem *) ((u8 *) gSaveData->mMainData->mItems + i * 4);
        }
        slotId = slot->mId;
        slotKind = slot->mKind;
        slotCount = slot->mCount;
        if (slotCount > 0 && slotKind == kind && slotId == itemId) {
            found = slotCount;
            break;
        }
    }
    return found;
}

s32 GetItemCount(s32 kind, s32 itemId) {
    return GetItemCount_inline(kind, itemId);
}

BOOL HasDisc(void) {
    BOOL found;
    s8 count;
    s8 kind;
    s16 itemId;
    s16 i;
    struct OwnedItem *slot;

    found = FALSE;
    for (i = 0; i < 0xc8; i++) {
        slot = &gSaveData->mMainData->mItems[i];
        count = slot->mCount;
        itemId = slot->mId;
        kind = slot->mKind;
        if (count > 0 && kind == 0 && GetItemCategory(itemId) == 5) {
            found = TRUE;
            break;
        }
    }
    return found;
}

struct OwnedItem *GetItemSlot(s32 index) {
    return &gSaveData->mMainData->mItems[index];
}

static inline void SetItemSlot(struct OwnedItem *slot, s16 itemId, s32 kind, s8 count) {
    slot->mId = itemId;
    slot->mKind = kind;
    slot->mCount = count;
    switch (slot->mKind) {
        case 3:
            if (slot->mCount > 2) {
                slot->mCount = 2;
            }
            break;
        case 4:
            if (slot->mCount > 1) {
                slot->mCount = 1;
            }
            break;
    }
}

void AddItem(void *item, s32 amount) {
    struct ItemKey *key;
    s32 foundIndex;
    s32 freeIndex;
    struct RegistrySaveData *registry;
    s16 i;
    struct OwnedItem *slot;
    s32 oldCount;
    s16 newCount;
    s32 slotId;
    struct ItemKey bonusKey;
    struct ItemKey bonusKey2;

    if (amount == 0) {
        return;
    }
    key = item;
    foundIndex = -1;
    freeIndex = -1;
    registry = gSaveData->mMainData;
    for (i = 0; i < 0xc8; i++) {
        slot = &registry->mItems[i];
        if (slot->mCount > 0) {
            slotId = slot->mId;
            if (key->mKind == slot->mKind && key->mItemId == slotId) {
                foundIndex = i;
                break;
            }
        } else if (freeIndex < 0) {
            freeIndex = i;
        }
    }
    if (foundIndex >= 0) {
        slot = &registry->mItems[foundIndex];
        oldCount = slot->mCount;
        if (amount > 0) {
            newCount = oldCount + amount;
            if (newCount > 0x63) {
                newCount = 0x63;
            }
        } else {
            newCount = oldCount + amount;
        }
        if (newCount > 0) {
            SetItemSlot(slot, slot->mId, slot->mKind, newCount);
        } else {
            SetItemSlot(slot, -1, -1, newCount);
        }
    } else {
        slot = &registry->mItems[freeIndex];
        SetItemSlot(slot, key->mItemId, key->mKind, amount);
        if (key->mKind == 0 && key->mItemId == ITEM_KIND_BOOK_A) {
            if (GetItemCount_inline(4, 0x12) <= 0) {
                bonusKey.mKind = 4;
                bonusKey.mItemId = BREED_ID_BOOK_REWARD;
                AddItem(&bonusKey, 1);
            }
        }
        if (key->mKind == 1 && key->mItemId == ACCESSORY_ID_HEAD_Q) {
            if (GetItemCount_inline(4, 0x13) <= 0) {
                bonusKey2.mKind = 4;
                bonusKey2.mItemId = BREED_ID_HEAD_Q_REWARD;
                AddItem(&bonusKey2, 1);
            }
        }
    }
    registry->mDirtyFlags |= 1;
}
