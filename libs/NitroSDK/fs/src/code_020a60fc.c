#include "code_020a60fc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020aa218.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_0210e4ac.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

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
        case 0:
        case 1:
        case 2:
        case 3:
            return 4;
        case 0x35:
        case 0x36:
        case 0x37:
            return 0;
        case 0x38:
        case 0x39:
            return 1;
        case 0x3a:
        case 0x3b:
            return 2;
        case 0x6b:
        case 0x6c:
        case 0x6d:
            return 3;
        case 0x30:
            return 6;
        case 0x31:
            return 7;
        case 0x3e:
        case 0x3f:
            return 8;
        case 0x6e:
            return 9;
        case 0x6f:
            return 0xa;
        case 0x40:
        case 0x41:
        case 0x42:
            return 0xb;
        case 0x43:
        case 0x44:
            return 0xc;
        case 0x4b:
        case 0x4c:
        case 0x4d:
            return 0xd;
        case 0x4e:
            return 0xe;
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
            return 0xf;
        case 0x4f:
            return 0x11;
        case 0x70:
        case 0x71:
            return 0x13;
        case 0x72:
        case 0x73:
        case 0x74:
            return 0x14;
        default:
            if (kind >= 0x21 && kind <= 0x2f) {
                return 5;
            }
            if (kind >= 0x46 && kind <= 0x4a) {
                return 0x10;
            }
            if (kind >= 0x50 && kind <= 0x64) {
                return 0x12;
            }
            return -1;
    }
}

s32 GetItemHitClass(s32 kind) {
    switch (kind) {
        case 0x1a:
        case 0x3a:
        case 0x3b:
            return 0;
        case 1:
        case 0xa:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x18:
        case 0x32:
        case 0x4d:
            return 2;
        case 9:
        case 0xd:
        case 0x13:
        case 0x1c:
        case 0x43:
        case 0x44:
        case 0x4b:
            return 3;
        case 0x15:
        case 0x16:
        case 0x19:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x2e:
        case 0x40:
        case 0x41:
        case 0x42:
            return 4;
    }
    if (kind >= 0x21 && kind <= 0x2f) {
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
        gItemManager->mItems[i] = 0;
    }
    gItemManager->mItemCount = 0;
    gItemManager->mLoadKind = -1;
    gItemManager->mLoadStatus = 0;
    gItemManager->mFreeItemsRequested = 0;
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
    s32 isSkipped;

    for (i = 0; i < 7; i++) {
        if (i < 0 || gItemManager->mItemCount <= i) {
            item = NULL;
        } else {
            item = gItemManager->mItems[i];
        }
        if (item) {
            state = item->mStatus.mState;
            isSkipped = state == 0 || state == 2 ? 1 : item->mStatus.mKind == 0x35 && GetBowlServings(item) == 0;
            if (isSkipped == 0) {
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

static inline struct ItemObject *GetItemAt_inline(s32 index) {
    if (index < 0 || gItemManager->mItemCount <= index) {
        return NULL;
    }
    return gItemManager->mItems[index];
}

void ReleaseItems(void) {
    s16 i;
    struct ItemObject *item;
    s16 j;

    for (i = 0; i < 7; i++) {
        item = GetItemAt_inline(i);
        if (item != NULL) {
            ReleaseItem(item);
        }
    }
    RemoveDogRecentItems();
    if (RequestModelRelease(gItemManager->mLoader) != 0) {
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
        if (item && IsItemUnused(item) == 0) {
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
        if (item && (u16) (s16) (item->mStatus.mState - 2) <= 1) {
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
        if (item) {
            state = item->mStatus.mState;
            if (state == 3 || state == 6 || state == 8) {
                isHeld = TRUE;
            } else {
                isHeld = FALSE;
            }
            if (isHeld != FALSE) {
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
        if (item && (display = item->mDisplayCallback) != NULL) {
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
    s32 hasShadow;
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
                hasShadow = 0;
                break;
            default:
                hasShadow = 1;
                break;
        }
        if (hasShadow != 0) {
            loader = gItemManager->mLoader;
            ResetModelRequests(loader);
            AddItemModelRequest(loader, modelIndex, objectCount, 0x218);
            AddItemModelRequest(loader, 0x5e, objectCount, 0x88);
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
            if (item && kind == item->mStatus.mKind) {
                if (IsItemUnused(item) != 0) {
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
