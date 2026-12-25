#include "code_020033f8.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020aa218.h"
#include "main/code_020c8354.h"
#include "main/code_020ff1b4.h"
#include "main/code_0210e4ac.h"
#include "tick_counter_and_alarm_init.h"
#include "main/data_021479ec.h"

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

void AddItemsToView3d(struct DogObject *view) {
    AddModelLoaderToView(gItemManager->mLoader, view);
}

void AddItemToManager(struct ItemObject *item) {
    struct ItemManager *manager;
    struct ItemManager *countManager;

    item->mItemIndex = gItemManager->mItemCount;
    manager = gItemManager;
    manager->mItems[manager->mItemCount] = item;
    countManager = gItemManager;
    countManager->mItemCount++;
}

struct ItemObject *FindDogHeldItem(s32 dogIndex) {
    s16 i;
    struct ItemObject *item;
    s32 state;
    BOOL isSkipped;

    for (i = 0; i < 7; i++) {
        if (i < 0 || gItemManager->mItemCount <= i) {
            item = NULL;
        } else {
            item = gItemManager->mItems[i];
        }
        if (item != NULL) {
            state = item->mStatus.mState;
            isSkipped = state == ITEM_STATE_HIDDEN || state == ITEM_STATE_AWAIT_TOUCH
                            ? TRUE
                            : item->mStatus.mKind == ITEM_KIND_FOOD_A && GetBowlServings(item) == 0;
            if (!isSkipped) {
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
        if (i < 0 || gItemManager->mItemCount <= i) {
            item = NULL;
        } else {
            item = gItemManager->mItems[i];
        }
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
        if (item != NULL && (u16) (s16) (item->mStatus.mState - 2) <= 1) {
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

s32 RunItemDisplayCallbacks(void) {
    s32 i;
    s32 next;
    struct ItemObject *item;
    void (*display)(struct ItemObject *);

    for (i = 0; i < 7; i = next >> 0x10) {
        if (i < 0 || gItemManager->mItemCount <= i) {
            item = NULL;
        } else {
            item = gItemManager->mItems[i];
        }
        if (item != NULL && (display = item->mDisplayCallback) != NULL) {
            display(item);
        }
        next = i + 1 << 0x10;
    }
    return next;
}

static inline u16 GetItemObjectCount_inline(s32 kind) {
    switch (kind) {
        case 0x45:
            return 7;
    }
    return 1;
}

// Queues the models of one item kind; fails unless the load state is idle.
BOOL StartItemLoad(s32 unused, s32 kind) {
    struct ItemManager *manager;
    struct ItemManager *kindManager;
    s32 newKind;
    struct ItemManager *callbackManager;
    void (*queueModels)(struct ModelLoader *);
    s16 loadKind;
    u16 objectCount;
    s32 shadowlessIndex;
    u16 modelIndex;
    BOOL hasShadow;
    struct ModelLoader *loader;
    struct ModelLoader *plainLoader;

    manager = gItemManager;
    if (manager->mLoadStatus != ITEM_LOAD_IDLE) {
        return FALSE;
    }
    manager->mLoadKind = kind;
    kindManager = gItemManager;
    newKind = kindManager->mLoadKind;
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
            kindManager->mLoadModelsCallback = NULL;
            gItemManager->mInitItemsCallback = NULL;
            break;
    }
    callbackManager = gItemManager;
    queueModels = callbackManager->mLoadModelsCallback;
    if (queueModels != NULL) {
        queueModels(callbackManager->mLoader);
    } else {
        loadKind = callbackManager->mLoadKind;
        objectCount = GetItemObjectCount_inline(loadKind);
        shadowlessIndex = loadKind - 0x4f;
        modelIndex = FindItem(0, loadKind)->mObjectModelId;
        switch (shadowlessIndex) {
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
                hasShadow = FALSE;
                break;
            default:
                hasShadow = TRUE;
                break;
        }
        if (hasShadow) {
            loader = gItemManager->mLoader;
            ResetModelRequests(loader);
            AddItemModelRequest(loader, modelIndex, objectCount, 0x218);
            AddItemModelRequest(loader, ITEM_MODEL_SHADOW, objectCount, 0x88);
            StartModelLoad(loader);
        } else {
            plainLoader = gItemManager->mLoader;
            ResetModelRequests(plainLoader);
            AddItemModelRequest(plainLoader, modelIndex, objectCount, 0x218);
            StartModelLoad(plainLoader);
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
