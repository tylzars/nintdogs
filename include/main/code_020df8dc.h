#pragma once

#include "types.h"

struct FieldControl;

extern BOOL gIsTitlePending;
extern u16 gEmptyMessageInsert[];
extern u16 gEmptyDogMessageInsert[];

void UpdateItemUseState(struct FieldControl *field);
s32 SetItemServingCount(struct FieldControl *field, s32 itemId);
void UseFieldItem(struct FieldControl *field, s32 itemId);
void ApplyItemListPick(struct FieldControl *field);
void UpdateItemListState(struct FieldControl *field);
void ApplyMainMenuPick(struct FieldControl *field);
void UpdateMainMenuState(struct FieldControl *field);
BOOL IsTitlePending(void);
s32 *ClearTitlePending(void);
void RequestInteriorNotice(void);
void GetOwnerProfileWrapper(void);
u16 *GetSelectedDogMessageInsert(s32 tag, s32 index);
u16 *GetFirstDogMessageInsert(s32 tag, s32 index);
u16 *GetFieldMessageInsert(s32 tag, s32 index);
