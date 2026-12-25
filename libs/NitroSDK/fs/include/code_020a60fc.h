#pragma once

#include "code_020a7924.h"

struct ModelLoader;
struct DogObject;

struct ItemManager {
    /* 00 */ s32 mRandomSeed[1];
    /* 04 */ struct ItemObject *mItems[7];
    /* 20 */ s16 mItemCount;
    /* 22 */ s16 mLoadKind;
    /* 24 */ BOOL mFreeItemsRequested;
    /* 28 */ struct ModelLoader *mLoader;
    /* 2c */ s16 mLoadStatus;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ void (*mLoadModelsCallback)(struct ModelLoader *);
    /* 34 */ void (*mInitItemsCallback)(struct ModelLoader *);
};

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

static inline struct ItemObject *GetItemOrNull_inline2(s32 index) {
    if (index < 0 || gItemManager->mItemCount <= index) {
        return NULL;
    }
    return gItemManager->mItems[index];
}

static inline struct ItemObject *GetItemOrNullShort_inline(s16 index) {
    if (index < 0 || gItemManager->mItemCount <= index) {
        return NULL;
    }
    return gItemManager->mItems[index];
}

static inline struct ItemObject *GetItemOrNull_inline(s32 index) {
    return index < 0 || gItemManager->mItemCount <= index ? NULL : gItemManager->mItems[index];
}
