#pragma once

#include "code_020a7924.h"

struct View3d;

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
void AddItemsToView3d(struct View3d *view);
void AddItemToManager(struct ItemObject *item);
struct ItemObject *FindDogHeldItem(s32 dogIndex);
void ReleaseItems();
BOOL IsAnyItemInUse(void);
BOOL IsAnyItemAwaitOrDrag(void);
BOOL IsAnyItemTouchHeld(void);
void UpdateItemLoader(void);
void RunItemDisplayCallbacks(void);
BOOL StartItemLoad(s32 unused, s32 kind);
BOOL IsItemLoaded(void);
BOOL IsItemLoadIdle(void);
s32 FindItemToPlace(s32 kind);

static inline u16 GetItemObjectCount_inline(s32 kind) {
    switch (kind) {
        case 0x45:
            return 7;
    }
    return 1;
}

// Kinds 0x4f to 0x64 come without a shadow model.
static inline BOOL HasItemShadow_inline(s32 kind) {
    switch (kind - 0x4f) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
            return FALSE;
        default:
            return TRUE;
    }
}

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
