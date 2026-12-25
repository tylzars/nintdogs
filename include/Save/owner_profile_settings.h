#pragma once

#include "Save/dog_save_records.h"

struct UnlockEntry;

#define MONEY_MAX 0x5f5e0ff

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

struct OwnerProfile {
    union {
        /* 00 */ struct ProfileId mProfileId;
        /* 00 */ u8 mProfileIdBytes[8];
    };
    /* 08 */ s32 mTrainerPoints;
    /* 0c */ u16 mNickName[11];
    union {
        /* 22 */ u16 mComment[27];
        struct {
            /* 22 */ u16 pad_22[13];
            /* 3c */ u16 mCommentSecondLine[13];
        };
    };
    union {
        /* 58 */ u16 mIconNo;
        /* 58 */ s16 mSignedIconNo;
    };
    /* 5a */ u8 mBirthMonth;
    /* 5b */ u8 mBirthDay;
};

extern const s32 gTrainerRankMaxPoints[];

void CopyOwnerProfile(struct OwnerProfile *dest);
void SetOwnerProfile(struct OwnerProfile *profile);
struct FriendProfile *FindFriendByDogOwner(struct DogSaveData *dog);
struct FriendProfile *FindFriendByUnlock(struct UnlockEntry *unlock);
void CopyOwnerStatus(struct OptionSettings *dest);
void SetOwnerStatus(struct OptionSettings *status);
BOOL IsMoneyBelowStart(void);
s32 GetMoney(void);
void SetMoney(s32 money);
void AddMoney(s32 amount);
void OrderInterior(u16 interiorId);
BOOL TryFinishInteriorOrder(void);
BOOL IsInteriorOrderPending(void);
s32 GetInteriorId(void);
BOOL ReturnFalseSaveData(void);
s32 NopSaveData();
void SetDiscId(s32 discId);
s32 GetWirelessSearch(void);
void DisableWirelessSearch(void);
s32 GetMicGain(void);
s32 RefreshClockDesign(void);
void SetClockDesign(s32 design);
BOOL IsClockShown(void);
BOOL IsBacklightAutoOffEnabled(void);
void AddTrainerPoints(s32 amount);
s32 GetTrainerPoints(void);
s32 GetTrainerRank(s32 points);
void *GetOwnerName(void);
void SetOwnerName(u16 *name);
u16 *GetOwnerComment(void);
void SetOwnerComment(u16 *comment);
struct OwnerProfile *GetOwnerProfile(void);
s32 GetTutorialStage(void);
void RaiseTutorialStage(s32 stage);
