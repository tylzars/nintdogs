#pragma once

#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cf19c.h"

struct RTCDate;
struct RTCTime;

#define SECONDS_PER_DAY 0x15180
#define SECONDS_PER_HOUR 0xe10
#define SECONDS_PER_MINUTE 0x3c
// The clock keeps years counted from this one.
#define CLOCK_BASE_YEAR 0x7d0
// Breed of a dog slot that holds no dog.
#define EMPTY_DOG_BREED 0xffff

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

extern const s32 gDaysInMonth[];

struct FriendProfile *GetFriendRecord(s32 index);
void ClearFriendRecord(s32 index);
struct ContestRecord *GetContestRecord(s32 contest, s32 contestClass);
BOOL IsBetterContestResult(struct ContestRecord *record, s32 contest, s32 place, s32 score, s16 time);
void SetBestContestRecord(struct DogSaveData *dog, s32 contest, s32 contestClass, s32 place, s16 score, s16 time);
BOOL IsTimeStampValid(struct TimeStamp *stamp);
void WriteTimeStamp(struct TimeStamp *stamp, struct RTCDate *date, struct RTCTime *time);
s32 ComputeDaysBetween(struct RTCDate *fromDate, struct RTCDate *toDate);
s64 MeasureSecondsSinceStamp(struct TimeStamp *stamp, struct RTCDate *date, struct RTCTime *time);
