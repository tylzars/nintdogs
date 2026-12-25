#pragma once

#include "types.h"

struct FieldControl;

extern u16 gEmptyUnlockText[];
extern u16 gEmptyNewItemText[];
extern u16 gEmptyItemKindText[];

u16 *GetNewItemMessageInsert(s32 tag, s32 variant);
u16 *GetUnlockMessageInsert(s32 tag, s32 variant);
BOOL TryStartNewItem(struct FieldControl *control);
BOOL TryShowNewUnlock(struct FieldControl *control);
void RequestHomeNextState(struct FieldControl *control);
void UpdateHomeFieldState(struct FieldControl *control);
void UpdateSaveConfirmFieldState(struct FieldControl *control);
void UpdateLeaveConfirmFieldState(struct FieldControl *control);
void UpdateTitleFieldState(struct FieldControl *control);
