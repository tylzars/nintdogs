#pragma once

#include "code_02071e20.h"

struct FieldControl;
struct DogSelectArgs;
struct Unk020e565c;
struct ItemKey;
struct VoiceClip;
struct NetPartnerData;
struct WalkModeWork;

struct NetPlayModeWork {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mState;
    /* 6 */ u16 mStateFrames;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 mDone;
};

extern struct WalkRun *gWalkRun;

void UpdateWalkReturnFieldState(struct FieldControl *control);
s32 RunWalk(struct DogSelectArgs *args);
void ResetNetData(struct Unk020e565c *data);
void BuildJoyTestNetData(struct Unk020e565c *data, s32 dogIndex);
void BuildNetData(struct Unk020e565c *data, s32 dogIndex, struct ItemKey *item);
struct DogSaveData *GetNetDataDog(struct Unk020e565c *data);
struct ItemKey *GetNetDataItem(struct Unk020e565c *data);
struct FriendProfile *GetNetDataOwnerProfile(struct Unk020e565c *data);
u8 *GetNetDataMacAddress(struct Unk020e565c *data);
void CopyNetDataVoice(struct VoiceClip *voice, struct Unk020e565c *data);
void ResetNetPartnerData(struct NetPartnerData *partner);
void NopNetPlayModeWork(void);
void UpdateNetPlayModeWork(struct NetPlayModeWork *work);
struct FieldModeWork *CreateNetPlayModeWork(NNSFndHeapHandle heap);
u16 *GetBathOrBrushingMessageInsert(s32 tag, s32 a1);
void UpdateBathFieldState(struct FieldControl *control);
void UpdateBrushingFieldState(struct FieldControl *control);
void NopWalkModeWork(void);
void UpdateWalkModeWorkRunning(struct WalkModeWork *work);
