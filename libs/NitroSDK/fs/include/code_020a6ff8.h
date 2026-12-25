#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "matrix_4x3_basic_2.h"

struct Unk02159e0c;
struct ItemObject;
struct Unk020a72f0;
struct DogObject;
void InitShadowedItems(struct Unk02159e0c *loader, void (*init)());
void SetItemShadow(struct ItemObject *item, struct ItemObject *shadow);
void UpdateItem(struct ItemObject *item);
void DrawItem(struct ItemObject *item);
void ShowItem(struct ItemObject *item);
void HideItem(struct ItemObject *item);
BOOL RequestItemState(struct ItemObject *item, s32 state, s32 holderIndex, s32 secondHolderIndex);
void RequestItemRemoval(struct ItemObject *item);
BOOL IsItemUnused(struct ItemObject *item);
void ReleaseItem(struct Unk020a72f0 *item);
BOOL IsDogBigEnoughForItem(void *dog, struct ItemObject *item);
BOOL IsItemUpright(struct DogObject *dog, struct ItemObject *item);
s32 GetPassedItemScaleMask(void *dog, struct ItemObject *item);
BOOL IsItemReleasedAtOnce(s32 kind);
s32 CallItemDebugCallback(struct ItemObject *item, s32 row);
void SetItemLoadCallbacks(void (*queueModels)(struct Unk02159e0c *), void (*initItems)());
