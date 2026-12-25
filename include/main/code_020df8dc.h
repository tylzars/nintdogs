#pragma once

#include "types.h"

struct FieldControl;

extern BOOL gIsTitlePending;
extern u16 gEmptyMessageInsert[];
extern u16 gEmptyDogMessageInsert[];

void UpdateItemUseState(struct FieldControl *control);
s32 SetItemServingCount(struct FieldControl *control, s32 itemId);
void UseFieldItem(struct FieldControl *control, s32 itemId);
void ApplyItemListPick(struct FieldControl *control);
void UpdateItemListState(struct FieldControl *control);
void ApplyMainMenuPick(struct FieldControl *control);
void UpdateMainMenuState(struct FieldControl *control);
BOOL IsTitlePending(void);
void ClearTitlePending(void);
void RequestInteriorNotice(void);
void GetOwnerProfileWrapper(void);
u16 *GetSelectedDogMessageInsert(s32 tag, s32 index);
u16 *GetFirstDogMessageInsert(s32 tag, s32 index);
u16 *GetFieldMessageInsert(s32 tag, s32 index);
