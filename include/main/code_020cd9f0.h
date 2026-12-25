#pragma once

#include "code_02006fd8.h"

struct VoiceClip;
struct FriendDog;
struct FriendProfile;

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
