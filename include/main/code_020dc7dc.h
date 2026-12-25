#pragma once

#include "types.h"

struct FieldControl;

struct OwnedItem {
    /* 0 */ s16 mId;
    /* 2 */ s8 mKind;
    /* 3 */ s8 mCount;
};

extern s16 gItemListPrevState;
extern s32 gInteriorNoticePending;
extern struct FieldControl *gFieldControl;

void RequestFieldStateEx(struct FieldControl *control, s32 state, s32 arg);
void RequestFieldState(struct FieldControl *control, s32 state);
void RequestFieldDogInfo(struct FieldControl *control, s32 dog);
BOOL TryFinishFieldEnter(struct FieldControl *control);
void StartFieldLeave(struct FieldControl *control, s32 screens);
BOOL IsFieldLeaveDone(struct FieldControl *control);
s32 GetButtonInput(void);
s32 GetFieldTapInput(void);
void UpdateHeardInput(struct FieldControl *control);
void UpdateDogItemInUse(struct FieldControl *control);
s32 CanNeverHear(void);
s32 CanHearAndSetSampling(struct FieldControl *control);
s32 CanAlwaysHear(void);
s32 CanHearInDiscDogRound(struct FieldControl *control);
s32 CanHearInDogShowRound(void);
void UpdateFieldControl(struct FieldControl *control);
struct FieldControl *CreateFieldControl(void *heap, s32 unused);
struct FieldControl **ClearFieldControlPointer(void);
struct OwnedItem *GetItemSlotWrapper(s32 index);
void OpenPendingFieldMessage(struct FieldControl *control);
BOOL IsAnyDogPresent(void);
void UpdateFieldMessageTimer(struct FieldControl *control);
BOOL TryLeaveIdleField(struct FieldControl *control);
s32 GetDiscThrowDistance(void);
s32 ComputeDiscCatchPoints(s32 catchKind, s32 *rankOut, s32 *distanceOut);
