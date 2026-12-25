#include "main/code_020cfe78.h"
#include "main/code_020d154c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02065134.h"
#include "code_0206cbc4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020a2428.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020cd01c.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

void StartSaveQueue(void) {
    struct SaveData *save;

    gSaveData->mUnk_00 = 1;
    save = gSaveData;
    save->mUnk_04 = 0;
    save->mUnk_06 = 0;
    save->mUnk_08 = 0;
    CARD_LockBackup(gSaveLockId);
}

s32 WaitSaveQueue(void) {
    s32 done;

    while ((done = UpdateSaveQueue(FALSE)) == 0) {
    }
    return done;
}

s32 AdvanceSaveQueue(void) {
    return UpdateSaveQueue(TRUE);
}

void ResetTempSaveBlocksWrapper(void) {
    ResetTempSaveBlocks();
}

void ResetSaveEntry(s32 kind, s32 index, s32 entry) {
    struct SaveArea *block;

    block = GetSaveBlock(kind, index);
    if (block->mBuffers[0] != NULL) {
        ResetSaveEntryWithFooter(block, entry, TRUE);
    }
}

void InvalidateSaveEntry(s32 kind, s32 index, s32 entry) {
    struct SaveArea *block;

    block = GetSaveBlock(kind, index);
    if (block->mBuffers[0] != NULL) {
        ResetSaveEntryWithFooter(block, entry, FALSE);
    }
}

void ResetAllSaveData(void) {
    u16 trick;
    u16 hotelDog;
    u16 hotelTrick;
    u16 dogSlot;
    u16 hotelSlot;
    u16 soundDog;

    InvalidateSaveEntry(0, 0, 0);
    ResetSaveEntry(6, 0, 0);
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        ResetSaveEntry(1, dogSlot, 0);
    }
    for (soundDog = 0; soundDog < 3; soundDog++) {
        for (trick = 0; trick < 0x14; trick++) {
            ResetSaveEntry(2, soundDog, trick);
        }
    }
    ResetSaveEntry(3, 0, 0);
    for (hotelSlot = 0; hotelSlot < 5; hotelSlot++) {
        ResetSaveEntry(4, hotelSlot, 0);
    }
    for (hotelDog = 0; hotelDog < 5; hotelDog++) {
        for (hotelTrick = 0; hotelTrick < 0x14; hotelTrick++) {
            ResetSaveEntry(5, hotelDog, hotelTrick);
        }
    }
}

void ResetDogSaveData(s32 dogSlot) {
    u16 slot;
    u16 i;

    slot = dogSlot;
    ResetSaveEntry(1, slot, 0);
    for (i = 0; i < 0x14; i++) {
        ResetSaveEntry(2, slot, i);
    }
}

void ResetHotelSaveData(s32 hotelSlot) {
    u16 slot;
    u16 i;

    slot = hotelSlot;
    ResetSaveEntry(4, slot, 0);
    for (i = 0; i < 0x14; i++) {
        ResetSaveEntry(5, slot, i);
    }
}

struct DateTimeStamp *ClearDateTime(struct DateTimeStamp *stamp) {
    stamp->mLowWord = 0;
    stamp->mHighWord = 0;
    return stamp;
}

static inline s32 GetDateValue(const u8 *bytes) {
    return bytes[3] - 1 + (bytes[5] * 0x180 + (bytes[4] - 1) * 0x20);
}

static inline s32 GetTimeValue(const u8 *bytes) {
    return bytes[0] + (bytes[2] * 0xe10 + bytes[1] * 0x3c);
}

BOOL IsDateTimeBefore(struct DateTimeStamp *first, struct DateTimeStamp *second) {
    BOOL before;
    s32 firstDate;
    s32 secondDate;

    before = FALSE;
    if ((first->mLowWord != 0 || first->mHighWord != 0) && (second->mLowWord != 0 || second->mHighWord != 0)) {
        firstDate = GetDateValue(first->mBytes);
        secondDate = GetDateValue(second->mBytes);
        if (firstDate < secondDate) {
            before = TRUE;
        } else if (firstDate == secondDate && GetTimeValue(first->mBytes) < GetTimeValue(second->mBytes)) {
            before = TRUE;
        }
    }
    return before;
}

void ResetDogRecord(struct DogSaveData *dog) {
    volatile u16 zero;

    zero = 0;
    MIi_CpuClear16(zero, dog, 0x85c);
    dog->mBreed = 0xffff;
}

s32 CountDogs(void) {
    s32 count;
    s16 i;
    struct HotelDogData *block;

    count = 0;
    for (i = 0; i < 3; i++) {
        block = gSaveData->mDogAndSoundColBlocks[i].mBuffers[0];
        if (block->mDog.mBreed != 0xffff) {
            count = (s16) (count + 1);
        }
    }
    return count;
}

void CopyDog(void *dest, s32 dogSlot) {
    struct HotelDogData *block;

    block = gSaveData->mDogAndSoundColBlocks[(s16) dogSlot].mBuffers[0];
    MIi_CpuCopy16(&block->mDog, dest, 0x85c);
}

struct DogSaveData *GetDog(s32 dogSlot) {
    struct HotelDogData *block;

    block = gSaveData->mDogAndSoundColBlocks[(s16) dogSlot].mBuffers[0];
    return &block->mDog;
}

void SetDog(void *dog, s32 dogSlot) {
    struct HotelDogData *block;

    block = gSaveData->mDogAndSoundColBlocks[(s16) dogSlot].mBuffers[0];
    MIi_CpuCopy16(dog, &block->mDog, 0x85c);
    block->mDirtyFlags |= 1;
}

void ResetDog(s32 dogSlot) {
    struct HotelDogData *block;
    volatile u16 zero;

    block = gSaveData->mDogAndSoundColBlocks[(s16) dogSlot].mBuffers[0];
    zero = 0;
    MIi_CpuClear16(zero, &block->mDog, 0x85c);
    block->mDog.mBreed = 0xffff;
    block->mDirtyFlags |= 1;
}

enum func_020d03b4_inline_enum { func_020d03b4_inline_enum_0, func_020d03b4_inline_enum_1 };

void RemoveDogAccessory(s32 dogSlot) {
    struct HotelDogData *none;
    struct HotelDogData *block;
    enum func_020d03b4_inline_enum noItem;
    none = NULL;
    block = gSaveData->mDogAndSoundColBlocks[(s16) dogSlot].mBuffers[0];
    noItem = (enum func_020d03b4_inline_enum)(-1);
    block->mDog.mWornItemId = noItem;
    block->mDirtyFlags |= 1;
}

static inline s16 AllocDogSerial(void) {
    struct RegistrySaveData *registry;
    struct OptionSettings *status;
    s32 serial;

    registry = gSaveData->mMainData;
    status = &registry->mOwnerStatus;
    serial = status->mDogSerial;
    status->mDogSerial = serial + 1;
    registry->mDirtyFlags = registry->mDirtyFlags | 1;
    return serial;
}

void AddDog(struct DogSaveData *source, s32 dogSlot) {
    struct HotelDogData *block;
    struct DogSaveData *dog;
    struct DogOwnerTag *tag;
    u32 tick;

    block = gSaveData->mDogAndSoundColBlocks[(s16) dogSlot].mBuffers[0];
    dog = &block->mDog;
    MIi_CpuCopy16(source, dog, 0x85c);
    tag = &dog->mOwnerTag;
    tick = OS_GetTick();
    tag->mProfileId = gSaveData->mMainData->mOwnerID.mUnk_00;
    tag->mSerial = AllocDogSerial();
    tag->mRandomTag = tick * 0x10dcd + 1;
    block->mDirtyFlags |= 1;
}

enum func_020d0298_enum { func_020d0298_enum_0 };

BOOL IsOwnDog(struct DogSaveData *dog) {
    struct OwnerProfile *ownId;
    struct RegistrySaveData *registry;
    BOOL hasOwner;
    enum func_020d0298_enum none;
    struct ProfileId *ownerId;
    s32 owner;

    none = func_020d0298_enum_0;
    owner = dog->mOwnerID.mFirstWord;
    ownerId = &dog->mOwnerID;
    hasOwner = TRUE;
    if (owner == 0 && ownerId->mSecondWord == 0) {
        hasOwner = FALSE;
    }
    if (hasOwner == 0) {
        return none;
    }
    registry = gSaveData->mMainData;
    ownId = &registry->mOwnerID;
    if (owner == registry->mOwnerID.mUnk_00.mFirstWord && ownerId->mSecondWord == ownId->mUnk_00.mSecondWord) {
        return TRUE;
    }
    return FALSE;
}

s32 FindFreeDogSlot(void) {
    s32 freeSlot;
    s16 i;
    struct HotelDogData *block;

    freeSlot = -1;
    for (i = 0; i < 3; i++) {
        block = gSaveData->mDogAndSoundColBlocks[i].mBuffers[0];
        if (block->mDog.mBreed == 0xffff) {
            freeSlot = i;
            break;
        }
    }
    return freeSlot;
}

BOOL HasAnyDog(void) {
    BOOL found;
    s16 i;
    struct HotelDogData *block;

    found = FALSE;
    for (i = 0; i < 3; i++) {
        block = gSaveData->mDogAndSoundColBlocks[i].mBuffers[0];
        if (block->mDog.mBreed != 0xffff) {
            found = TRUE;
            break;
        }
    }
    return found;
}

void ResetDogOwner(struct DogSaveData *dog) {
    struct ProfileId *ownerId;

    ownerId = &dog->mOwnerID;
    ownerId->mFirstWord = 0xffff;
    ownerId->mSecondWord = 0xffff;
}

struct DogSaveData *SetDogName(struct DogSaveData *dog, u16 *name) {
    s16 i;
    s16 j;
    u16 letter;

    for (i = 0; i < 8; i++) {
        dog->mName[i] = 0;
    }
    for (j = 0; j < 7; j++) {
        letter = *name;
        if (letter == 0) {
            return dog;
        }
        dog->mName[j] = letter;
        name++;
    }
    return dog;
}

void SetTrickName(struct Trick *trick, u16 *name) {
    s16 i;
    s16 j;
    u16 letter;

    for (i = 0; i < 0xb; i++) {
        trick->mName[i] = 0;
    }
    for (j = 0; j < 0xa; j++) {
        letter = *name;
        if (letter == 0) {
            return;
        }
        trick->mName[j] = letter;
        name++;
    }
}

void SetDogContestClass(struct DogSaveData *dog, s32 contest, s32 level) {
    switch (contest) {
        default:
            if (contest == 2) {
                dog->mDogShowClass = level;
            }
            return;
        case 0:
            dog->mDiscDogClass = level;
            return;
        case 1:
            dog->mAgilityClass = level;
            return;
    }
}

BOOL RecordDogContestResult(struct DogSaveData *dog, s32 contest, s32 level, s32 place) {
    BOOL changed;
    struct DogContestRecord *record;
    s32 oldLevel;

    changed = FALSE;
    record = NULL;
    switch (contest) {
        default:
            if (contest == 2) {
                record = &dog->mDogShowRecord;
            }
            break;
        case 0:
            record = &dog->mDiscDogRecord;
            break;
        case 1:
            record = &dog->mAgilityRecord;
            break;
    }
    oldLevel = record->mClass;
    if (level > oldLevel) {
        changed = TRUE;
    } else if (level == oldLevel && place >= 1 && place <= 3 && place < record->mPlace) {
        changed = TRUE;
    }
    if (changed != 0) {
        record->mClass = level;
        record->mPlace = place;
    }
    if (level == 5) {
        if (place == 1) {
            record->mWinStreak++;
            if (record->mWinStreak >= 0x63) {
                record->mWinStreak = 0x63;
            }
        } else {
            record->mWinStreak = 0;
        }
        changed = TRUE;
    }
    return changed;
}

void SetDogItem(struct DogSaveData *dog, s32 itemId) {
    s32 item;
    s32 tick;

    item = itemId;
    tick = OS_GetTick();
    if (item == -1) {
        item = (s16) ((u16) ((u32) ((u16) (tick * 0x10dcd + 1) * 0x14) >> 0x10) + 0x75);
    }
    dog->mLastItemId = item;
}

s32 LearnTrickFromDog(struct DogSaveData *dog, struct DogSaveData *other) {
    s32 picked;
    s16 count;
    s32 tick;
    s16 i;
    s16 target;
    s16 seen;
    s16 j;

    picked = -1;
    count = 0;
    tick = OS_GetTick();
    for (i = 0; i < 8; i++) {
        if (other->mFriendTricks[i] != 0 && dog->mFriendTricks[i] == 0) {
            count++;
        }
    }
    if (count > 0) {
        seen = 0;
        target = (u16) ((u32) ((u16) count * (u16) (tick * 0x10dcd + 1)) >> 0x10);
        for (j = 0; j < 8; j++) {
            if (other->mFriendTricks[j] != 0 && dog->mFriendTricks[j] == 0) {
                if (seen == target) {
                    picked = j;
                    break;
                }
                seen++;
            }
        }
        dog->mFriendTricks[picked] = other->mFriendTricks[picked];
    }
    return picked;
}
