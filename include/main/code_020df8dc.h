#pragma once

#include "types.h"

struct FieldControl;

extern s32 gIsTitlePending;
extern u16 gEmptyMessageInsert[];
extern u16 gEmptyDogMessageInsert[];
extern s32 gInteriorNoticePending;

u16 *GetFieldMessageInsert(s32 tag, s32 index);
u16 *GetFirstDogMessageInsert(s32 tag, s32 index);
u16 *GetSelectedDogMessageInsert(s32 tag, s32 index);
void GetOwnerProfileWrapper(void);
void RequestInteriorNotice(void);
s32 *ClearTitlePending(void);
BOOL IsTitlePending(void);
void UpdateMainMenuState(struct FieldControl *field);
void ApplyMainMenuPick(struct FieldControl *field);
void UpdateItemListState(struct FieldControl *field);
void ApplyItemListPick(struct FieldControl *field);
void UseFieldItem(struct FieldControl *field, s32 itemId);
s32 SetItemServingCount(struct FieldControl *field, s32 itemId);
void UpdateItemUseState(struct FieldControl *field);
