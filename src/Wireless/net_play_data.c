#include "Wireless/net_play_data.h"
#include "System/game_heap_helpers.h"
#include "mac_address_getter.h"
#include "Wireless/net_play_run.h"
#include "Field/field_mode_work.h"
#include "Field/field_state_control.h"
#include "House/bath_field_states.h"

#define NET_PLAY_WORK_RUNNING 0xe00

static inline void ResetNetData_inline(struct NetData *data) {
    volatile u16 dataFill;
    volatile u16 voiceFill;
    volatile u16 patternFill;
    volatile u16 profileFill;

    dataFill = 0;
    MIi_CpuClear16(dataFill, data, sizeof(*data));
    data->mUnk_00 = 0;
    data->mUnk_02 = 0;
    ResetDogRecord(&data->mDog);
    voiceFill = 0;
    MIi_CpuClear16(voiceFill, data->mTrickVoices, sizeof(data->mTrickVoices));
    patternFill = 0;
    MIi_CpuClear16(patternFill, data->mTrickPatterns, sizeof(data->mTrickPatterns));
    data->mItem.mKind = -1;
    data->mItem.mItemId = -1;
    profileFill = 0;
    MIi_CpuClear16(profileFill, &data->mOwnerProfile, sizeof(data->mOwnerProfile));
    data->mSenderKind = -1;
}

void ResetNetData(struct NetData *data) {
    ResetNetData_inline(data);
}

void BuildJoyTestNetData(struct NetData *data, s32 dogIndex) {
    struct DogSaveData *dogData;
    struct ItemKey item;
    s32 *ownerIdWords;
    s32 *profileIdWords;

    item.mKind = 0;
    item.mItemId = 0x5a;
    BuildNetData(data, dogIndex, &item);
    dogData = &data->mDog;
    ownerIdWords = &dogData->mOwnerID.mFirstWord;
    ownerIdWords[0] = 0xbeef;
    ownerIdWords[1] = 0xbeef;
    dogData->mCameraTargetSeconds = 0x13a;
    if (dogData->mCameraTargetSeconds > 0xea5f) {
        dogData->mCameraTargetSeconds = 0xea5f;
    }
    profileIdWords = &data->mOwnerProfile.mProfile.mProfileId.mFirstWord;
    profileIdWords[0] = 0xbeef;
    profileIdWords[1] = 0xbeef;
    data->mSenderKind = 2;
}

static inline void SetNetDataItem_inline(struct NetData *data, struct ItemKey *item) {
    if (item) {
        data->mItem = *item;
        return;
    }
    data->mItem.mKind = -1;
    data->mItem.mItemId = -1;
}

// Fills the block sent to the partner: dog, tricks, item, profile, friend dogs, voice and MAC address.
void BuildNetData(struct NetData *data, s32 dogIndex, struct ItemKey *item) {
    s16 trick;
    struct VoicePattern *voice;
    struct TrickPattern *pattern;
    s16 friendIndex;
    struct FriendDog *friendDog;

    ResetNetData_inline(data);
    CopyDog(&data->mDog, dogIndex);
    trick = 0;
    voice = data->mTrickVoices;
    pattern = data->mTrickPatterns;
    while (trick < 0x14) {
        GetDogTrickVoice(voice, dogIndex, trick);
        GetDogTrickPattern(pattern, dogIndex, trick);
        trick++;
        voice++;
        pattern++;
    }
    SetNetDataItem_inline(data, item);
    CopyOwnerProfile(&data->mOwnerProfile.mProfile);
    friendDog = data->mOwnerProfile.mDogs;
    for (friendIndex = 0; friendIndex < 3; friendIndex++) {
        CopyToFriendDog(friendDog, GetDog(friendIndex));
        friendDog++;
    }
    MIi_CpuCopy16(gVoice, &data->mVoice, sizeof(data->mVoice));
    data->mSenderKind = 2;
    OS_GetMacAddress(data->mMacAddress);
}

struct DogSaveData *GetNetDataDog(struct NetData *data) {
    return &data->mDog;
}

struct ItemKey *GetNetDataItem(struct NetData *data) {
    return &data->mItem;
}

struct FriendProfile *GetNetDataOwnerProfile(struct NetData *data) {
    return &data->mOwnerProfile;
}

u8 *GetNetDataMacAddress(struct NetData *data) {
    return data->mMacAddress;
}

void CopyNetDataVoice(struct VoiceClip *voice, struct NetData *data) {
    MIi_CpuCopy16(&data->mVoice, voice, sizeof(data->mVoice));
}

void ResetNetPartnerData(struct NetPartnerData *partner) {
    volatile u16 voiceFill;
    volatile u16 patternFill;

    ResetDogRecord(&partner->mDog);
    voiceFill = 0;
    MIi_CpuClear16(voiceFill, partner->mTrickVoices, sizeof(partner->mTrickVoices));
    patternFill = 0;
    MIi_CpuClear16(patternFill, partner->mTrickPatterns, sizeof(partner->mTrickPatterns));
}

void NopNetPlayModeWork(void) {}

void UpdateNetPlayModeWork(struct NetPlayModeWork *work) {
    s32 state;

    state = work->mState;
    switch (state) {
        default:
            return;
        case 0:
            work->mState = NET_PLAY_WORK_RUNNING;
            work->mStateFrames = 0;
            return;
        case NET_PLAY_WORK_RUNNING:
            if (gFieldControl->mExitCode == FIELD_EXIT_DONE) {
                work->mState = 1;
                work->mDone = TRUE;
            }
            return;
    }
}

struct FieldModeWork *CreateNetPlayModeWork(NNSFndHeapHandle heap) {
    struct FieldModeWork *work;

    work = HeapAlloc(heap, 0x20);
    InitFieldModeWork(work);
    work->mKind = FIELD_WORK_KIND_NET_PLAY;
    work->mCallback = NopNetPlayModeWork;
    work->mUpdate = UpdateNetPlayModeWork;
    return work;
}
