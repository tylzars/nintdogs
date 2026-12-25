#pragma once

#include "types.h"

struct Unk020cf098;
struct DogSelectArgs;
struct Unk0203b934_108;
struct Unk0207d42cB;
struct FriendProfile;
struct Unk020dc008;
struct WalkModeWork;
struct Unk020e85f4B;
struct NetPartnerData;
struct NetPlayModeWork;
struct Unk020e565c;
struct Unk02154228;
struct NetPlayModeWork {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mState;
    /* 6 */ u16 mStateFrames;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 mDone;
};

void UpdateWalkModeWorkRunning(struct WalkModeWork *work);
void NopWalkModeWork(void);
void UpdateBrushingFieldState(struct Unk0203b934_108 *control);
void UpdateBathFieldState(struct Unk0203b934_108 *control);
u16 *GetBathOrBrushingMessageInsert(s32 tag, s32 a1);
struct Unk020dc008 *CreateNetPlayModeWork(struct Unk0207d42cB **heap);
void UpdateNetPlayModeWork(struct NetPlayModeWork *work);
void NopNetPlayModeWork(void);
void ResetNetPartnerData(struct NetPartnerData *partner);
void CopyNetDataVoice(struct Unk02154228 *voice, struct Unk020e565c *data);
u8 *GetNetDataMacAddress(struct Unk020e565c *data);
struct FriendProfile *GetNetDataOwnerProfile(struct Unk020e565c *data);
struct Unk020e85f4B *GetNetDataItem(struct Unk020e565c *data);
struct Unk020cf098 *GetNetDataDog(struct Unk020e565c *data);
void BuildNetData(struct Unk020e565c *data, s32 dogIndex, struct Unk020e85f4B *item);
void BuildJoyTestNetData(struct Unk020e565c *data, s32 dogIndex);
void ResetNetData(struct Unk020e565c *data);
s32 RunWalk(struct DogSelectArgs *args);
void UpdateWalkReturnFieldState(struct Unk0203b934_108 *control);
