#pragma once

#include "types.h"

struct Unk0203b934_108;

extern u16 gEmptyUnlockText[];
extern u16 gEmptyNewItemText[];
extern u16 gEmptyItemKindText[];

void UpdateTitleFieldState(struct Unk0203b934_108 *control);
void UpdateLeaveConfirmFieldState(struct Unk0203b934_108 *control);
void UpdateSaveConfirmFieldState(struct Unk0203b934_108 *control);
void UpdateHomeFieldState(struct Unk0203b934_108 *control);
void RequestHomeNextState(struct Unk0203b934_108 *control);
BOOL TryShowNewUnlock(struct Unk0203b934_108 *control);
BOOL TryStartNewItem(void *control);
u16 *GetUnlockMessageInsert(s32 tag, s32 a1);
u16 *GetNewItemMessageInsert(s32 tag, s32 variant);
