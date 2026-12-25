#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct FieldControl;
struct OwnedItem;

struct OwnedItem {
    /* 0 */ s16 mId;
    /* 2 */ s8 mKind;
    /* 3 */ s8 mCount;
};

s32 ComputeDiscCatchPoints(s32 catchKind, s32 *rankOut, s32 *distanceOut);
s32 GetDiscThrowDistance(void);
BOOL TryLeaveIdleField(struct FieldControl *control);
void UpdateFieldMessageTimer(struct FieldControl *control);
BOOL IsAnyDogPresent(void);
void OpenPendingFieldMessage(struct FieldControl *control);
struct OwnedItem *GetItemSlotWrapper(s32 index);
struct FieldControl **ClearFieldControlPointer(void);

struct ItemObject;

struct FieldControl *CreateFieldControl(void *heap, s32 unused);

void UpdateFieldControl(struct FieldControl *control);

extern s16 gItemListPrevState;

s32 CanHearInDogShowRound(void);
s32 CanHearInDiscDogRound(struct FieldControl *control);
s32 CanAlwaysHear(void);
s32 CanHearAndSetSampling(struct FieldControl *control);
s32 CanNeverHear(void);
void UpdateDogItemInUse(struct FieldControl *control);
void UpdateHeardInput(struct FieldControl *control);
s32 GetFieldTapInput(void);
s32 GetButtonInput(void);
BOOL IsFieldLeaveDone(struct FieldControl *control);
void StartFieldLeave(struct FieldControl *control, s32 screens);
BOOL TryFinishFieldEnter(struct FieldControl *control);
void RequestFieldDogInfo(struct FieldControl *control, s32 dog);
void RequestFieldState(struct FieldControl *control, s32 state);
void RequestFieldStateEx(struct FieldControl *control, s32 state, s32 arg);
