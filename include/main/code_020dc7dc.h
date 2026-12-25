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
s32 func_020dcaec(void);
void OpenPendingFieldMessage(struct Unk0203b934_108 *control);
struct OwnedItem *func_020dcbd0(s32 index);
struct Unk0203b934_108 **ClearFieldControlPointer(void);

struct ItemObject;

struct Unk0203b934_108 *CreateFieldControl(void *heap, s32 unused);

void UpdateFieldControl(struct Unk0203b934_108 *control);

extern s16 data_02159e90;

s32 func_020de5c8(void);
s32 func_020de614(struct Unk0203b934_108 *control);
s32 func_020de628(void);
s32 func_020de630(struct Unk0203b934_108 *control);
s32 func_020de734(void);
void func_020de73c(struct Unk0203b934_108 *control);
void func_020de854(struct Unk0203b934_108 *control);
s32 func_020deb00(void);
s32 func_020deb3c(void);
BOOL IsFieldLeaveDone(struct Unk0203b934_108 *control);
void StartFieldLeave(struct Unk0203b934_108 *control, s32 screens);
BOOL TryFinishFieldEnter(struct Unk0203b934_108 *control);
void RequestFieldDogInfo(struct Unk0203b934_108 *control, s32 dog);
void RequestFieldState(struct Unk0203b934_108 *control, s32 state);
void RequestFieldStateEx(struct Unk0203b934_108 *control, s32 state, s32 arg);
