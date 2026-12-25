#include "main/code_020df8dc.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "code_020a60fc.h"
#include "code_020a6ff8.h"
#include "main/code_020cf19c.h"
#include "main/code_020d21e4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020df848.h"
#include "main/code_020e0524.h"
#include "main/code_020ee564.h"
#include "main/code_020f017c.h"
#include "main/code_020f8f04.h"
#include "main/code_020cd9f0.h"
#include "main/code_020d44f4.h"
#include "main/code_020dbb00.h"

#pragma explicit_zero_data on
u16 gEmptyMessageInsert[2] = {0, 0};
BOOL gIsTitlePending = TRUE;
u16 gEmptyDogMessageInsert[2] = {0, 0};
#pragma explicit_zero_data off

void UpdateItemUseState(struct FieldControl *field) {
    s32 step;
    BOOL isLeaving;
    BOOL isTimedOut;

    step = field->mStep;
    switch (step) {
        default:
            return;
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(field);
            return;
        case FIELD_STEP_MAIN:
            isLeaving = FALSE;
            if (TryStartTutorial(field)) {
                isLeaving = TRUE;
            } else {
                isTimedOut = FALSE;
                if (field->mLeaveTimer == FIELD_TIMER_EXPIRED) {
                    isTimedOut = TRUE;
                    RequestFieldState(field, FIELD_STATE_LEAVE_CONFIRM);
                    StartFieldLeave(field, isLeaving);
                }
                if (isTimedOut) {
                    isLeaving = TRUE;
                }
            }
            if (isLeaving) {
                return;
            }
            UpdateFieldMessageTimer(field);
            UpdateItemUseButtons(field);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(field)) {
                return;
            }
            EnterNextFieldState(field);
            gItemManager->mFreeItemsRequested = TRUE;
            if (!IsItemReleasedAtOnce(field->mItemId)) {
                return;
            }
            field->mItemId = ITEM_KIND_NONE;
            ReleaseItems(0);
            field->mItemLoadState = FIELD_ITEM_LOAD_NONE;
            field->mItemCreateRequested = FALSE;
            return;
    }
}

s32 SetItemServingCount(struct FieldControl *field, s32 itemId) {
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
    field->mServings = servings;
    return servings;
}

void UseFieldItem(struct FieldControl *field, s32 itemId) {
    s32 oldItemId;
    s32 oldCategory;
    s32 category;
    s32 rangeIndex;
    BOOL isOutsideRange;

    switch (itemId) {
        case ITEM_KIND_SHAMPOO:
        case ITEM_KIND_SHAMPOO_LONG:
            if (IsAnyDogPresent()) {
                field->mItemId = itemId;
                field->mStep = FIELD_STEP_END_FIELD;
                field->mStateFrames = 0;
                field->mExitCode = FIELD_EXIT_BATH;
                return;
            }
            field->mRunStep = 1;
            OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_NO_DOG, 0, NULL, FALSE);
            return;
        case ITEM_KIND_NONE:
            return;
        case ITEM_KIND_BRUSH_LONG:
        case ITEM_KIND_BRUSH:
            if (IsAnyDogPresent()) {
                field->mItemId = itemId;
                field->mStep = FIELD_STEP_END_FIELD;
                field->mStateFrames = 0;
                field->mExitCode = FIELD_EXIT_BRUSHING;
                return;
            }
            field->mRunStep = 1;
            OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_NO_DOG, 0, NULL, FALSE);
            return;
        case ITEM_KIND_VIDEO_1:
        case ITEM_KIND_VIDEO_2:
        case ITEM_KIND_VIDEO_3:
        case ITEM_KIND_VIDEO_4:
        case ITEM_KIND_VIDEO_5:
        case ITEM_KIND_VIDEO_6:
            field->mItemId = itemId;
            field->mStep = FIELD_STEP_END_FIELD;
            field->mStateFrames = 0;
            field->mExitCode = FIELD_EXIT_TRAINING_BOOK;
            return;
        default:
            oldItemId = field->mItemId;
            if (oldItemId != ITEM_KIND_NONE) {
                oldCategory = GetItemCategory(oldItemId);
                switch (oldCategory) {
                    case 2:
                    case 7:
                    case 0xf:
                        AddItemById(field->mItemId, 1);
                        break;
                    case 0:
                    case 1:
                        ReturnItemServings(field);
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
                    AddItemById(itemId, (s16) -SetItemServingCount(field, itemId));
                    break;
            }
            RequestFieldState(field, FIELD_STATE_ITEM_USE);
            ResetFieldItem(field);
            field->mItemId = itemId;
            field->mSavedItemId = -1;
            ResetAllDogReactions();
            rangeIndex = field->mItemId - 0x4f;
            switch (rangeIndex) {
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
                    isOutsideRange = FALSE;
                    break;
                default:
                    isOutsideRange = TRUE;
                    break;
            }
            if (isOutsideRange) {
                StartFieldLeave(field, FIELD_LEAVE_WIPE);
                return;
            }
            StartFieldLeave(field, FIELD_LEAVE_SUB_FADE);
            return;
    }
}

void ApplyItemListPick(struct FieldControl *field) {
    struct Console *console;
    s32 pickKind;
    s32 pickId;
    s16 answer;
    s32 previousState;

    console = gConsole;
    pickKind = console->mItemKind;
    pickId = console->mItemId;
    answer = console->mActionRequested;
    if (answer == CONSOLE_ACTION_NONE) {
        return;
    }
    switch (answer) {
        default:
            return;
        case CONSOLE_ACTION_BACK:
            previousState = gItemListPrevState;
            switch (previousState) {
                default:
                    return;
                case FIELD_STATE_ITEM_USE:
                    RequestFieldState(field, FIELD_STATE_ITEM_USE);
                    StartFieldLeave(field, FIELD_LEAVE_WIPE);
                    HideKeepBackAndNumber();
                    return;
                case FIELD_STATE_HOME:
                    RequestFieldState(field, FIELD_STATE_HOME);
                    StartFieldLeave(field, FIELD_LEAVE_NONE);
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
                    UseFieldItem(field, pickId);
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
                            field->mStep = FIELD_STEP_END_FIELD;
                            field->mStateFrames = 0;
                            field->mExitCode = FIELD_EXIT_HOME;
                            break;
                    }
                    return;
            }
            break;
    }
}

void UpdateItemListState(struct FieldControl *field) {
    s32 step;
    BOOL isLeaving;

    step = field->mStep;
    switch (step) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(field);
            return;
        case FIELD_STEP_MAIN:
            isLeaving = FALSE;
            if (gConsole->mScene != SCENE_ACCESSORY_LIST) {
                isLeaving = TryLeaveIdleField(field);
            }
            if (isLeaving) {
                return;
            }
            if (field->mRunStep == 1) {
                if (!gMessageWindow->mIsClosed) {
                    return;
                }
                field->mRunStep = 0;
                gConsole->mActionRequested = CONSOLE_ACTION_NONE;
                ResetItemListSelection();
                return;
            }
            ApplyItemListPick(field);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(field)) {
                return;
            }
            EnterNextFieldState(field);
            if (field->mState != FIELD_STATE_ITEM_USE) {
                return;
            }
            RequestFieldItemLoad(field);
            return;
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
        default:
            return;
    }
}

void ApplyMainMenuPick(struct FieldControl *field) {
    struct Console *console;
    s32 pick;

    console = gConsole;
    if (console->mKeepPressDone == KEEP_PRESS_BACK) {
        RequestFieldState(field, FIELD_STATE_HOME);
        StartFieldLeave(field, FIELD_LEAVE_NONE);
        HideKeepBackAndNumber();
        return;
    }
    pick = console->mMainMenuChoice;
    switch (pick) {
        case MAIN_MENU_CHOICE_WALK:
            if (IsAnyDogPresent()) {
                field->mStep = FIELD_STEP_END_FIELD;
                field->mStateFrames = 0;
                field->mExitCode = FIELD_EXIT_WALK;
                RequestConsoleScene(SCENE_IDLE);
                return;
            }
            field->mRunStep = 1;
            OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_NO_DOG, 0, NULL, FALSE);
            return;
        case MAIN_MENU_CHOICE_OPTION:
            RequestFieldState(field, FIELD_STATE_OPTION_TOP);
            StartFieldLeave(field, FIELD_LEAVE_NONE);
            return;
        case MAIN_MENU_CHOICE_MAP:
            RequestFieldState(field, FIELD_STATE_MAP);
            StartFieldLeave(field, FIELD_LEAVE_NONE);
            return;
        case MAIN_MENU_CHOICE_NET_PLAY:
            if (!IsMacAddressSet()) {
                field->mRunStep = 1;
                OpenMessageWindow(MESSAGE_FILE_MAIN, MESSAGE_ID_WIRELESS_UNAVAILABLE, 0, NULL, FALSE);
                return;
            }
            if (!IsAnyDogPresent()) {
                field->mRunStep = 1;
                OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_NO_DOG, 0, NULL, FALSE);
                return;
            }
            field->mStep = FIELD_STEP_END_FIELD;
            field->mStateFrames = 0;
            field->mExitCode = FIELD_EXIT_NET_PLAY;
            RequestConsoleScene(SCENE_IDLE);
            return;
        case MAIN_MENU_CHOICE_COMPE:
            if (IsAnyDogPresent()) {
                RequestFieldState(field, FIELD_STATE_COMPE_SELECT);
                StartFieldLeave(field, FIELD_LEAVE_NONE);
                return;
            }
            field->mRunStep = 1;
            OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_NO_DOG, 0, NULL, FALSE);
            break;
    }
}

void UpdateMainMenuState(struct FieldControl *field) {
    s32 step;

    step = field->mStep;
    switch (step) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(field);
            return;
        case FIELD_STEP_MAIN:
            if (TryLeaveIdleField(field)) {
                return;
            }
            if (field->mRunStep == 1) {
                if (!gMessageWindow->mIsClosed) {
                    return;
                }
                field->mRunStep = 0;
                ResetMainMenuSelection();
                return;
            }
            ApplyMainMenuPick(field);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(field)) {
                return;
            }
            EnterNextFieldState(field);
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

s32 *ClearTitlePending(void) {
    gIsTitlePending = FALSE;
    return &gIsTitlePending;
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
                        if ((fieldDog->mFlags & FIELD_DOG_LAST_ACTIVITY) != 0) {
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
