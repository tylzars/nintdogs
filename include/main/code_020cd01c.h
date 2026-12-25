#pragma once

#include "types.h"
#include "main/code_020a2428.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_02088dd0.h"
#include "main/code_020a2428.h"
#include "main/code_020d21e4.h"
#include "main/code_020cd9f0.h"
#include "main/code_020dc7dc.h"

#define SECONDS_PER_DAY 0x15180
#define SECONDS_PER_HOUR 0xe10
#define SECONDS_PER_MINUTE 0x3c
// The clock keeps years counted from this one.
#define CLOCK_BASE_YEAR 0x7d0
// Breed of a dog slot that holds no dog.
#define EMPTY_DOG_BREED 0xffff
struct TimeStamp;
struct RTCTime;
struct ContestRecord;
struct FriendSaveData;
struct VoiceSaveData;
struct RegistrySaveData;
struct UnlockEntry;
struct OptionSettings;
struct FriendProfile;
struct DogSaveData;
struct SaveData;

struct ContestRecord {
    /* 00 */ u16 mDogBreed;
    /* 02 */ u8 mDogVariant;
    /* 03 */ u8 mDogSex;
    /* 04 */ u16 mDogName[8];
    /* 14 */ s16 mPlace;
    /* 16 */ s16 mScore;
    /* 18 */ s16 mTime;
    /* 1a */ u8 pad_1a[0x2];
};

struct FriendSaveData {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ struct FriendProfile mRecords[0x32];
    /* 200c */ u8 pad_200c[0x6];
    /* 2012 */ u16 mDirtyFlags;
};

struct VoiceSaveData {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ struct VoiceClip mVoice;
    /* 4e3c */ u8 pad_4e3c[0x6];
    /* 4e42 */ u16 mDirtyFlags;
};

struct OptionSettings {
    /* 00 */ struct TimeStamp mTimeStamp;
    /* 14 */ u8 pad_14[0x2];
    /* 16 */ s16 mPointsUnlockLevel;
    /* 18 */ s32 mMoney;
    /* 1c */ u16 mInterior;
    /* 1e */ s16 mSelectedDisc;
    /* 20 */ u16 mOrderedInterior;
    /* 22 */ u16 mDogSerial;
    /* 24 */ u8 mMicGain;
    /* 25 */ s8 mClockDesign;
    /* 26 */ s8 mShowClock;
    /* 27 */ s8 mTutorialStage;
    /* 28 */ s8 mPictoChatSearch;
    /* 29 */ s8 mBacklightAutoOff;
    /* 2a */ s8 mHomeUnlockLevel;
    /* 2b */ u8 pad_2b[0x1];
    /* 2c */ struct TimeStamp mOrderStamp;
    /* 40 */ u8 pad_40[0x14];
};

struct RegistrySaveData {
    /* 000 */ s16 mUnk_00;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ struct OwnerProfile mOwnerID;
    /* 060 */ struct OptionSettings mOwnerStatus;
    /* 0b4 */ struct StoredWalkData mWalkData;
    /* 0f8 */ struct ContestRecord mContestRecords[3][4];
    /* 248 */ struct OwnedItem mItems[0xc8];
    /* 568 */ struct UnlockEntry mUnlocks[0x14];
    /* 6a8 */ s32 mFooterMagic;
    /* 6ac */ u8 pad_6ac[0x2];
    /* 6ae */ u16 mDirtyFlags;
};

struct SaveData {
    /* 0000 */ s32 mQueueBusy;
    /* 0004 */ s16 mQueueIndex;
    /* 0006 */ s16 mQueueCount;
    /* 0008 */ s16 mQueueState;
    /* 000a */ u8 pad_0a[0x2];
    /* 000c */ struct SaveEntry mQueue[0x100];
    union {
        /* 140c */ struct SaveArea mRegistryBlock;
        struct {
            /* 140c */ u8 pad_140c[0x10];
            /* 141c */ struct RegistrySaveData *mMainData;
        };
    };
    union {
        /* 1424 */ struct SaveArea mFriendBlock;
        struct {
            /* 1424 */ u8 pad_1424[0x10];
            /* 1434 */ struct FriendSaveData *mRecordData;
        };
    };
    /* 143c */ struct SaveArea mDogAndSoundColBlocks[6];
    union {
        /* 14cc */ struct SaveArea mVoiceBlock;
        struct {
            /* 14cc */ u8 pad_14cc[0x10];
            /* 14dc */ struct VoiceSaveData *mVoiceData;
        };
    };
    /* 14e4 */ struct SaveArea mHotelDogBlocks[5];
    /* 155c */ struct SaveArea mHotelSoundColBlocks[4];
};

extern const s32 gDaysInMonth[];
extern struct SaveData *gSaveData;
extern struct RTCTime gBootTime;
extern struct RTCDate gBootDate;

s64 MeasureSecondsSinceStamp(struct TimeStamp *stamp, struct RTCDate *date, struct RTCTime *time);
s32 ComputeDaysBetween(struct RTCDate *fromDate, struct RTCDate *toDate);
void WriteTimeStamp(struct TimeStamp *stamp, struct RTCDate *date, struct RTCTime *time);
s32 IsTimeStampValid(struct TimeStamp *stamp);
void SetBestContestRecord(struct DogSaveData *dog, s32 contest, s32 contestClass, s32 place, s16 score, s16 time);
s32 IsBetterContestResult(struct ContestRecord *record, s32 contest, s32 place, s32 score, s16 time);
struct ContestRecord *GetContestRecord(s32 contest, s32 contestClass);
void ClearFriendRecord(s32 index);
struct FriendProfile *GetFriendRecord(s32 index);
