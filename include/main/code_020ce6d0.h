#pragma once

#include "types.h"

struct OptionSettings;
struct OwnerProfile;
struct Unk020ce1d4;
struct FriendProfile;
struct DogSaveData;

#define MONEY_MAX 0x5f5e0ff
extern const s32 gTrainerRankMaxPoints[];

void RaiseTutorialStage(s32 stage);
s32 GetTutorialStage(void);
struct OwnerProfile *GetOwnerProfile(void);
void SetOwnerComment(u16 *comment);
u16 *GetOwnerComment(void);
void SetOwnerName(u16 *name);
void *GetOwnerName(void);
s32 GetTrainerRank(s32 points);
s32 GetTrainerPoints(void);
void AddTrainerPoints(s32 amount);
BOOL IsBacklightAutoOffEnabled(void);
BOOL IsClockShown(void);
void SetClockDesign(s32 design);
s32 RefreshClockDesign(void);
s32 GetMicGain(void);
void DisableWirelessSearch(void);
s32 GetWirelessSearch(void);
void SetDiscId(s32 discId);
s32 NopSaveData();
s32 ReturnFalseSaveData(void);
s32 GetInteriorId(void);
BOOL IsInteriorOrderPending(void);
BOOL TryFinishInteriorOrder(void);
void OrderInterior(u16 interiorId);
void AddMoney(s32 amount);
void SetMoney(s32 money);
s32 GetMoney(void);
BOOL IsMoneyBelowStart(void);
void SetOwnerStatus(struct OptionSettings *status);
void CopyOwnerStatus(struct OptionSettings *dest);
struct FriendProfile *FindFriendByUnlock(struct Unk020ce1d4 *unlock);
struct FriendProfile *FindFriendByDogOwner(struct DogSaveData *dog);
void SetOwnerProfile(struct OwnerProfile *profile);
void CopyOwnerProfile(struct OwnerProfile *dest);
