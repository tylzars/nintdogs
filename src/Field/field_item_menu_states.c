#include "Field/field_item_menu_states.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Camera/field_camera_control.h"
#include "Item/item_object_manager.h"
#include "Item/item_update_and_draw.h"
#include "Save/trick_and_item_records.h"
#include "System/overlay_and_font_loading.h"
#include "Field/field_state_entry.h"
#include "Field/field_item_load_request.h"
#include "Field/field_item_return.h"
#include "Menu/console_scene_switching.h"
#include "Menu/touch_note_scene.h"
#include "Menu/kept_button_slides.h"
#include "Save/walk_hotel_friend_records.h"
#include "Menu/message_window_slides.h"
#include "System/system_globals_setup.h"
#include "Text/dog_name_inserts.h"

#pragma explicit_zero_data on
u16 gEmptyMessageInsert[2] = {0, 0};
BOOL gIsTitlePending = TRUE;
u16 gEmptyDogMessageInsert[2] = {0, 0};
#pragma explicit_zero_data off

void UpdateItemUseState(struct FieldControl *control) {
    s32 step;
    BOOL isLeaving;
    BOOL isTimedOut;

    step = control->mStep;
    switch (step) {
        default:
            return;
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            isLeaving = FALSE;
            if (TryStartTutorial(control)) {
                isLeaving = TRUE;
            } else {
                isTimedOut = FALSE;
                if (control->mLeaveTimer == FIELD_TIMER_EXPIRED) {
                    isTimedOut = TRUE;
                    RequestFieldState(control, FIELD_STATE_LEAVE_CONFIRM);
                    StartFieldLeave(control, FIELD_LEAVE_NONE);
                }
                if (isTimedOut) {
                    isLeaving = TRUE;
                }
            }
            if (isLeaving) {
                return;
            }
            UpdateFieldMessageTimer(control);
            UpdateItemUseButtons(control);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            EnterNextFieldState(control);
            gItemManager->mFreeItemsRequested = TRUE;
            if (!IsItemReleasedAtOnce(control->mItemId)) {
                return;
            }
            control->mItemId = ITEM_KIND_NONE;
            ReleaseItems(0);
            control->mItemLoadState = FIELD_ITEM_LOAD_NONE;
            control->mItemCreateRequested = FALSE;
            return;
    }
}

s32 SetItemServingCount(struct FieldControl *control, s32 itemId) {
    s16 dogCount;
    s16 slot;
    s32 servings;

    dogCount = 0;
    for (slot = 0; slot < 3; slot++) {
        if (GetDogObject(slot) != NULL) {
            dogCount++;
        }
    }
    servings = GetItemCount(ITEM_TYPE_GOODS, itemId);
    if (servings > dogCount) {
        servings = dogCount;
    }
    control->mServings = servings;
    return servings;
}

void UseFieldItem(struct FieldControl *control, s32 itemId) {
    s32 oldItemId;
    s32 oldCategory;
    s32 category;
    BOOL isNot2D;

    switch (itemId) {
        case ITEM_KIND_SHAMPOO:
        case ITEM_KIND_SHAMPOO_LONG:
            if (IsAnyDogPresent()) {
                control->mItemId = itemId;
                control->mStep = FIELD_STEP_END_FIELD;
                control->mStateFrames = 0;
                control->mExitCode = FIELD_EXIT_BATH;
                return;
            }
            control->mRunStep = 1;
            OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_NO_DOG, 0, NULL, FALSE);
            return;
        case ITEM_KIND_NONE:
            return;
        case ITEM_KIND_BRUSH_LONG:
        case ITEM_KIND_BRUSH:
            if (IsAnyDogPresent()) {
                control->mItemId = itemId;
                control->mStep = FIELD_STEP_END_FIELD;
                control->mStateFrames = 0;
                control->mExitCode = FIELD_EXIT_BRUSHING;
                return;
            }
            control->mRunStep = 1;
            OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_NO_DOG, 0, NULL, FALSE);
            return;
        case ITEM_KIND_VIDEO_1:
        case ITEM_KIND_VIDEO_2:
        case ITEM_KIND_VIDEO_3:
        case ITEM_KIND_VIDEO_4:
        case ITEM_KIND_VIDEO_5:
        case ITEM_KIND_VIDEO_6:
            control->mItemId = itemId;
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_TRAINING_BOOK;
            return;
        default:
            oldItemId = control->mItemId;
            if (oldItemId != ITEM_KIND_NONE) {
                oldCategory = GetItemCategory(oldItemId);
                switch (oldCategory) {
                    case 2:
                    case 7:
                    case 0xf:
                        AddItemById(control->mItemId, 1);
                        break;
                    case 0:
                    case 1:
                        ReturnItemServings(control);
                        break;
                }
            }
            category = GetItemCategory(itemId);
            switch (category) {
                case 5:
                    SetDiscId(itemId);
                    break;
                case 2:
                case 7:
                case 0xf:
                    AddItemById(itemId, -1);
                    break;
                case 0:
                case 1:
                    AddItemById(itemId, (s16) -SetItemServingCount(control, itemId));
                    break;
            }
            RequestFieldState(control, FIELD_STATE_ITEM_USE);
            ResetFieldItem(control);
            control->mItemId = itemId;
            control->mSavedItemId = -1;
            ResetAllDogReactions();
            isNot2D = IsNot2DItem_inline(control->mItemId);
            if (isNot2D) {
                StartFieldLeave(control, FIELD_LEAVE_MAIN);
                return;
            }
            StartFieldLeave(control, FIELD_LEAVE_SUB);
            return;
    }
}

void ApplyItemListPick(struct FieldControl *control) {
    struct Console *console;
    s32 pickKind;
    s32 pickId;
    s16 action;

    console = gConsole;
    pickKind = console->mItemKind;
    pickId = console->mItemId;
    action = console->mActionRequested;
    if (action == CONSOLE_ACTION_NONE) {
        return;
    }
    switch (action) {
        default:
            return;
        case CONSOLE_ACTION_BACK:
            switch (gItemListPrevState) {
                default:
                    return;
                case FIELD_STATE_ITEM_USE:
                    RequestFieldState(control, FIELD_STATE_ITEM_USE);
                    StartFieldLeave(control, FIELD_LEAVE_MAIN);
                    HideKeepBackAndNumber();
                    return;
                case FIELD_STATE_HOME:
                    RequestFieldState(control, FIELD_STATE_HOME);
                    StartFieldLeave(control, FIELD_LEAVE_NONE);
                    HideKeepBackAndNumber();
                    return;
            }
            break;
        case CONSOLE_ACTION_PICK_ITEM:
            GetItemCount(pickKind, pickId);
            switch (pickKind) {
                default:
                    return;
                case 0:
                    UseFieldItem(control, pickId);
                    return;
                case 2:
                    switch (pickId) {
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                        case 4:
                        case 5:
                        case 6:
                        case 7:
                            SetClockDesign(pickId);
                            control->mStep = FIELD_STEP_END_FIELD;
                            control->mStateFrames = 0;
                            control->mExitCode = FIELD_EXIT_HOME;
                            break;
                    }
                    return;
            }
            break;
    }
}

void UpdateItemListState(struct FieldControl *control) {
    s32 step;
    BOOL isLeaving;

    step = control->mStep;
    switch (step) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            isLeaving = FALSE;
            if (gConsole->mScene != SCENE_ACCESSORY_LIST) {
                isLeaving = TryLeaveIdleField(control);
            }
            if (isLeaving) {
                return;
            }
            if (control->mRunStep == 1) {
                if (!gMessageWindow->mIsClosed) {
                    return;
                }
                control->mRunStep = 0;
                gConsole->mActionRequested = CONSOLE_ACTION_NONE;
                ResetItemListSelection();
                return;
            }
            ApplyItemListPick(control);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            EnterNextFieldState(control);
            if (control->mState != FIELD_STATE_ITEM_USE) {
                return;
            }
            RequestFieldItemLoad(control);
            return;
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
        default:
            return;
    }
}

void ApplyMainMenuPick(struct FieldControl *control) {
    struct Console *console;
    s32 pick;

    console = gConsole;
    if (console->mKeepPressDone == KEEP_PRESS_BACK) {
        RequestFieldState(control, FIELD_STATE_HOME);
        StartFieldLeave(control, FIELD_LEAVE_NONE);
        HideKeepBackAndNumber();
        return;
    }
    pick = console->mMainMenuChoice;
    switch (pick) {
        case MAIN_MENU_CHOICE_WALK:
            if (IsAnyDogPresent()) {
                control->mStep = FIELD_STEP_END_FIELD;
                control->mStateFrames = 0;
                control->mExitCode = FIELD_EXIT_WALK;
                RequestConsoleScene(SCENE_IDLE);
                return;
            }
            control->mRunStep = 1;
            OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_NO_DOG, 0, NULL, FALSE);
            return;
        case MAIN_MENU_CHOICE_OPTION:
            RequestFieldState(control, FIELD_STATE_OPTION_TOP);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            return;
        case MAIN_MENU_CHOICE_MAP:
            RequestFieldState(control, FIELD_STATE_MAP);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            return;
        case MAIN_MENU_CHOICE_NET_PLAY:
            if (!IsMacAddressSet()) {
                control->mRunStep = 1;
                OpenMessageWindow(MESSAGE_FILE_MAIN, MESSAGE_ID_WIRELESS_UNAVAILABLE, 0, NULL, FALSE);
                return;
            }
            if (!IsAnyDogPresent()) {
                control->mRunStep = 1;
                OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_NO_DOG, 0, NULL, FALSE);
                return;
            }
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_NET_PLAY;
            RequestConsoleScene(SCENE_IDLE);
            return;
        case MAIN_MENU_CHOICE_COMPE:
            if (IsAnyDogPresent()) {
                RequestFieldState(control, FIELD_STATE_COMPE_SELECT);
                StartFieldLeave(control, FIELD_LEAVE_NONE);
                return;
            }
            control->mRunStep = 1;
            OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_NO_DOG, 0, NULL, FALSE);
            break;
    }
}

void UpdateMainMenuState(struct FieldControl *control) {
    s32 step;

    step = control->mStep;
    switch (step) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            if (TryLeaveIdleField(control)) {
                return;
            }
            if (control->mRunStep == 1) {
                if (!gMessageWindow->mIsClosed) {
                    return;
                }
                control->mRunStep = 0;
                ResetMainMenuSelection();
                return;
            }
            ApplyMainMenuPick(control);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
        default:
            return;
    }
}

BOOL IsTitlePending(void) {
    return gIsTitlePending;
}

void ClearTitlePending(void) {
    gIsTitlePending = FALSE;
}

void RequestInteriorNotice(void) {
    gInteriorNoticePending = TRUE;
}

void GetOwnerProfileWrapper(void) {
    GetOwnerProfile();
}

u16 *GetSelectedDogMessageInsert(s32 tag, s32 index) {
    u16 *text;
    void *nameDog;
    struct DogObject *wordDog;

    text = gEmptyDogMessageInsert;
    switch (tag) {
        case 0x30002:
            nameDog = GetDogObject(GetSelectedDogIndex());
            if (nameDog != NULL) {
                text = GetDogSaveData(nameDog)->mName;
            }
            break;
        case 0x30005:
            wordDog = GetDogObject(GetSelectedDogIndex());
            if (wordDog != NULL) {
                text = GetDogSexWord(GetDogSex(wordDog), index);
            }
            break;
    }
    return text;
}

u16 *GetFirstDogMessageInsert(s32 tag, s32 index) {
    u16 *text;
    void *nameDog;
    struct DogObject *wordDog;

    text = NULL;
    switch (tag) {
        case 0x30002:
            nameDog = GetDogObject(0);
            if (nameDog != NULL) {
                text = GetDogSaveData(nameDog)->mName;
            }
            break;
        case 0x30005:
            wordDog = GetDogObject(0);
            if (wordDog != NULL) {
                text = GetDogSexWord(GetDogSex(wordDog), index);
            }
            break;
    }
    return text;
}

u16 *GetFieldMessageInsert(s32 tag, s32 index) {
    s16 slot;
    struct FieldDogSlot *fieldDog;
    struct DogObject *dog;
    u16 *text;
    struct FieldSetup *setup;
    s32 dogSlot;

    text = gEmptyMessageInsert;
    dogSlot = 0;
    switch (tag) {
        case 0x30000:
            if (index == 1) {
                text =
                    FindFriendByDogOwner(GetDogSaveData(GetDogObject(gFieldSetup->mGuestDogIndex)))->mProfile.mNickName;
            }
            break;
        case 0x30002:
            switch (index) {
                case 0:
                    fieldDog = gFieldSetup->mDogSlots;
                    for (slot = 0; slot < 3; slot++) {
                        if ((fieldDog->mFlags & FIELD_DOG_SLOT_LAST_ACTIVITY) != 0) {
                            dogSlot = slot;
                            break;
                        }
                        fieldDog++;
                    }
                    break;
                case 1:
                    setup = gFieldSetup;
                    if (setup->mMode == FIELD_MODE_NET_PLAY) {
                        dogSlot = setup->mGuestDogIndex;
                    }
                    break;
            }
            text = GetDogSaveData(GetDogObject(dogSlot))->mName;
            break;
        case 0x30005:
            dog = GetDogObject(GetSelectedDogIndex());
            if (dog != NULL) {
                text = GetDogSexWord(GetDogSex(dog), index);
            }
            break;
    }
    return text;
}
