#include "System/game_heap_helpers.h"
#include "System/clock_and_touch.h"
#include "card_backup_lock.h"
#include "card_enable_and_result.h"
#include "card_rom_backup_access.h"
#include "clock_offset_getter.h"
#include "mac_address_getter.h"
#include "Save/save_time_stamps.h"
#include "Save/save_block_loading.h"
#include "Save/new_game_defaults.h"
#include "Save/save_write_queue.h"
#include "owner_info_getter.h"
#include "Save/starting_items_and_unlocks.h"

#define SAVE_FOOTER_FLAG_NEEDS_FOOTER 1
#define SAVE_FOOTER_FLAG_NEEDS_WRITE 2

static char gDogBlockName[] = "Dog";
static char gVoiceBlockName[] = "Voice";
static char gHotelDogBlockName[] = "HotelDog";
static char gSoundColBlockName[] = "SoundCol";
static char gHotelSCBlockName[] = "HotelSC ";
static char gFriendBlockName[] = "Friend  ";
static char gRegistryBlockName[] = "Registory";

const struct BlockInfo gSaveBlockInfos[7] = {{gRegistryBlockName, 0x6b0, 1},    {gDogBlockName, 0x900, 1},
                                             {gSoundColBlockName, 0x188, 0x14}, {gVoiceBlockName, 0x4e44, 1},
                                             {gHotelDogBlockName, 0x900, 1},    {gHotelSCBlockName, 0x188, 0x14},
                                             {gFriendBlockName, 0x2014, 1}};

static inline void SetStampClockOffset(struct OptionSettings *record, s64 clockValue) {
    enum { STAMP_WORD_MASK = -1 } mask;
    s32 low;
    s32 high;

    mask = STAMP_WORD_MASK;
    low = (s32) clockValue & mask;
    high = (s32) (clockValue >> 32) & mask;
    record->mTimeStamp.mClockOffsetLow = low;
    record->mTimeStamp.mClockOffsetHigh = high;
}

static inline void InitStampClockOffset(struct OptionSettings *record, s64 clockValue) {
    s64 mask = -1;

    record->mTimeStamp.mClockOffsetLow = clockValue & mask;
    record->mTimeStamp.mClockOffsetHigh = (clockValue >> 32) & mask;
}

static inline void AddSaveEntry(s32 offset, void *data, void *mirrorData, s32 size, BOOL hasChecksum) {
    struct SaveData *saveData;
    struct SaveEntry *entry;

    saveData = gSaveData;
    entry = &saveData->mQueue[saveData->mQueueCount];
    entry->mOffset = offset;
    entry->mData = data;
    entry->mMirrorData = mirrorData;
    entry->mSize = size;
    entry->mHasChecksum = hasChecksum;
    gSaveData->mQueueCount++;
}

static inline u16 ComputeSaveChecksum(u8 *data, u32 size) {
    u32 count;
    u16 sum;
    u32 pos;
    s32 value;

    sum = 0;
    size -= 4;
    count = size;
    for (pos = 0; pos < count; pos++) {
        value = data[pos];
        sum += value;
    }
    return sum;
}

static inline BOOL IsSaveFooter(struct BlockFooter *footer) {
    BOOL isFooter;

    isFooter = FALSE;
    if (footer->mMagic == SAVE_FOOTER_MAGIC_VALID || footer->mMagic == SAVE_FOOTER_MAGIC_INVALID) {
        isFooter = TRUE;
    }
    return isFooter;
}

static inline BOOL IsSaveEntryIntact(const struct BlockFooter *footer, u8 *data, u32 size) {
    if (footer->mMagic == SAVE_FOOTER_MAGIC_INVALID) {
        return FALSE;
    }
    if (footer->mChecksum != ComputeSaveChecksum(data, size)) {
        return FALSE;
    }
    return TRUE;
}

void InitOwnerProfileIfEmpty(void) {
    struct OwnerProfile *profile;

    profile = &gSaveData->mMainData->mOwnerID;
    if (profile->mProfileId.mFirstWord == 0 && profile->mProfileId.mSecondWord == 0) {
        InitOwnerProfile(profile);
    }
}

void ResetSaveEntryData(struct SaveArea *block, s32 index) {
    s32 size;
    void *entry;
    struct BlockFooter *footer;
    struct RegistrySaveData *registry;
    struct HotelDogData *dogEntry;
    struct OptionSettings *settings;
    s64 clockValue;
    s16 blockMapIndex;
    s32 startInteriorId;
    struct StoredWalkData *walkData;
    struct WalkNpcEntry *npcEntry;
    struct UnlockEntry *unlock;
    s16 contestRow;
    s16 contestCol;
    struct OwnedItem *itemSlot;
    s16 slotIndex;
    s32 zero;
    s16 interiorPos;
    s32 interiorCount;
    s32 interiorId;
    s16 breedPos;
    s32 breedCount;
    s32 breedId;
    s16 unlockIndex;
    s16 npcIndex;
    volatile u16 blockFill;
    volatile u16 dogFill;
    volatile u16 hotelFill;
    struct ItemKey item;
    struct RTCDate date;
    struct RTCTime time;
    OwnerInfo ownerInfo;

    size = block->mEntrySize;
    entry = block->mBuffers[0] + size * index;
    blockFill = 0;
    MIi_CpuClear16(blockFill, entry, size);
    footer = entry + size - 8;
    footer->mFlags |= SAVE_FOOTER_FLAG_UNSTAMPED;
    switch (block->mKind) {
        case SAVE_BLOCK_DOG:
            dogEntry = entry;
            dogFill = 0;
            MIi_CpuClear16(dogFill, &dogEntry->mDog, 0x85c);
            dogEntry->mDog.mBreed = 0xffff;
            return;
        case SAVE_BLOCK_REGISTRY:
            registry = entry;
            settings = &registry->mOwnerStatus;
            ReadRtcDateAndTime(&date, &time);
            clockValue = GetClockOffset();
            OS_GetOwnerInfo(&ownerInfo);
            InitStampClockOffset(settings, clockValue);
            OS_GetMacAddress(settings->mTimeStamp.mMacAddress);
            settings->mTimeStamp.mSecond = time.mSecond;
            settings->mTimeStamp.mMinute = time.mMinute;
            settings->mTimeStamp.mHour = time.mHour;
            settings->mTimeStamp.mDay = date.mDay;
            settings->mTimeStamp.mMonth = date.mMonth;
            settings->mTimeStamp.mYear = date.mYear;
            settings->mMoney = gStartMoney;
            startInteriorId = gStartInteriorId;
            settings->mInterior = startInteriorId;
            settings->mSelectedDisc = -1;
            settings->mOrderedInterior = 0xffff;
            settings->mDogSerial = 0;
            settings->mMicGain = 3;
            settings->mClockDesign = 0;
            settings->mShowClock = 1;
            settings->mTutorialStage = 0;
            settings->mPictoChatSearch = 0;
            settings->mBacklightAutoOff = 0;
            settings->pad_2b[0] = 0;
            walkData = &registry->mWalkData;
            for (blockMapIndex = 0; blockMapIndex < 4; blockMapIndex++) {
                walkData->mBlockMapIndices[blockMapIndex] = -1;
            }
            npcEntry = walkData->mNpcEntries;
            for (npcIndex = 0; npcIndex < 8; npcIndex++) {
                npcEntry->mNpcDogIndex = -1;
                npcEntry->mUnk_02 = 0;
                npcEntry->mUnk_04 = 0;
                npcEntry++;
            }
            for (contestRow = 0; contestRow < 3; contestRow++) {
                for (contestCol = 0; contestCol < 4; contestCol++) {
                    registry->mContestRecords[contestRow][contestCol].mDogBreed = 0xffff;
                }
            }
            itemSlot = registry->mItems;
            zero = 0;
            for (slotIndex = 0; slotIndex < 0xc8; slotIndex++, itemSlot++) {
                itemSlot->mId = -1;
                itemSlot->mKind = -1;
                itemSlot->mCount = zero;
            }
            item.mKind = 2;
            item.mItemId = zero;
            AddItem(&item, 1);
            item.mKind = 3;
            item.mItemId = startInteriorId;
            AddItem(&item, 2);
            interiorCount = gStartOwnedInteriorCount;
            for (interiorPos = 0; interiorPos < interiorCount; interiorPos++) {
                interiorId = gStartOwnedInteriorIds[interiorPos];
                item.mKind = 3;
                item.mItemId = interiorId;
                AddItem(&item, 1);
            }
            breedCount = gStartBreedCount;
            for (breedPos = 0; breedPos < breedCount; breedPos++) {
                breedId = gStartBreedIds[breedPos];
                item.mKind = 4;
                item.mItemId = breedId;
                AddItem(&item, 1);
            }
            unlock = registry->mUnlocks;
            zero = 0;
            for (unlockIndex = 0; unlockIndex < 0x14; unlockIndex++, unlock++) {
                unlock->mSource = zero;
                unlock->mItemIndex = -1;
            }
            return;
        case SAVE_BLOCK_HOTEL_DOG:
            dogEntry = entry;
            hotelFill = 0;
            MIi_CpuClear16(hotelFill, &dogEntry->mDog, 0x85c);
            dogEntry->mDog.mBreed = 0xffff;
            return;
        case SAVE_BLOCK_SOUND_COL:
        case SAVE_BLOCK_VOICE:
        case SAVE_BLOCK_HOTEL_SOUND_COL:
        case SAVE_BLOCK_FRIEND:
        default:
            return;
    }
}

void WriteSaveFooter(struct SaveArea *block, s32 index, BOOL isValid) {
    s32 size;
    u8 *entry;
    struct BlockFooter *footer;

    size = block->mEntrySize;
    entry = block->mBuffers[0] + size * index;
    footer = (struct BlockFooter *) (entry + size) - 1;
    if ((footer->mFlags & SAVE_FOOTER_FLAG_UNSTAMPED) == 0) {
        return;
    }
    footer->mFlags &= ~SAVE_FOOTER_FLAG_UNSTAMPED;
    *(s32 *) entry = 0;
    if (isValid) {
        footer->mMagic = SAVE_FOOTER_MAGIC_VALID;
        footer->mChecksum = ComputeSaveChecksum(entry, size);
    } else {
        footer->mMagic = SAVE_FOOTER_MAGIC_INVALID;
        footer->mChecksum = ComputeSaveChecksum(entry, size) ^ 0xffff;
    }
    footer->mFlags |= SAVE_FOOTER_FLAG_CHANGED;
}

void WriteSaveEntryFooterEx(s32 kind, s32 blockIndex, s32 entryIndex, BOOL isValid) {
    struct ClockAndTouch *system;
    struct RegistrySaveData *registry;
    struct OptionSettings *settings;
    struct RTCTime *time;
    struct RTCDate *date;
    s64 clockValue;
    struct SaveArea *block;
    OwnerInfo ownerInfo;

    if (kind == 0) {
        system = gClockAndTouch;
        registry = gSaveData->mMainData;
        time = &system->mTime;
        date = &system->mDate;
        settings = &registry->mOwnerStatus;
        clockValue = GetClockOffset();
        OS_GetOwnerInfo(&ownerInfo);
        SetStampClockOffset(settings, clockValue);
        OS_GetMacAddress(settings->mTimeStamp.mMacAddress);
        settings->mTimeStamp.mSecond = time->mSecond;
        settings->mTimeStamp.mMinute = time->mMinute;
        settings->mTimeStamp.mHour = system->mTime.mHour;
        settings->mTimeStamp.mDay = date->mDay;
        settings->mTimeStamp.mMonth = date->mMonth;
        settings->mTimeStamp.mYear = system->mDate.mYear;
        registry->mDirtyFlags |= 1;
    }
    block = GetSaveBlock(kind, blockIndex);
    if (!block->mBuffers[0]) {
        return;
    }
    WriteSaveFooter(block, entryIndex, isValid);
}

void WriteSaveEntryFooter(s32 kind, s32 blockIndex, s32 entryIndex) {
    WriteSaveEntryFooterEx(kind, blockIndex, entryIndex, TRUE);
}

void WriteDogSaveFooters(s32 dogIndex) {
    u16 blockIndex;
    u16 entryIndex;

    blockIndex = dogIndex;
    WriteSaveEntryFooter(SAVE_BLOCK_DOG, blockIndex, 0);
    for (entryIndex = 0; entryIndex < 0x14; entryIndex++) {
        WriteSaveEntryFooter(SAVE_BLOCK_SOUND_COL, blockIndex, entryIndex);
    }
}

void WriteHotelSaveFooters(s32 dogIndex) {
    u16 blockIndex;
    u16 entryIndex;

    blockIndex = dogIndex;
    WriteSaveEntryFooter(SAVE_BLOCK_HOTEL_DOG, blockIndex, 0);
    for (entryIndex = 0; entryIndex < 0x14; entryIndex++) {
        WriteSaveEntryFooter(SAVE_BLOCK_HOTEL_SOUND_COL, blockIndex, entryIndex);
    }
}

void WriteAllSaveFooters(BOOL isRegistryValid) {
    u16 soundIndex;
    u16 hotelSoundDog;
    u16 hotelSoundIndex;
    u16 dogIndex;
    u16 hotelIndex;
    u16 soundDog;

    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        WriteSaveEntryFooter(SAVE_BLOCK_DOG, dogIndex, 0);
    }
    for (soundDog = 0; soundDog < 3; soundDog++) {
        for (soundIndex = 0; soundIndex < 0x14; soundIndex++) {
            WriteSaveEntryFooter(SAVE_BLOCK_SOUND_COL, soundDog, soundIndex);
        }
    }
    WriteSaveEntryFooterEx(0, 0, 0, isRegistryValid);
    WriteSaveEntryFooter(SAVE_BLOCK_FRIEND, 0, 0);
    WriteSaveEntryFooter(SAVE_BLOCK_VOICE, 0, 0);
    for (hotelIndex = 0; hotelIndex < 5; hotelIndex++) {
        WriteSaveEntryFooter(SAVE_BLOCK_HOTEL_DOG, hotelIndex, 0);
    }
    for (hotelSoundDog = 0; hotelSoundDog < 5; hotelSoundDog++) {
        for (hotelSoundIndex = 0; hotelSoundIndex < 0x14; hotelSoundIndex++) {
            WriteSaveEntryFooter(SAVE_BLOCK_HOTEL_SOUND_COL, hotelSoundDog, hotelSoundIndex);
        }
    }
}

void ResetSaveEntryWithFooter(struct SaveArea *block, s32 index, BOOL isValid) {
    ResetSaveEntryData(block, index);
    WriteSaveFooter(block, index, isValid);
}

s32 QueueSaveEntryWrite(struct SaveArea *block, s32 index, BOOL hasChecksum) {
    void *data;
    void *mirrorData;
    s32 size;
    struct BlockFooter *footer;
    s32 offset;
    enum { SAVE_CHANGE_NOT_QUEUED } result;

    size = block->mEntrySize;
    offset = size * index;
    data = block->mBuffers[0] + offset;
    mirrorData = block->mBuffers[1] + offset;
    footer = data + size - 8;
    result = SAVE_CHANGE_NOT_QUEUED;
    if (hasChecksum) {
        AddSaveEntry(block->mCardOffset + offset, data, mirrorData, size, hasChecksum);
        return result;
    }
    if ((footer->mFlags & SAVE_FOOTER_FLAG_CHANGED) == 0) {
        return result;
    }
    footer->mFlags &= ~SAVE_FOOTER_FLAG_CHANGED;
    footer->mFlags = 0;
    MIi_CpuCopy16(data, mirrorData, size);
    AddSaveEntry(block->mCardOffset + offset, data, mirrorData, size, hasChecksum);
    return 1;
}

s32 ReadSaveBlock(struct SaveArea *block, s32 *heap, s32 kind, s32 cardOffset) {
    const struct BlockInfo *info;
    s32 size;
    s32 result;
    void *buffer;
    s32 readError;
    s32 mirrorError;

    info = &gSaveBlockInfos[kind];
    size = info->mSize * info->mCount;
    result = 0;
    buffer = HeapAlloc(heap, size << 1);
    CARD_LockBackup(gSaveLockId);
    block->mKind = kind;
    block->mEntryCount = info->mCount;
    block->mEntrySize = info->mSize;
    block->mCardOffset = cardOffset;
    block->mHeap = heap;
    block->mBuffers[0] = buffer;
    block->mBuffers[1] = buffer + size;
    ReadBackup(cardOffset, block->mBuffers[0], size, NULL, NULL, 1);
    CARD_WaitBackupAsync();
    readError = CARD_GetResultCode();
    ReadBackup(cardOffset + 0x20000, block->mBuffers[1], size, NULL, NULL, 1);
    CARD_WaitBackupAsync();
    mirrorError = CARD_GetResultCode();
    if (readError != 0 || mirrorError != 0) {
        result = 3;
    }
    CARD_UnlockBackup(gSaveLockId);
    return result;
}

// Copies the good card copy of each record over a bad one; a record with no good copy is reset.
s32 RepairSaveBlock(struct SaveArea *block) {
    s32 result;
    struct BlockFooter *footer;
    struct BlockFooter *mirrorFooter;
    s32 size;
    u16 index;
    s32 intactMask;
    s32 offset;
    u8 *data;
    u8 *mirrorData;
    BOOL hasBadCopy;
    BOOL hasNoFooter;
    BOOL hasFooter;
    struct BlockFooter *entryEnd;

    result = 0;
    size = block->mEntrySize;
    for (index = 0; index < (u32) block->mEntryCount; index++) {
        intactMask = 0;
        hasBadCopy = FALSE;
        offset = block->mEntrySize * index;
        data = block->mBuffers[0] + offset;
        mirrorData = block->mBuffers[1] + offset;
        entryEnd = (struct BlockFooter *) (data + size);
        hasNoFooter = FALSE;
        hasFooter = FALSE;
        footer = entryEnd - 1;
        if (entryEnd[-1].mMagic == SAVE_FOOTER_MAGIC_VALID || entryEnd[-1].mMagic == SAVE_FOOTER_MAGIC_INVALID) {
            hasFooter = TRUE;
        }
        if (hasFooter) {
            if (IsSaveEntryIntact(footer, data, size)) {
                intactMask |= 1;
            } else {
                hasBadCopy = TRUE;
            }
        } else {
            hasNoFooter = TRUE;
        }
        mirrorFooter = (struct BlockFooter *) (mirrorData + size) - 1;
        if (IsSaveFooter(mirrorFooter)) {
            if (IsSaveEntryIntact(mirrorFooter, mirrorData, size)) {
                intactMask |= 2;
            } else {
                hasBadCopy = TRUE;
            }
        } else {
            hasNoFooter = TRUE;
        }
        switch (intactMask) {
            case 0:
                ResetSaveEntryWithFooter(block, index, TRUE);
                if (hasBadCopy) {
                    result = 1;
                } else if (hasNoFooter) {
                    result = 2;
                }
                break;
            case 1:
                mirrorFooter->mFlags |= SAVE_FOOTER_FLAG_UNSTAMPED;
                MIi_CpuCopy16(data, mirrorData, size);
                break;
            case 2:
                footer->mFlags |= SAVE_FOOTER_FLAG_UNSTAMPED;
                MIi_CpuCopy16(mirrorData, data, size);
                break;
        }
    }
    return result;
}
