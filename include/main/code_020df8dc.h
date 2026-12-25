#pragma once

#include "types.h"

struct Unk0203b934_108;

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
void UpdateMainMenuState(struct Unk0203b934_108 *field);
void ApplyMainMenuPick(struct Unk0203b934_108 *field);
void UpdateItemListState(struct Unk0203b934_108 *field);
void ApplyItemListPick(struct Unk0203b934_108 *field);
void UseFieldItem(struct Unk0203b934_108 *field, s32 itemId);
s32 SetItemServingCount(struct Unk0203b934_108 *field, s32 itemId);
void UpdateItemUseState(struct Unk0203b934_108 *field);
