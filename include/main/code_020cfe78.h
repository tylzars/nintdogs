#pragma once

#include "Graphics/model_resource_slots.h"

#define DOG_LAST_ITEM_NONE (-1)

#define DOG_THIRST_DRINK_LIMIT 0x96
#define DOG_HUNGER_EAT_LIMIT 0x12c
#define DOG_THIRST_HIGH 0x384
#define DOG_CLEAN_LOW 0x3e8
#define DOG_HUNGER_HIGH 0x708
#define DOG_STAT_MAX 0x2710

#define COMPE_KIND_DISC_DOG 0
#define COMPE_KIND_AGILITY 1
#define COMPE_KIND_DOG_SHOW 2
#define COMPE_KIND_NONE (-1)

#define DOG_TRICK_NONE 0
#define DOG_TRICK_CALL 1
#define DOG_TRICK_SIT 3
#define DOG_TRICK_DOWN 4
#define DOG_TRICK_LIE_L 5
#define DOG_TRICK_LIE_R 6
#define DOG_TRICK_AOM_L 7
#define DOG_TRICK_AOM_R 8
#define DOG_TRICK_STAND 9
#define DOG_TRICK_WAIT_OTE 0xa
#define DOG_TRICK_SIT_OTE 0xb
#define DOG_TRICK_DOWN_OTE 0xc
#define DOG_TRICK_LIE_L_OTE 0xd
#define DOG_TRICK_LIE_R_OTE 0xe
#define DOG_TRICK_AOM_L_OTE 0xf
#define DOG_TRICK_AOM_R_OTE 0x10
#define DOG_TRICK_STAND_OTE 0x11
#define DOG_TRICK_WAIT_LL_RL 0x12
#define DOG_TRICK_LIE_L_RL 0x13
#define DOG_TRICK_LIE_R_LL 0x14
#define DOG_TRICK_AOM_L_L 0x15
#define DOG_TRICK_AOM_R_L 0x16
#define DOG_TRICK_NECOMANE_A 0x17
#define DOG_TRICK_NECOMANE_B 0x18
#define DOG_TRICK_NECOMANE_C 0x19
#define DOG_TRICK_WAIT 0x1a
#define DOG_TRICK_WAIT_SIDE 0x1b
#define DOG_TRICK_SAKA 0x1c
#define DOG_TRICK_STAND_TURN 0x1d
#define DOG_TRICK_STAND_D 0x1e
#define DOG_TRICK_AOM_M 0x1f
#define DOG_TRICK_AOM_I 0x20
#define DOG_TRICK_AOM_K 0x21
#define DOG_TRICK_JUMP_F 0x22
#define DOG_TRICK_CIRCLE 0x23
#define DOG_TRICK_FRONT_WAIT 0x24
#define DOG_TRICK_JUMP_G_H 0x25
#define DOG_TRICK_SLIP_B 0x26
#define DOG_TRICK_HOP_F 0x27
#define DOG_TRICK_DIG 0x28
#define DOG_TRICK_SMELL 0x29
#define DOG_TRICK_AOM_E 0x2a
#define DOG_TRICK_AOM_C 0x2b
#define DOG_TRICK_WAIT_D 0x2c
#define DOG_TRICK_SIT_E 0x2d
#define DOG_TRICK_DOWN_E 0x2e
#define DOG_TRICK_AOM_F 0x2f
#define DOG_TRICK_SIT_C_D 0x30
#define DOG_TRICK_DOWN_F 0x31
#define DOG_TRICK_NOBI 0x32
#define DOG_TRICK_AKUB 0x33
#define DOG_TRICK_WAIT_E 0x34
#define DOG_TRICK_BOW_E 0x35
#define DOG_TRICK_CHASE 0x3d
#define DOG_TRICK_CHASE_OWN_GAIT 0x3e
#define DOG_TRICK_ROAD_WALK 0x46
#define DOG_TRICK_FIND_ITEM 0x47
#define DOG_TRICK_WALK_ARRIVE 0x48
#define DOG_TRICK_LEARNED 0x4b
#define DOG_TRICK_BRING 0x4d
#define DOG_TRICK_WALK_TEMPO 0x4e
#define DOG_TRICK_TUNE_FIRST 0x4f
#define DOG_TRICK_TUNE_END 0x63

struct DateTimeStamp {
    union {
        struct {
            /* 0 */ s32 mLowWord;
            /* 4 */ s32 mHighWord;
        };
        /* 0 */ u8 mBytes[8];
    };
};

struct Trick {
    /* 00 */ u16 mId;
    /* 02 */ u16 mCount;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    union {
        struct {
            /* 08 */ u8 mSecond;
            /* 09 */ u8 mMinute;
            /* 0a */ u8 mHour;
            /* 0b */ u8 mDay;
            /* 0c */ u8 mMonth;
            /* 0d */ u8 mYear;
            /* 0e */ u8 mUnk_0e;
            /* 0f */ u8 mUnk_0f;
        };
        /* 08 */ struct DateTimeStamp mLastLessonStamp;
    };
    /* 10 */ u8 pad_10[0x2];
    /* 12 */ u16 mName[0xb];
    /* 28 */ u8 mVariantVotes[0x14];
};

struct TimeStamp {
    /* 00 */ s32 mClockOffsetLow;
    /* 04 */ s32 mClockOffsetHigh;
    /* 08 */ u8 mMacAddress[6];
    /* 0e */ u8 mSecond;
    /* 0f */ u8 mMinute;
    /* 10 */ u8 mHour;
    /* 11 */ u8 mDay;
    /* 12 */ u8 mMonth;
    /* 13 */ u8 mYear;
};

struct DogOwnerTag {
    /* 0 */ struct ProfileId mProfileId;
    /* 8 */ u16 mSerial;
    /* a */ u16 mRandomTag;
};

struct DogContestRecord {
    /* 0 */ s16 mClass;
    /* 2 */ s16 mPlace;
    /* 4 */ s16 mWinStreak;
};

struct DogReactionRecord {
    /* 00 */ struct DogOwnerTag mOwnerTag;
    /* 0c */ u16 mBaseReactionLevel;
    /* 0e */ u16 mReactionLevel;
    union {
        /* 10 */ u8 mTimeStamp[8];
        /* 10 */ struct DateTimeStamp mStampValue;
    };
};

struct DogSaveData {
    /* 000 */ u16 mBreed;
    /* 002 */ u8 mVariant;
    /* 003 */ u8 mSex;
    /* 004 */ u16 mUnk_04;
    /* 006 */ s16 mWornItemId;
    /* 008 */ s32 mScale;
    /* 00c */ s32 mBodySize;
    /* 010 */ u8 mTraits[4];
    /* 014 */ u8 mSexLiking;
    /* 015 */ u8 pad_15[0x3];
    /* 018 */ s16 mStats[0x12];
    /* 03c */ s16 mDriftStatBases[10];
    /* 050 */ s16 mDriftStats[11];
    /* 066 */ s16 mVoiceId;
    /* 068 */ s16 mDiscDogClass;
    /* 06a */ s16 mAgilityClass;
    /* 06c */ s16 mDogShowClass;
    /* 06e */ s8 mLessonCount;
    /* 06f */ s8 mLessonMax;
    /* 070 */ s16 mLastItemId;
    /* 072 */ u8 mSettleProgress;
    /* 073 */ u8 pad_73[0x1];
    /* 074 */ u8 mBedtimeMinute;
    /* 075 */ u8 mBedtimeHour;
    /* 076 */ u16 mWalkStepMax;
    /* 078 */ u16 mName[8];
    /* 088 */ s16 mCondition2Level;
    /* 08a */ s8 mContestCount;
    /* 08b */ u8 pad_8b[0x5];
    /* 090 */ struct Trick mTricks[0x14];
    /* 540 */ s32 mMapMarks[0x40];
    union {
        struct {
            /* 640 */ struct ProfileId mOwnerID;
            /* 648 */ u16 mDogSerial;
            /* 64a */ u16 mSerialRandom;
        };
        /* 640 */ struct DogOwnerTag mOwnerTag;
    };
    /* 64c */ u16 mCameraTargetSeconds;
    /* 64e */ u16 mPoints;
    /* 650 */ struct DogReactionRecord mReactionRecords[16];
    /* 7d0 */ struct DogContestRecord mDiscDogRecord;
    /* 7d6 */ u8 pad_7d6[0x2];
    /* 7d8 */ struct DogContestRecord mAgilityRecord;
    /* 7de */ u8 pad_7de[0x2];
    /* 7e0 */ struct DogContestRecord mDogShowRecord;
    /* 7e6 */ u8 pad_7e6[0x2];
    /* 7e8 */ u16 mFriendTricks[8];
    /* 7f8 */ struct TimeStamp mContestStamp;
    /* 80c */ u8 pad_80c[0x28];
    /* 834 */ struct TimeStamp mWalkStamp;
    /* 848 */ struct TimeStamp mLessonStamp;
};

void StartSaveQueue(void);
s32 WaitSaveQueue(void);
s32 AdvanceSaveQueue(void);
void ResetTempSaveBlocksWrapper(void);
void ResetSaveEntry(s32 kind, s32 index, s32 entry);
void InvalidateSaveEntry(s32 kind, s32 index, s32 entry);
void ResetAllSaveData(void);
void ResetDogSaveData(s32 dogSlot);
void ResetHotelSaveData(s32 hotelSlot);
struct DateTimeStamp *ClearDateTime(struct DateTimeStamp *stamp);
BOOL IsDateTimeBefore(struct DateTimeStamp *first, struct DateTimeStamp *second);
void ResetDogRecord(struct DogSaveData *dog);
s32 CountDogs(void);
void CopyDog(void *dest, s32 dogSlot);
struct DogSaveData *GetDog(s32 dogSlot);
void SetDog(void *dog, s32 dogSlot);
void ResetDog(s32 dogSlot);
void RemoveDogAccessory(s32 dogSlot);
void AddDog(struct DogSaveData *source, s32 dogSlot);
BOOL IsOwnDog(struct DogSaveData *dog);
s32 FindFreeDogSlot(void);
BOOL HasAnyDog(void);
void ResetDogOwner(struct DogSaveData *dog);
struct DogSaveData *SetDogName(struct DogSaveData *dog, u16 *name);
void SetTrickName(struct Trick *trick, u16 *name);
void SetDogContestClass(struct DogSaveData *dog, s32 contest, s32 level);
BOOL RecordDogContestResult(struct DogSaveData *dog, s32 contest, s32 level, s32 place);
void SetDogItem(struct DogSaveData *dog, s32 itemId);
s32 LearnTrickFromDog(struct DogSaveData *dog, struct DogSaveData *other);
