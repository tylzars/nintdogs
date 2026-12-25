#include "main/code_020cf19c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_0206cbc4.h"
#include "code_02080d64.h"
#include "code_02080df4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a60fc.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "reset_interrupts_halt_5.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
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
    if (dog->mUnk_72 >= 5) {
        settled = TRUE;
    }
    return settled;
}

BOOL IsDogRestedForWalk(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time) {
    BOOL rested;

    rested = FALSE;
    if (func_020cd6bc(&dog->mWalkStamp) != 0) {
        if (func_020cd01c(&dog->mWalkStamp, date, time) >= WALK_REST_SECONDS) {
            rested = TRUE;
        }
    } else {
        rested = TRUE;
    }
    return rested;
}

s32 GetTrickLessonRefusal(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time) {
    struct Unk020cd6bc *stamp;
    s32 refusal;
    s16 known;
    s16 i;
    struct Trick *trick;
    s32 learned;
    s16 newDayKnown;
    s16 j;
    struct Trick *newDayTrick;
    s32 newDayLearned;

    stamp = &dog->mLessonStamp;
    refusal = TRICK_REFUSAL_NONE;
    if (func_020cd6bc(stamp) != 0) {
        if (func_020ccf24(stamp, date, time) == 0) {
            if (dog->mLessonCount >= dog->mLessonMax) {
                refusal = TRICK_REFUSAL_LESSONS;
            } else {
                known = 0;
                trick = dog->mTricks;
                for (i = 0; i < 0x14; i++) {
                    learned = trick->mVariantVotes[0];
                    trick++;
                    if (learned != 0) {
                        known++;
                    }
                }
                if (known >= 0xf) {
                    refusal = TRICK_REFUSAL_LIST_FULL;
                }
            }
        } else {
            newDayKnown = 0;
            newDayTrick = dog->mTricks;
            for (j = 0; j < 0x14; j++) {
                newDayLearned = newDayTrick->mVariantVotes[0];
                newDayTrick++;
                if (newDayLearned != 0) {
                    newDayKnown++;
                }
            }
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

void AddTrickLesson(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time) {
    struct Unk020cd6bc *stamp;
    u16 extra;
    u64 rtcOffset;
    OwnerInfo ownerInfo;

    stamp = &dog->mLessonStamp;
    if (func_020cd6bc(stamp) != 0) {
        if (func_020ccf24(stamp, date, time) != 0) {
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
    rtcOffset = func_02080d64();
    OS_GetOwnerInfo(&ownerInfo);
    stamp->mUnk_00 = rtcOffset & 0xffffffff;
    stamp->mUnk_04 = (rtcOffset >> 32) & 0xffffffff;
    OS_GetMacAddress(stamp->mUnk_08);
    stamp->mUnk_0e = time->mSecond;
    stamp->mUnk_0f = time->mMinute;
    stamp->mUnk_10 = time->mHour;
    stamp->mUnk_11 = date->mDay;
    stamp->mUnk_12 = date->mMonth;
    stamp->mUnk_13 = date->mYear;
}

BOOL IsContestLimitReached(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time) {
    BOOL reached;
    struct Unk020cd6bc *stamp;

    stamp = &dog->mContestStamp;
    reached = FALSE;
    if (func_020cd6bc(stamp) != 0 && func_020ccf24(stamp, date, time) == 0 && dog->mContestCount >= 3) {
        reached = TRUE;
    }
    return reached;
}

void AddContestEntry(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time) {
    struct Unk020cd6bc *stamp;
    s8 *entries;
    u64 rtcOffset;
    OwnerInfo ownerInfo;

    stamp = &dog->mContestStamp;
    if (func_020cd6bc(stamp) != 0) {
        if (func_020ccf24(stamp, date, time) != 0) {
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
    rtcOffset = func_02080d64();
    OS_GetOwnerInfo(&ownerInfo);
    stamp->mUnk_00 = rtcOffset & 0xffffffff;
    stamp->mUnk_04 = (rtcOffset >> 32) & 0xffffffff;
    OS_GetMacAddress(stamp->mUnk_08);
    stamp->mUnk_0e = time->mSecond;
    stamp->mUnk_0f = time->mMinute;
    stamp->mUnk_10 = time->mHour;
    stamp->mUnk_11 = date->mDay;
    stamp->mUnk_12 = date->mMonth;
    stamp->mUnk_13 = date->mYear;
}

void GetDogTrickVoice(void *dest, s32 dogSlot, s32 trickIndex) {
    struct SaveArea *block;
    u8 *data;
    struct TrickSound *sound;

    block = &(&gSaveData->mUnk_143c[3])[(s16) dogSlot];
    data = block->mBuffers[0];
    sound = (struct TrickSound *) (data + block->mEntrySize * (u16) trickIndex);
    MIi_CpuCopy16(sound->mVoice, dest, 0x13c);
}

void GetHotelTrickVoice(void *dest, s32 hotelSlot, s32 trickIndex) {
    struct SaveArea *block;
    u8 *data;
    struct TrickSound *sound;

    block = &gSaveData->mUnk_155c[(s16) hotelSlot];
    data = block->mBuffers[0];
    sound = (struct TrickSound *) (data + block->mEntrySize * (u16) trickIndex);
    MIi_CpuCopy16(sound->mVoice, dest, 0x13c);
}

void SetDogTrickVoice(void *voice, s32 dogSlot, s32 trickIndex) {
    struct SaveArea *block;
    u8 *data;
    struct TrickSound *sound;

    block = &(&gSaveData->mUnk_143c[3])[(s16) dogSlot];
    data = block->mBuffers[0];
    sound = (struct TrickSound *) (data + block->mEntrySize * (u16) trickIndex);
    MIi_CpuCopy16(voice, sound->mVoice, 0x13c);
    sound->mSaveFlags |= 1;
}

void SetHotelTrickVoice(struct Unk020d5e78B *voice, s32 hotelSlot, s32 trickIndex) {
    struct SaveArea *block;
    u8 *data;
    struct TrickSound *sound;

    block = &gSaveData->mUnk_155c[(s16) hotelSlot];
    data = block->mBuffers[0];
    sound = (struct TrickSound *) (data + block->mEntrySize * (u16) trickIndex);
    MIi_CpuCopy16(voice, sound->mVoice, 0x13c);
    sound->mSaveFlags |= 1;
}

void GetDogTrickPattern(void *dest, s32 dogSlot, s32 trickIndex) {
    struct SaveArea *block;
    u8 *data;
    struct TrickSound *sound;

    block = &(&gSaveData->mUnk_143c[3])[(s16) dogSlot];
    data = block->mBuffers[0];
    sound = (struct TrickSound *) (data + block->mEntrySize * (u16) trickIndex);
    MIi_CpuCopy16(sound->mPattern, dest, 0x40);
}

void GetHotelTrickPattern(void *dest, s32 hotelSlot, s32 trickIndex) {
    struct SaveArea *block;
    u8 *data;
    struct TrickSound *sound;

    block = &gSaveData->mUnk_155c[(s16) hotelSlot];
    data = block->mBuffers[0];
    sound = (struct TrickSound *) (data + block->mEntrySize * (u16) trickIndex);
    MIi_CpuCopy16(sound->mPattern, dest, 0x40);
}

void SetDogTrickPattern(void *pattern, s32 dogSlot, s32 trickIndex) {
    struct SaveArea *block;
    u8 *data;
    struct TrickSound *sound;

    block = &(&gSaveData->mUnk_143c[3])[(s16) dogSlot];
    data = block->mBuffers[0];
    sound = (struct TrickSound *) (data + block->mEntrySize * (u16) trickIndex);
    MIi_CpuCopy16(pattern, sound->mPattern, 0x40);
    sound->mSaveFlags |= 1;
}

void SetHotelTrickPattern(struct Unk020d5e78C *pattern, s32 hotelSlot, s32 trickIndex) {
    struct SaveArea *block;
    u8 *data;
    struct TrickSound *sound;

    block = &gSaveData->mUnk_155c[(s16) hotelSlot];
    data = block->mBuffers[0];
    sound = (struct TrickSound *) (data + block->mEntrySize * (u16) trickIndex);
    MIi_CpuCopy16(pattern, sound->mPattern, 0x40);
    sound->mSaveFlags |= 1;
}

BOOL HasGiftableItem(void) {
    BOOL found;
    s16 i;
    struct Unk020ceb98 *slot;
    struct ItemEntry *item;

    found = FALSE;
    for (i = 0; i < 0xc8; i++) {
        slot = &gSaveData->mMainData->mUnk_248[i];
        if (slot->mUnk_03 > 0) {
            item = FindItem(slot->mUnk_02, slot->mUnk_00);
            if (item->mCategory != 7 && item->mShopBits != 0x80) {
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
    s32 owned;
    s8 count;
    s8 kind;
    s16 itemId;
    struct Unk020ceb98 *slot;
    struct Unk020ce118 *registry;

    owned = 0;
    discId = gSaveData->mMainData->mUnk_60.mUnk_1e;
    lowestId = 0x89;
    for (i = 0; i < 0xc8; i++) {
        slot = &gSaveData->mMainData->mUnk_248[i];
        count = slot->mUnk_03;
        itemId = slot->mUnk_00;
        kind = slot->mUnk_02;
        if (count > 0 && kind == 0 && GetItemCategory(itemId) == 5) {
            if (lowestId > itemId) {
                lowestId = itemId;
            }
            if (discId == itemId) {
                owned = 1;
                break;
            }
        }
    }
    if (owned == 0) {
        discId = lowestId;
        registry = gSaveData->mMainData;
        registry->mUnk_60.mUnk_1e = lowestId;
        registry->mDirtyFlags |= 1;
    }
    return discId;
}

static inline s32 CountItem2(s32 kind, s32 itemId) {
    s32 found;
    s16 i;

    found = 0;
    for (i = 0; i < 0xc8; i++) {
        struct Unk020ceb98 *slot;
        s32 offset = i * 4;
        s32 slotId;
        s32 slotKind;
        s32 slotCount;

        if (i != 0) {
            slot = (struct Unk020ceb98 *) ((u8 *) gSaveData->mMainData->mUnk_248 + offset);
        } else {
            slot = (struct Unk020ceb98 *) ((u8 *) gSaveData->mMainData->mUnk_248 + i * 4);
        }
        slotId = slot->mUnk_00;
        slotKind = slot->mUnk_02;
        slotCount = slot->mUnk_03;
        if (slotCount > 0 && slotKind == kind && slotId == itemId) {
            found = slotCount;
            break;
        }
    }
    return found;
}

s32 GetItemCount(s32 kind, s32 itemId) {
    return CountItem2(kind, itemId);
}

BOOL HasDisc(void) {
    BOOL found;
    s8 count;
    s8 kind;
    s16 itemId;
    s16 i;
    struct Unk020ceb98 *slot;

    found = FALSE;
    for (i = 0; i < 0xc8; i++) {
        slot = &gSaveData->mMainData->mUnk_248[i];
        count = slot->mUnk_03;
        itemId = slot->mUnk_00;
        kind = slot->mUnk_02;
        if (count > 0 && kind == 0 && GetItemCategory(itemId) == 5) {
            found = TRUE;
            break;
        }
    }
    return found;
}

void *GetItemSlot(s32 index) {
    return &gSaveData->mMainData->mUnk_248[index];
}

static inline void SetItemSlot(struct Unk020ceb98 *slot, s16 itemId, s32 kind, s8 count) {
    slot->mUnk_00 = itemId;
    slot->mUnk_02 = kind;
    slot->mUnk_03 = count;
    switch (slot->mUnk_02) {
        case 3:
            if (slot->mUnk_03 > 2) {
                slot->mUnk_03 = 2;
            }
            break;
        case 4:
            if (slot->mUnk_03 > 1) {
                slot->mUnk_03 = 1;
            }
            break;
    }
}

void AddItem(void *item, s32 amount) {
    struct Unk02131554 *key;
    s32 foundIndex;
    s32 freeIndex;
    struct Unk020ce118 *registry;
    s16 i;
    struct Unk020ceb98 *slot;
    s32 oldCount;
    s16 newCount;
    s32 slotId;
    struct Unk02131554 bonusKey;
    struct Unk02131554 bonusKey2;

    if (amount == 0) {
        return;
    }
    key = item;
    foundIndex = -1;
    freeIndex = -1;
    registry = gSaveData->mMainData;
    for (i = 0; i < 0xc8; i++) {
        slot = &registry->mUnk_248[i];
        if (slot->mUnk_03 > 0) {
            slotId = slot->mUnk_00;
            if (key->mUnk_00 == slot->mUnk_02 && key->mUnk_02 == slotId) {
                foundIndex = i;
                break;
            }
        } else if (freeIndex < 0) {
            freeIndex = i;
        }
    }
    if (foundIndex >= 0) {
        slot = &registry->mUnk_248[foundIndex];
        oldCount = slot->mUnk_03;
        if (amount > 0) {
            newCount = oldCount + amount;
            if (newCount > 0x63) {
                newCount = 0x63;
            }
        } else {
            newCount = oldCount + amount;
        }
        if (newCount > 0) {
            SetItemSlot(slot, slot->mUnk_00, slot->mUnk_02, newCount);
        } else {
            SetItemSlot(slot, -1, -1, newCount);
        }
    } else {
        slot = &registry->mUnk_248[freeIndex];
        SetItemSlot(slot, key->mUnk_02, key->mUnk_00, amount);
        if (key->mUnk_00 == 0 && key->mUnk_02 == 0x1c) {
            if (CountItem2(4, 0x12) <= 0) {
                bonusKey.mUnk_00 = 4;
                bonusKey.mUnk_02 = 0x12;
                AddItem(&bonusKey, 1);
            }
        }
        if (key->mUnk_00 == 1 && key->mUnk_02 == 0x3a) {
            if (CountItem2(4, 0x13) <= 0) {
                bonusKey2.mUnk_00 = 4;
                bonusKey2.mUnk_02 = 0x13;
                AddItem(&bonusKey2, 1);
            }
        }
    }
    registry->mDirtyFlags |= 1;
}
