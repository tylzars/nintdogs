#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "main/code_020208f4.h"

struct DogObject;
struct ItemObject;
struct ItemManager;

s32 FindItemToPlace(s32 kind);
BOOL IsItemLoadIdle(void);
BOOL IsItemLoaded(void);
BOOL StartItemLoad(s32 unused, s32 kind);
s32 RunItemDisplayCallbacks(void);
void UpdateItemLoader(void);
BOOL IsAnyItemTouchHeld(void);
BOOL IsAnyItemAwaitOrDrag(void);
BOOL IsAnyItemInUse(void);
void ReleaseItems();
struct ItemObject *FindDogHeldItem(s32 dogIndex);
void AddItemToManager(struct ItemObject *item);
void AddItemsToView3d(struct DogObject *view);
struct ItemManager **ReleaseItemManager(void);
struct ItemManager *CreateItemManager(s32 *heap);
void ItemLoadCallback(s32 loader, s32 event);
s32 GetItemHitClass(s32 kind);
s32 GetItemCategory(s32 kind);
s32 GetItemObjectCount(s32 kind);
