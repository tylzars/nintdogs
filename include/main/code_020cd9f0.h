#pragma once

#include "types.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_02006fd8.h"

struct FriendProfile;
struct WalkNpcEntry;
struct StoredWalkData;
struct ProfileId;
struct FriendDog;
struct RegistrySaveData;
struct UnlockEntry;
struct OptionSettings;
struct DogSaveData;
struct ItemKey;
struct VoiceClip;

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

void AddFriendRecord(struct FriendProfile *profile);
void CopyToFriendDog(struct FriendDog *friendDog, struct DogSaveData *dog);
s32 FindFreeHotelDogSlot(void);
s32 CountHotelDogs(void);
void ResetHotelDog(s32 slot);
void SetHotelDog(struct DogSaveData *dog, s32 slot);
struct DogSaveData *GetHotelDog(s32 slot);
void SetStoredVoice(struct VoiceClip *voice);
void CopyStoredVoice(struct VoiceClip *outVoice);
void SetWalkData(struct StoredWalkData *source);
struct WalkNpcEntry *GetWalkNpcEntry(s32 index);
void CopyWalkData(struct StoredWalkData *outData);
void NopCompareMacAddress();
