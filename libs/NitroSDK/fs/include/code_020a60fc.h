#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "main/code_020208f4.h"

struct DogObject;
struct Unk02089ccc;
struct Unk020a72f0;
struct ItemObject;
struct ItemManager;

struct Unk020a72f0 {
    /* 000 */ u8 pad_00[0x1];
    /* 001 */ u8 mUnk_01;
    /* 002 */ u8 pad_02[0x1e];
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 pad_22[0x68];
    /* 08a */ s16 mUnk_8a;
    /* 08c */ s16 mUnk_8c;
    /* 08e */ s16 mUnk_8e;
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x2];
    /* 098 */ s16 mUnk_98;
    /* 09a */ s16 mUnk_9a;
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0xec];
    /* 18c */ struct ItemObject *mUnk_18c;
    union {
        /* 190 */ struct DogSoundEmitter mUnk_190;
        /* 190 */ struct Unk02089ccc mUnk_190B;
    };
};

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
