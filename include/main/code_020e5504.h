#pragma once

#include "sound_archive_setup.h"

struct NetData;
struct ItemKey;
struct VoiceClip;
struct NetPartnerData;
struct NetPlayModeWork;

void ResetNetData(struct NetData *data);
void BuildJoyTestNetData(struct NetData *data, s32 dogIndex);
void BuildNetData(struct NetData *data, s32 dogIndex, struct ItemKey *item);
struct DogSaveData *GetNetDataDog(struct NetData *data);
struct ItemKey *GetNetDataItem(struct NetData *data);
struct FriendProfile *GetNetDataOwnerProfile(struct NetData *data);
u8 *GetNetDataMacAddress(struct NetData *data);
void CopyNetDataVoice(struct VoiceClip *voice, struct NetData *data);
void ResetNetPartnerData(struct NetPartnerData *partner);
void NopNetPlayModeWork(void);
void UpdateNetPlayModeWork(struct NetPlayModeWork *work);
struct FieldModeWork *CreateNetPlayModeWork(NNSFndHeapHandle heap);
