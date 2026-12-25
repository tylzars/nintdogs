#pragma once

#include "types.h"

struct OwnerProfile;
struct DogSaveData;
struct UnlockEntry;
struct OptionSettings;

#define MONEY_MAX 0x5f5e0ff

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
s32 ReturnFalseSaveData(void);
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
