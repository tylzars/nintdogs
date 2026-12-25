#pragma once

#include "Save/owner_profile_settings.h"
#include "Sound/sound_setup_and_voices.h"

struct HotelDogData {
    /* 000 */ s32 pad_00[1];
    /* 004 */ struct DogSaveData mDog;
    /* 860 */ u8 pad_860[0x9e];
    /* 8fe */ u16 mDirtyFlags;
};

struct WalkNpcEntry {
    /* 0 */ s16 mNpcDogIndex;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
};

struct StoredWalkData {
    /* 0 */ s8 mBlockMapIndices[4];
    /* 4 */ struct WalkNpcEntry mNpcEntries[8];
};

struct VoiceSaveData {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ struct VoiceClip mVoice;
    /* 4e3c */ u8 pad_4e3c[0x6];
    /* 4e42 */ u16 mDirtyFlags;
};

struct FriendDog {
    /* 00 */ u16 mBreed;
    /* 02 */ u8 mVariant;
    /* 03 */ u8 mMarkKind;
    /* 04 */ u16 mName[8];
};

struct FriendProfile {
    /* 00 */ struct OwnerProfile mProfile;
    /* 5c */ u16 mMeetCount;
    /* 5e */ u16 mUnk_5e;
    union {
        /* 60 */ u8 mLastMetTime[0x8];
        /* 60 */ struct DateTimeStamp mLastMetDateTime;
    };
    /* 68 */ struct FriendDog mDogs[3];
};

void NopCompareMacAddress();
void CopyWalkData(struct StoredWalkData *outData);
struct WalkNpcEntry *GetWalkNpcEntry(s32 index);
void SetWalkData(struct StoredWalkData *source);
void CopyStoredVoice(struct VoiceClip *outVoice);
void SetStoredVoice(struct VoiceClip *voice);
struct DogSaveData *GetHotelDog(s32 slot);
void SetHotelDog(struct DogSaveData *dog, s32 slot);
void ResetHotelDog(s32 slot);
s32 CountHotelDogs(void);
s32 FindFreeHotelDogSlot(void);
void CopyToFriendDog(struct FriendDog *friendDog, struct DogSaveData *dog);
void AddFriendRecord(struct FriendProfile *profile);
