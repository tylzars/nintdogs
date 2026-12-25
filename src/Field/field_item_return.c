#include "Field/field_item_return.h"
#include "Item/flying_disc_items.h"
#include "Save/trick_and_item_records.h"
#include "Field/field_item_load_request.h"
#include "Field/field_item_menu_states.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_scene_switching.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Item/item_object_manager.h"

void AddItemById(s32 itemId, s32 count) {
    struct ItemKey key;

    key.mItemId = itemId;
    key.mKind = 0;
    AddItem(&key, count);
}

static inline void SetItemLoadState(struct FieldControl *control, s32 loadStep, s32 createRequest) {
    control->mItemLoadState = loadStep;
    control->mItemCreateRequested = createRequest;
}

static inline void ResetFieldItemData(struct FieldControl *control) {
    control->mItemId = ITEM_KIND_NONE;
    ReleaseItems(0);
    SetItemLoadState(control, 0, 0);
}

s32 ResetFieldItem(struct FieldControl *control) {
    ResetFieldItemData(control);
    return 0;
}

s32 ReturnItemServings(struct FieldControl *control) {
    s32 itemIndex;
    s32 servings;
    struct ItemObject *item;
    s32 itemId;
    struct ItemKey key;

    itemIndex = control->mItemIndex;
    servings = 0;
    item = GetItemOrNull_inline2(itemIndex);
    if (item) {
        servings = GetBowlServings(item) << 4 >> 0x10;
        itemId = control->mItemId;
        key.mKind = 0;
        key.mItemId = itemId;
        AddItem(&key, servings);
    }
    return servings;
}

static inline void SetFieldItemKey(struct ItemKey *key, s32 kind, s32 itemId) {
    key->mKind = kind;
    key->mItemId = itemId;
}

void ReturnFieldItem(struct FieldControl *control) {
    s32 itemId;
    s32 category;
    s32 itemIndex;
    struct ItemObject *item;
    s32 servings;
    struct ItemKey itemKey;
    struct ItemKey servingKey;

    itemId = control->mItemId;
    if (itemId != ITEM_KIND_NONE) {
        category = GetItemCategory(itemId);
        control->mSavedItemId = -1;
        switch (category) {
            case 2:
            case 7:
            case 0xf:
                SetFieldItemKey(&itemKey, 0, control->mItemId);
                AddItem(&itemKey, 1);
                break;
            case 0:
            case 1:
                itemIndex = control->mItemIndex;
                item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
                if (item) {
                    servings = GetBowlServings(item) << 4 >> 0x10;
                    SetFieldItemKey(&servingKey, 0, control->mItemId);
                    AddItem(&servingKey, servings);
                }
                break;
        }
    }
    ResetFieldItemData(control);
}

static inline void ResetFieldDogReactions(void) {
    s16 slot;
    void *dog;

    for (slot = 0; slot < 3; slot++) {
        dog = GetDogObject(slot);
        if (dog != NULL) {
            ClearDogReaction(dog);
        }
    }
}

void ResetAllDogReactions(void) {
    ResetFieldDogReactions();
}

static inline void AddItemWithKey(struct ItemKey *key, s32 itemId, s32 count) {
    key->mKind = 0;
    key->mItemId = itemId;
    AddItem(key, count);
}

static inline BOOL Is2DItem(s32 itemId) {
    BOOL is2D;

    is2D = FALSE;
    if (!IsNot2DItem_inline(itemId)) {
        is2D = TRUE;
    }
    return is2D;
}

static inline void LeaveItemUse(struct FieldControl *control, s32 nextState, BOOL is2DItem) {
    RequestFieldState(control, nextState);
    ResetFieldDogReactions();
    if (is2DItem) {
        StartFieldLeave(control, FIELD_LEAVE_SUB);
        return;
    }
    StartFieldLeave(control, FIELD_LEAVE_MAIN);
    HideKeepBackAndNumber();
}

void UpdateItemUseButtons(struct FieldControl *control) {
    s32 button;
    BOOL homeIs2D;
    s32 storedItemId;
    s32 storedCategory;
    s16 takeCount;
    s32 heldCategory;
    struct ItemObject *item;
    s32 servings;
    BOOL listIs2D;
    BOOL timeoutIs2D;
    struct ItemKey returnKey;
    struct ItemKey takeKey;
    struct ItemKey takeServingKey;
    struct ItemKey returnServingKey;

    if (control->mLearnedDogIndex >= 0) {
        RequestFieldState(control, FIELD_STATE_TRICK_LEARNED);
        StartFieldLeave(control, FIELD_LEAVE_MAIN);
        HideKeepBackAndNumber();
        return;
    }
    button = gConsole->mKeepPressDone;
    switch (button) {
        case KEEP_PRESS_BACK:
            homeIs2D = Is2DItem(control->mItemId);
            LeaveItemUse(control, 2, homeIs2D);
            return;
        case KEEP_PRESS_FIELD_ITEM:
            if (control->mItemButtonTimer > 0) {
                return;
            }
            if (button != KEEP_PRESS_FIELD_ITEM) {
                return;
            }
            control->mItemButtonTimer = 0x1e;
            storedItemId = control->mSavedItemId;
            if (storedItemId == -1) {
                heldCategory = GetItemCategory(control->mItemId);
                control->mSavedItemId = control->mItemId;
                switch (heldCategory) {
                    case 2:
                    case 7:
                    case 0xf:
                        AddItemWithKey(&returnKey, control->mItemId, 1);
                        break;
                    case 0:
                    case 1:
                        item = GetItemOrNull_inline2(control->mItemIndex);
                        if (item) {
                            servings = GetBowlServings(item) << 4 >> 0x10;
                            AddItemWithKey(&returnServingKey, control->mItemId, servings);
                        }
                        if (GetItemCount(ITEM_TYPE_GOODS, control->mItemId) <= 0) {
                            control->mSavedItemId = -1;
                        }
                        break;
                }
                ResetFieldItemData(control);
                return;
            }
            storedCategory = GetItemCategory(storedItemId);
            switch (storedCategory) {
                case 2:
                case 7:
                case 0xf:
                    AddItemWithKey(&takeKey, control->mSavedItemId, -1);
                    break;
                case 0:
                case 1:
                    takeCount = -SetItemServingCount(control, control->mSavedItemId);
                    AddItemWithKey(&takeServingKey, control->mSavedItemId, takeCount);
                    break;
            }
            control->mItemId = control->mSavedItemId;
            control->mSavedItemId = -1;
            RequestFieldItemLoad(control);
            control->mTouchPosEnabled = FALSE;
            ResetFieldDogReactions();
            return;
        case KEEP_PRESS_ITEM:
            listIs2D = Is2DItem(control->mItemId);
            LeaveItemUse(control, 5, listIs2D);
            return;
        default:
            if (control->mNoInputFrames < 0xe10) {
                return;
            }
            timeoutIs2D = Is2DItem(control->mItemId);
            LeaveItemUse(control, 2, timeoutIs2D);
            return;
    }
}
