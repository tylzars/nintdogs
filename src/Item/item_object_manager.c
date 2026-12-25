#include "System/game_heap_helpers.h"
#include "Camera/field_camera_creation.h"
#include "Item/loaded_item_setup.h"
#include "Item/item_update_and_draw.h"
#include "Item/flying_disc_items.h"
#include "Graphics/model_loader_requests.h"
#include "Item/item_icons_and_counts.h"
#include "Item/bubble_item.h"
#include "tick_counter_timer_reservation.h"
#include "Item/item_table.h"
#include "Field/field_state_control.h"
#include "Item/item_object_manager.h"

#define ITEM_LOAD_IDLE 0
#define ITEM_LOAD_LOADING 1
#define ITEM_LOAD_DONE 2
#define ITEM_LOAD_UNLOADING 3
struct ItemManager *gItemManager;

s32 GetItemObjectCount(s32 kind) {
    switch (kind) {
        case 0x45:
            return 7;
        default:
            return 1;
    }
}

s32 GetItemCategory(s32 kind) {
    switch (kind) {
        case ITEM_KIND_TENNIS_BALL:
        case ITEM_KIND_SOCCER_BALL:
        case ITEM_KIND_SOUND_BALL:
        case ITEM_KIND_MUSHROOM_BALL:
            return 4;
        case ITEM_KIND_FOOD_A:
        case ITEM_KIND_FOOD_B:
        case ITEM_KIND_FOOD_C:
            return 0;
        case ITEM_KIND_WATER:
        case ITEM_KIND_MILK:
            return 1;
        case ITEM_KIND_BISCUIT:
        case ITEM_KIND_JERKY:
            return 2;
        case ITEM_KIND_TROPHY_GD:
        case ITEM_KIND_TROPHY_SV:
        case ITEM_KIND_TROPHY_BR:
            return 3;
        case ITEM_KIND_STRING_TOY:
            return 6;
        case ITEM_KIND_BALLOON:
            return 7;
        case ITEM_KIND_BRUSH_LONG:
        case ITEM_KIND_BRUSH:
            return 8;
        case ITEM_KIND_SPONGE:
            return 9;
        case ITEM_KIND_SHOWER:
            return 0xa;
        case ITEM_KIND_CAR:
        case ITEM_KIND_CAR_KUPPA:
        case ITEM_KIND_CAR_PEACH:
            return 0xb;
        case ITEM_KIND_HELICOPTER:
        case ITEM_KIND_COMBAT_HELICOPTER:
            return 0xc;
        case ITEM_KIND_WIND_UP_TOY:
        case 0x4c:
        case ITEM_KIND_TOY_BIRD:
            return 0xd;
        case ITEM_KIND_ROPE:
            return 0xe;
        case ITEM_KIND_POT_A:
        case ITEM_KIND_POT_B:
        case ITEM_KIND_POT_C:
        case ITEM_KIND_POT_D:
            return 0xf;
        case ITEM_KIND_PIANO:
            return 0x11;
        case ITEM_KIND_ITEM_BOX_A:
        case ITEM_KIND_ITEM_BOX_B:
            return 0x13;
        case ITEM_KIND_WALK_DUST_A:
        case ITEM_KIND_WALK_DUST_B:
        case ITEM_KIND_WALK_DUST_C:
            return 0x14;
        default:
            if (kind >= ITEM_KIND_FRISBEE_A && kind <= ITEM_KIND_FRISBEE_G) {
                return 5;
            }
            if (kind >= ITEM_KIND_MBOX_A && kind <= ITEM_KIND_MBOX_C) {
                return 0x10;
            }
            if (kind >= ITEM_KIND_RECORD_PERSONALITY_1 && kind <= ITEM_KIND_RECORD_WHITE) {
                return 0x12;
            }
            return -1;
    }
}

s32 GetItemHitClass(s32 kind) {
    switch (kind) {
        case ITEM_KIND_DIAMOND:
        case ITEM_KIND_BISCUIT:
        case ITEM_KIND_JERKY:
            return 0;
        case ITEM_KIND_SOCCER_BALL:
        case ITEM_KIND_DICE:
        case ITEM_KIND_SHOE_A:
        case ITEM_KIND_SHOE_B:
        case ITEM_KIND_SHOE_C:
        case ITEM_KIND_SHOE_D:
        case ITEM_KIND_SHOE_E:
        case ITEM_KIND_BEAR:
        case ITEM_KIND_DOG_DOLL:
        case ITEM_KIND_TOY_BIRD:
            return 2;
        case ITEM_KIND_SHUTTLE:
        case ITEM_KIND_BOTTLE:
        case ITEM_KIND_EARTH:
        case ITEM_KIND_BOOK_A:
        case ITEM_KIND_HELICOPTER:
        case ITEM_KIND_COMBAT_HELICOPTER:
        case ITEM_KIND_WIND_UP_TOY:
            return 3;
        case ITEM_KIND_MOAI:
        case ITEM_KIND_METEO:
        case ITEM_KIND_GOLD:
        case ITEM_KIND_POT_A:
        case ITEM_KIND_POT_B:
        case ITEM_KIND_POT_C:
        case ITEM_KIND_POT_D:
        case ITEM_KIND_FRISBEE_O:
        case ITEM_KIND_CAR:
        case ITEM_KIND_CAR_KUPPA:
        case ITEM_KIND_CAR_PEACH:
            return 4;
    }
    if (kind >= ITEM_KIND_FRISBEE_A && kind <= ITEM_KIND_FRISBEE_G) {
        return 2;
    }
    return 1;
}

void ItemLoadCallback(s32 loader, s32 event) {
    switch (event) {
        case 0:
            break;
        case 1:
            InitLoadedItems(gItemManager->mLoadKind);
            gItemManager->mLoadStatus = ITEM_LOAD_DONE;
            break;
        case 3:
            gItemManager->mLoadStatus = ITEM_LOAD_IDLE;
            break;
    }
}

struct ItemManager *CreateItemManager(s32 *heap) {
    s16 i;

    gItemManager = HeapAlloc(heap, sizeof(struct ItemManager));
    gItemManager->mRandomSeed[0] = OS_GetTick();
    for (i = 0; i < 7; i++) {
        gItemManager->mItems[i] = NULL;
    }
    gItemManager->mItemCount = 0;
    gItemManager->mLoadKind = -1;
    gItemManager->mLoadStatus = ITEM_LOAD_IDLE;
    gItemManager->mFreeItemsRequested = FALSE;
    gItemManager->mLoader = CreateModelLoader(heap);
    gItemManager->mLoader->mModelCallback = ItemLoadCallback;
    AllocModelLoaderVram(gItemManager->mLoader);
    SetDebugMonitorCallback(8, PrintItemDebug);
    return gItemManager;
}

struct ItemManager **ReleaseItemManager(void) {
    ReleaseItems(0);
    ReleaseModelLoader(gItemManager->mLoader);
    gItemManager = NULL;
    return &gItemManager;
}

void AddItemsToView3d(struct View3d *view) {
    AddModelLoaderToView(gItemManager->mLoader, view);
}

void AddItemToManager(struct ItemObject *item) {
    item->mItemIndex = gItemManager->mItemCount;
    gItemManager->mItems[gItemManager->mItemCount] = item;
    gItemManager->mItemCount++;
}

struct ItemObject *FindDogHeldItem(s32 dogIndex) {
    s16 i;
    struct ItemObject *item;

    for (i = 0; i < 7; i++) {
        item = GetItemOrNullShort_inline(i);
        if (item != NULL) {
            if (!IsItemUnavailable_inline(item)) {
                if (dogIndex == item->mStatus.mHolderIndex) {
                    return item;
                }
                if (dogIndex == item->mStatus.mSecondHolderIndex) {
                    return item;
                }
            }
        }
    }
    return NULL;
}

void ReleaseItems(void) {
    s16 i;
    struct ItemObject *item;
    s16 j;

    for (i = 0; i < 7; i++) {
        item = GetItemOrNull_inline2(i);
        if (item != NULL) {
            ReleaseItem(item);
        }
    }
    RemoveDogRecentItems();
    if (RequestModelRelease(gItemManager->mLoader)) {
        gItemManager->mLoadStatus = ITEM_LOAD_UNLOADING;
    } else {
        gItemManager->mLoadStatus = ITEM_LOAD_IDLE;
    }
    for (j = 0; j < 7; j++) {
        gItemManager->mItems[j] = NULL;
    }
    gItemManager->mItemCount = 0;
}

BOOL IsAnyItemInUse(void) {
    s16 i;
    struct ItemObject *item;

    for (i = 0; i < 7; i++) {
        item = GetItemOrNullShort_inline(i);
        if (item != NULL && !IsItemUnused(item)) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL IsAnyItemAwaitOrDrag(void) {
    s16 i;
    struct ItemManager *manager;
    struct ItemObject *item;

    manager = gItemManager;
    for (i = 0; i < 7; i++) {
        item = i < 0 || manager->mItemCount <= i ? NULL : manager->mItems[i];
        if (item != NULL &&
            (item->mStatus.mState == ITEM_STATE_AWAIT_TOUCH || item->mStatus.mState == ITEM_STATE_DRAG)) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL IsAnyItemTouchHeld(void) {
    s16 i;
    struct ItemManager *manager;
    struct ItemObject *item;
    s32 state;
    BOOL isHeld;

    manager = gItemManager;
    for (i = 0; i < 7; i++) {
        if (i < 0 || manager->mItemCount <= i) {
            item = NULL;
        } else {
            item = manager->mItems[i];
        }
        if (item != NULL) {
            state = item->mStatus.mState;
            if (state == ITEM_STATE_DRAG || state == ITEM_STATE_DRAG_GRAB || state == ITEM_STATE_PEN_GRAB) {
                isHeld = TRUE;
            } else {
                isHeld = FALSE;
            }
            if (isHeld) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

void UpdateItemLoader(void) {
    UpdateModelLoader(gItemManager->mLoader);
}

void RunItemDisplayCallbacks(void) {
    s16 i;
    struct ItemObject *item;
    void (*display)(struct ItemObject *);

    for (i = 0; i < 7; i++) {
        item = GetItemOrNullShort_inline(i);
        if (item != NULL && (display = item->mDisplayCallback) != NULL) {
            display(item);
        }
    }
}

// Queues the models of one item kind; fails unless the load state is idle.
BOOL StartItemLoad(s32 unused, s32 kind) {
    struct ItemManager *manager;
    s32 newKind;
    void (*queueModels)(struct ModelLoader *);
    s16 loadKind;
    u16 objectCount;
    u16 modelIndex;
    BOOL hasShadow;
    struct ModelLoader *loader;

    manager = gItemManager;
    if (manager->mLoadStatus != ITEM_LOAD_IDLE) {
        return FALSE;
    }
    manager->mLoadKind = kind;
    manager = gItemManager;
    newKind = manager->mLoadKind;
    switch (newKind) {
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
            RegisterBowlItemCallbacks(newKind);
            break;
        case 0x45:
            RegisterBubbleItemCallbacks();
            break;
        default:
            manager->mLoadModelsCallback = NULL;
            gItemManager->mInitItemsCallback = NULL;
            break;
    }
    manager = gItemManager;
    queueModels = manager->mLoadModelsCallback;
    if (queueModels != NULL) {
        queueModels(manager->mLoader);
    } else {
        loadKind = manager->mLoadKind;
        objectCount = GetItemObjectCount_inline(loadKind);
        modelIndex = FindItem(0, loadKind)->mObjectModelId;
        hasShadow = HasItemShadow_inline(loadKind);
        if (hasShadow) {
            loader = gItemManager->mLoader;
            ResetModelRequests(loader);
            AddItemModelRequest(loader, modelIndex, objectCount, 0x218);
            AddItemModelRequest(loader, ITEM_MODEL_SHADOW, objectCount, 0x88);
            StartModelLoad(loader);
        } else {
            loader = gItemManager->mLoader;
            ResetModelRequests(loader);
            AddItemModelRequest(loader, modelIndex, objectCount, 0x218);
            StartModelLoad(loader);
        }
    }
    gItemManager->mLoadStatus = ITEM_LOAD_LOADING;
    return TRUE;
}

BOOL IsItemLoaded(void) {
    return gItemManager->mLoadStatus == ITEM_LOAD_DONE;
}

BOOL IsItemLoadIdle(void) {
    return gItemManager->mLoadStatus == ITEM_LOAD_IDLE;
}

// Picks an unused loaded item of the kind, else the one placed longest ago.
s32 FindItemToPlace(s32 kind) {
    s32 best;
    s16 i;
    s32 bestFrames;
    struct ItemObject *item;
    s32 frames;

    best = -1;
    if (gItemManager->mLoadStatus == ITEM_LOAD_DONE) {
        bestFrames = -1;
        for (i = 0; i < 7; i++) {
            if (i < 0 || gItemManager->mItemCount <= i) {
                item = NULL;
            } else {
                item = gItemManager->mItems[i];
            }
            if (item != NULL && kind == item->mStatus.mKind) {
                if (IsItemUnused(item)) {
                    bestFrames = 0xffff;
                    best = i;
                } else {
                    frames = item->mStatus.mPlacedFrames;
                    if (frames > bestFrames) {
                        bestFrames = frames;
                        best = i;
                    }
                }
            }
        }
    }
    return best;
}
