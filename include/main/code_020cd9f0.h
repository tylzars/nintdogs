#pragma once

#include "types.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_02006fd8.h"

struct FriendProfile;
struct WalkNpcEntry;
struct Unk020ce174;
struct Unk020c8d14;
struct FriendDog;
struct RegistrySaveData;
struct Unk020ce1d4;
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

struct Unk020ce174 {
    /* 0 */ s8 mUnk_00[4];
    /* 4 */ struct WalkNpcEntry mUnk_04[8];
};

struct ItemKey {
    /* 0 */ s16 mKind;
    /* 2 */ s16 mItemId;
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
void SetWalkData(struct Unk020ce174 *source);
struct WalkNpcEntry *GetWalkNpcEntry(s32 index);
void CopyWalkData(struct Unk020ce174 *outData);
void NopCompareMacAddress();
