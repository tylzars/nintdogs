#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0206cbc4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cd01c.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"

void NopCompareMacAddress(struct TimeStamp *stamp, s32 unused, s32 unused2, u8 *mac) {
    s16 i;

    for (i = 0; i < 6; i++) {
        if (*mac != stamp->mMacAddress[i]) {
            return;
        }
        mac++;
    }
}

void CopyWalkData(struct StoredWalkData *outData) {
    MIi_CpuCopy16(&gSaveData->mMainData->mWalkData, outData, sizeof(struct StoredWalkData));
}

struct WalkNpcEntry *GetWalkNpcEntry(s32 index) {
    return &gSaveData->mMainData->mWalkData.mNpcEntries[index];
}

void SetWalkData(struct StoredWalkData *source) {
    struct RegistrySaveData *data;

    data = gSaveData->mMainData;
    MIi_CpuCopy16(source, &data->mWalkData, sizeof(struct StoredWalkData));
    data->mDirtyFlags |= 1;
}

void CopyStoredVoice(struct VoiceClip *outVoice) {
    MIi_CpuCopy16(&gSaveData->mVoiceData->mVoice, outVoice, 0x4e38);
}

void SetStoredVoice(struct VoiceClip *voice) {
    struct VoiceSaveData *data;

    data = gSaveData->mVoiceData;
    MIi_CpuCopy16(voice, &data->mVoice, 0x4e38);
    data->mDirtyFlags |= 1;
}

struct DogSaveData *GetHotelDog(s32 slot) {
    struct HotelDogData *block;

    block = gSaveData->mHotelDogBlocks[(s16) slot].mBuffers[0];
    return &block->mDog;
}

void SetHotelDog(struct DogSaveData *dog, s32 slot) {
    struct HotelDogData *block;

    block = gSaveData->mHotelDogBlocks[(s16) slot].mBuffers[0];
    MIi_CpuCopy16(dog, &block->mDog, sizeof(struct DogSaveData));
    block->mDirtyFlags |= 1;
}

void ResetHotelDog(s32 slot) {
    struct HotelDogData *block;
    volatile u16 zero;

    block = gSaveData->mHotelDogBlocks[(s16) slot].mBuffers[0];
    zero = 0;
    MIi_CpuClear16(zero, &block->mDog, sizeof(struct DogSaveData));
    block->mDog.mBreed = EMPTY_DOG_BREED;
    block->mDirtyFlags |= 1;
}

s32 CountHotelDogs(void) {
    s16 count;
    s16 i;
    struct HotelDogData *block;

    count = 0;
    for (i = 0; i < 5; i++) {
        block = gSaveData->mHotelDogBlocks[i].mBuffers[0];
        if (block->mDog.mBreed != EMPTY_DOG_BREED) {
            count++;
        }
    }
    return count;
}

s32 FindFreeHotelDogSlot(void) {
    s32 found;
    s16 i;
    struct HotelDogData *block;

    found = -1;
    for (i = 0; i < 5; i++) {
        block = gSaveData->mHotelDogBlocks[i].mBuffers[0];
        if (block->mDog.mBreed == EMPTY_DOG_BREED) {
            found = i;
            break;
        }
    }
    return found;
}

void CopyToFriendDog(struct FriendDog *friendDog, struct DogSaveData *dog) {
    friendDog->mBreed = dog->mBreed;
    friendDog->mVariant = dog->mVariant;
    friendDog->mMarkKind = dog->mSex;
    MIi_CpuCopy16(dog->mName, friendDog->mName, 0x10);
}

static inline void WriteDateTimeBytes(u8 *bytes, struct RTCDate *date, struct RTCTime *time) {
    bytes[5] = date->mYear;
    bytes[4] = date->mMonth;
    bytes[3] = date->mDay;
    bytes[2] = time->mHour;
    bytes[1] = time->mMinute;
    bytes[0] = time->mSecond;
}

static inline void WriteFriendRecord(struct FriendProfile *record, struct FriendProfile *profile) {
    s16 i;

    if (record->mProfile.mProfileId.mFirstWord == profile->mProfile.mProfileId.mFirstWord &&
        record->mProfile.mProfileId.mSecondWord == profile->mProfile.mProfileId.mSecondWord) {
        record->mProfile = profile->mProfile;
        if (record->mMeetCount < 0x63) {
            record->mMeetCount++;
        }
    } else {
        record->mProfile = profile->mProfile;
        record->mMeetCount = 1;
    }
    record->mUnk_5e = 0;
    WriteDateTimeBytes(record->mLastMetTime, &gClockAndTouch->mDate, &gClockAndTouch->mTime);
    record->mLastMetTime[6] = 0;
    record->mLastMetTime[7] = 0;
    for (i = 0; i < 3; i++) {
        record->mDogs[i] = profile->mDogs[i];
    }
}

static inline s32 IsFriendRecordUsed(struct FriendProfile *record) {
    BOOL used;

    used = TRUE;
    if (record->mProfile.mProfileId.mFirstWord == 0 && record->mProfile.mProfileId.mSecondWord == 0) {
        used = FALSE;
    }
    return used;
}

void AddFriendRecord(struct FriendProfile *profile) {
    s16 sameIndex;
    s16 i;
    s16 freeIndex;
    struct FriendSaveData *data;
    s16 oldestIndex;
    struct FriendProfile *record;
    struct DateTimeStamp oldestTime;

    sameIndex = -1;
    freeIndex = -1;
    data = gSaveData->mRecordData;
    oldestIndex = -1;
    oldestTime.mLowWord = 0;
    oldestTime.mHighWord = 0;
    for (i = 0; i < 0x32; i++) {
        record = &data->mRecords[i];
        if (IsFriendRecordUsed(record) != 0) {
            if (profile->mProfile.mProfileId.mFirstWord == record->mProfile.mProfileId.mFirstWord &&
                profile->mProfile.mProfileId.mSecondWord == record->mProfile.mProfileId.mSecondWord) {
                sameIndex = i;
                break;
            }
            if ((oldestTime.mLowWord == 0 && oldestTime.mHighWord == 0) ||
                IsDateTimeBefore(&record->mLastMetDateTime, &oldestTime) != 0) {
                oldestIndex = i;
                oldestTime = record->mLastMetDateTime;
            }
        } else if (freeIndex < 0) {
            freeIndex = i;
        }
    }
    if (sameIndex >= 0) {
        record = &data->mRecords[sameIndex];
        WriteFriendRecord(record, profile);
    } else if (freeIndex >= 0) {
        record = &data->mRecords[freeIndex];
        WriteFriendRecord(record, profile);
    } else {
        record = &data->mRecords[oldestIndex];
        WriteFriendRecord(record, profile);
    }
    data->mDirtyFlags |= 1;
}
