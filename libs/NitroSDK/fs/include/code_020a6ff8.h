#pragma once

#include "types.h"

#define MODEL_FLAG_HIDDEN 1
#define MODEL_FLAG_BLEND_JOINTS 2
#define MODEL_FLAG_NODE_DATA_TRANS 4
#define MODEL_FLAG_SINGLE_SHAPE 8
#define MODEL_FLAG_CAMERA_WITH_BASE 0x10

struct ItemObject;
struct DogObject;
struct ModelLoader;

void SetItemShadow(struct ItemObject *item, struct ItemObject *shadow);
void UpdateItem(struct ItemObject *item);
void DrawItem(struct ItemObject *item);
void ShowItem(struct ItemObject *item);
void HideItem(struct ItemObject *item);
BOOL RequestItemState(struct ItemObject *item, s32 state, s32 holderIndex, s32 secondHolderIndex);
void RequestItemRemoval(struct ItemObject *item);
BOOL IsItemUnused(struct ItemObject *item);
void ReleaseItem(struct ItemObject *item);
BOOL IsDogBigEnoughForItem(void *dog, struct ItemObject *item);
BOOL IsItemUpright(struct DogObject *dog, struct ItemObject *item);
s32 GetPassedItemScaleMask(void *dog, struct ItemObject *item);
BOOL IsItemReleasedAtOnce(s32 kind);
s32 CallItemDebugCallback(struct ItemObject *item, s32 row);
void SetItemLoadCallbacks(void (*queueModels)(struct ModelLoader *), void (*initItems)());
void InitShadowedItems(struct ModelLoader *loader, void (*init)());

static inline s16 GetFirstContactDog_inline(s32 contactFlags) {
    s16 i;

    for (i = 0; i < 3; i++) {
        if (contactFlags & (1 << i)) {
            return i;
        }
    }
    return -1;
}
