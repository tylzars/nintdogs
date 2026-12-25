#pragma once

#include "types.h"

struct DogObject;
struct ItemObject;

extern struct ItemManager *gItemManager;

s32 GetItemObjectCount(s32 kind);
s32 GetItemCategory(s32 kind);
s32 GetItemHitClass(s32 kind);
void ItemLoadCallback(s32 loader, s32 event);
struct ItemManager *CreateItemManager(s32 *heap);
struct ItemManager **ReleaseItemManager(void);
void AddItemsToView3d(struct DogObject *view);
void AddItemToManager(struct ItemObject *item);
struct ItemObject *FindDogHeldItem(s32 dogIndex);
void ReleaseItems();
BOOL IsAnyItemInUse(void);
BOOL IsAnyItemAwaitOrDrag(void);
BOOL IsAnyItemTouchHeld(void);
void UpdateItemLoader(void);
s32 RunItemDisplayCallbacks(void);
BOOL StartItemLoad(s32 unused, s32 kind);
BOOL IsItemLoaded(void);
BOOL IsItemLoadIdle(void);
s32 FindItemToPlace(s32 kind);
