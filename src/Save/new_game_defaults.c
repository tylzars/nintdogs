#include "Save/new_game_defaults.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "mac_address_getter.h"
#include "owner_info_getter.h"
#include "Dog/dog_breed_table.h"
#include "Save/owner_profile_settings.h"
#include "System/clock_and_touch.h"

enum EndWaitTimer { END_WAIT_TIMER_NONE };

static inline u16 ComputeSeedRandom(s32 random, u16 range) {
    return (u32) (range * (u16) random) >> 0x10;
}

void InitRandomDog(struct DogSaveData *dog, s32 *seed, s32 breed) {
    s32 random;
    s32 bitRandom;
    s16 statIndex;
    s32 stat;
    s16 paramIndex;
    s32 param;
    s16 copyIndex;
    s32 lastRandom;
    volatile u16 fill;

    fill = 0;
    MIi_CpuClear16(fill, dog, 0x85c);
    dog->mBreed = breed;
    random = *seed * 0x10dcd + 1;
    *seed = random;
    dog->mVariant = ComputeSeedRandom(random, ((struct DogBreedInfo *) gDogBreedInfo)[breed].mVariantCount);
    bitRandom = *seed * 0x10dcd + 1;
    *seed = bitRandom;
    dog->mSex = (u32) (bitRandom << 0x10) >> 0x1f;
    dog->mUnk_04 = 0x100;
    dog->mPoints = 0;
    dog->mWornItemId = -1;
    PickDogScales(&dog->mScale, &dog->mBodySize, seed, dog->mBreed);
    for (statIndex = 0; statIndex < 4; statIndex++) {
        stat = PickDogTrait(seed, dog->mBreed, statIndex);
        dog->mTraits[statIndex] = stat;
    }
    for (paramIndex = 0; paramIndex < 0x12; paramIndex++) {
        param = GetDogStartStat(seed, dog->mBreed, paramIndex);
        dog->mStats[paramIndex] = param;
    }
    PickDogDriftStatsAndBedtime(seed, dog->mBreed, dog->mSex, dog->mDriftStatBases, &dog->mBedtimeMinute);
    for (copyIndex = 0; copyIndex < 0xa; copyIndex++) {
        dog->mDriftStats[copyIndex] = dog->mDriftStatBases[copyIndex];
    }
    dog->mDriftStats[10] = GetDogTopDriftStatIndex(dog);
    dog->mVoiceId = PickDogBreedVoice(dog->mBreed, 0);
    dog->mDiscDogClass = 1;
    dog->mAgilityClass = 0;
    dog->mDogShowClass = 1;
    lastRandom = *seed * 0x10dcd + 1;
    *seed = lastRandom;
    dog->mLessonMax = (u16) ((u32) (lastRandom << 0x10) >> 0x1f) + 3;
    dog->mLastItemId = DOG_LAST_ITEM_NONE;
    dog->mSettleProgress = DOG_SETTLE_STAGE_NONE;
    dog->mWalkStepMax = 0x32;
    dog->mDiscDogRecord.mClass = -1;
    dog->mDiscDogRecord.mPlace = 0;
    dog->mDiscDogRecord.mWinStreak = 0;
    dog->mAgilityRecord.mClass = -1;
    dog->mAgilityRecord.mPlace = 0;
    dog->mAgilityRecord.mWinStreak = 0;
    dog->mDogShowRecord.mClass = -1;
    dog->mDogShowRecord.mPlace = 0;
    dog->mDogShowRecord.mWinStreak = 0;
}

void InitOwnerProfile(struct OwnerProfile *profile) {
    struct ClockAndTouch *system;
    struct RTCDate *date;
    struct RTCTime *time;
    s16 nameIndex;
    s32 macByte5;
    u16 hash;
    s16 commentIndex;
    u8 macAddress[6];
    struct DateTimeStamp dateTime;
    OwnerInfo ownerInfo;

    OS_GetOwnerInfo(&ownerInfo);
    OS_GetMacAddress(macAddress);
    system = gClockAndTouch;
    date = &system->mDate;
    dateTime.mBytes[5] = system->mDate.mYear;
    dateTime.mBytes[4] = date->mMonth;
    time = &system->mTime;
    dateTime.mBytes[3] = date->mDay;
    dateTime.mBytes[2] = system->mTime.mHour;
    nameIndex = 0;
    dateTime.mBytes[1] = time->mMinute;
    macByte5 = macAddress[5];
    dateTime.mBytes[0] = time->mSecond;
    dateTime.mBytes[6] = nameIndex;
    dateTime.mBytes[7] = nameIndex;
    profile->mProfileIdBytes[0] = macByte5;
    profile->mProfileIdBytes[1] = macAddress[4];
    profile->mProfileIdBytes[2] = macAddress[3];
    hash = (dateTime.mLowWord + dateTime.mHighWord) * 0x10dcd + 1;
    profile->mProfileIdBytes[3] = hash >> 8;
    profile->mProfileIdBytes[4] = macAddress[2];
    profile->mProfileIdBytes[5] = hash;
    profile->mProfileIdBytes[6] = macAddress[1];
    profile->mProfileIdBytes[7] = macAddress[0];
    for (nameIndex = 0; nameIndex < ownerInfo.mNickNameLength; nameIndex++) {
        if (nameIndex < 0xa) {
            profile->mNickName[nameIndex] = ownerInfo.mNickName[nameIndex];
        }
    }
    for (commentIndex = 0; commentIndex < ownerInfo.mCommentLength; commentIndex++) {
        if (commentIndex < 0x1a) {
            profile->mComment[commentIndex] = ownerInfo.mComment[commentIndex];
        }
    }
    profile->mIconNo = 0;
    profile->mBirthMonth = ownerInfo.mBirthdayMonth;
    profile->mBirthDay = ownerInfo.mBirthdayDay;
}
