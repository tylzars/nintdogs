#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk0203b934_108;
struct OwnedItem;

struct OwnedItem {
    /* 0 */ s16 mId;
    /* 2 */ s8 mKind;
    /* 3 */ s8 mCount;
};

s32 ComputeDiscCatchPoints(s32 catchKind, s32 *rankOut, s32 *distanceOut);
s32 GetDiscThrowDistance(void);
BOOL TryLeaveIdleField(struct Unk0203b934_108 *control);
void UpdateFieldMessageTimer(struct Unk0203b934_108 *control);
BOOL IsAnyDogPresent(void);
void OpenPendingFieldMessage(struct Unk0203b934_108 *control);
struct OwnedItem *GetItemSlotWrapper(s32 index);
struct Unk0203b934_108 **ClearFieldControlPointer(void);

struct ItemObject;

struct Unk0203b934_108 *CreateFieldControl(void *heap, s32 unused);

void UpdateFieldControl(struct Unk0203b934_108 *control);

extern s16 gItemListPrevState;

s32 CanHearInDogShowRound(void);
s32 CanHearInDiscDogRound(struct Unk0203b934_108 *control);
s32 CanAlwaysHear(void);
s32 CanHearAndSetSampling(struct Unk0203b934_108 *control);
s32 CanNeverHear(void);
void UpdateDogItemInUse(struct Unk0203b934_108 *control);
void UpdateHeardInput(struct Unk0203b934_108 *control);
s32 GetFieldTapInput(void);
s32 GetButtonInput(void);
BOOL IsFieldLeaveDone(struct Unk0203b934_108 *control);
void StartFieldLeave(struct Unk0203b934_108 *control, s32 screens);
BOOL TryFinishFieldEnter(struct Unk0203b934_108 *control);
void RequestFieldDogInfo(struct Unk0203b934_108 *control, s32 dog);
void RequestFieldState(struct Unk0203b934_108 *control, s32 state);
void RequestFieldStateEx(struct Unk0203b934_108 *control, s32 state, s32 arg);
