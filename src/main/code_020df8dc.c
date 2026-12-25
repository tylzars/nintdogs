#include "main/code_020df8dc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020d21e4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020df848.h"
#include "main/code_020e0524.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"

#pragma explicit_zero_data on
u16 gEmptyMessageInsert[2] = {0, 0};
s32 gIsTitlePending = 1;
u16 gEmptyDogMessageInsert[2] = {0, 0};
#pragma explicit_zero_data off

void UpdateItemUseState(struct FieldControl *field) {
    s32 step;
    s32 isLeaving;
    s32 isTimedOut;

    step = field->mStep;
    switch (step) {
        default:
            return;
        case 0:
            TryFinishFieldEnter(field);
            return;
        case 1:
            isLeaving = 0;
            if (TryStartTutorial(field) != 0) {
                isLeaving = 1;
            } else {
                isTimedOut = 0;
                if (field->mLeaveTimer == -3) {
                    isTimedOut = 1;
                    RequestFieldState(field, 0xa);
                    StartFieldLeave(field, isLeaving);
                }
                if (isTimedOut != 0) {
                    isLeaving = 1;
                }
            }
            if (isLeaving != 0) {
                return;
            }
            UpdateFieldMessageTimer(field);
            UpdateItemUseButtons(field);
            return;
        case 4:
            if (IsFieldLeaveDone(field) == 0) {
                return;
            }
            EnterNextFieldState(field);
            gItemManager->mFreeItemsRequested = 1;
            if (IsItemReleasedAtOnce(field->mItemId) == 0) {
                return;
            }
            field->mItemId = -1;
            ReleaseItems(0);
            field->mItemLoadState = 0;
            field->mItemCreateRequested = 0;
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
    servings = GetItemCount(0, itemId);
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
    s32 isOutsideRange;

    switch (itemId) {
        case 0x3c:
        case 0x3d:
            if (IsAnyDogPresent() != 0) {
                field->mItemId = itemId;
                field->mStep = 2;
                field->mStateFrames = 0;
                field->mExitCode = 8;
                return;
            }
            field->mRunStep = 1;
            OpenMessageWindow(0, 0x44e, 0, NULL, 0);
            return;
        case -1:
            return;
        case 0x3e:
        case 0x3f:
            if (IsAnyDogPresent() != 0) {
                field->mItemId = itemId;
                field->mStep = 2;
                field->mStateFrames = 0;
                field->mExitCode = 9;
                return;
            }
            field->mRunStep = 1;
            OpenMessageWindow(0, 0x44e, 0, NULL, 0);
            return;
        case 0x65:
        case 0x66:
        case 0x67:
        case 0x68:
        case 0x69:
        case 0x6a:
            field->mItemId = itemId;
            field->mStep = 2;
            field->mStateFrames = 0;
            field->mExitCode = 0x14;
            return;
        default:
            oldItemId = field->mItemId;
            if (oldItemId != -1) {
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
            RequestFieldState(field, 6);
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
                    isOutsideRange = 0;
                    break;
                default:
                    isOutsideRange = 1;
                    break;
            }
            if (isOutsideRange != 0) {
                StartFieldLeave(field, 1);
                return;
            }
            StartFieldLeave(field, 2);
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
    if (answer == 0) {
        return;
    }
    switch (answer) {
        default:
            return;
        case 1:
            previousState = gItemListPrevState;
            switch (previousState) {
                default:
                    return;
                case 6:
                    RequestFieldState(field, 6);
                    StartFieldLeave(field, 1);
                    HideKeepBackAndNumber();
                    return;
                case 2:
                    RequestFieldState(field, 2);
                    StartFieldLeave(field, 0);
                    HideKeepBackAndNumber();
                    return;
            }
            break;
        case 2:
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
                            field->mStep = 2;
                            field->mStateFrames = 0;
                            field->mExitCode = 7;
                            break;
                    }
                    return;
            }
            break;
    }
}

void UpdateItemListState(struct FieldControl *field) {
    s32 step;
    s32 isLeaving;

    step = field->mStep;
    switch (step) {
        case 0:
            TryFinishFieldEnter(field);
            return;
        case 1:
            isLeaving = 0;
            if (gConsole->mScene != 0xc) {
                isLeaving = TryLeaveIdleField(field);
            }
            if (isLeaving != 0) {
                return;
            }
            if (field->mRunStep == 1) {
                if (gMessageWindow->mIsClosed == 0) {
                    return;
                }
                field->mRunStep = 0;
                gConsole->mActionRequested = 0;
                ResetItemListSelection();
                return;
            }
            ApplyItemListPick(field);
            return;
        case 4:
            if (IsFieldLeaveDone(field) == 0) {
                return;
            }
            EnterNextFieldState(field);
            if (field->mState != 6) {
                return;
            }
            RequestFieldItemLoad(field);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void ApplyMainMenuPick(struct FieldControl *field) {
    struct Console *console;
    s32 pick;

    console = gConsole;
    if (console->mKeepPressDone == 1) {
        RequestFieldState(field, 2);
        StartFieldLeave(field, 0);
        HideKeepBackAndNumber();
        return;
    }
    pick = console->mMainMenuChoice;
    switch (pick) {
        case 1:
            if (IsAnyDogPresent() != 0) {
                field->mStep = 2;
                field->mStateFrames = 0;
                field->mExitCode = 0xa;
                RequestConsoleScene(1);
                return;
            }
            field->mRunStep = 1;
            OpenMessageWindow(0, 0x44e, 0, NULL, 0);
            return;
        case 2:
            RequestFieldState(field, 0xc);
            StartFieldLeave(field, 0);
            return;
        case 3:
            RequestFieldState(field, 7);
            StartFieldLeave(field, 0);
            return;
        case 4:
            if (IsMacAddressSet() == 0) {
                field->mRunStep = 1;
                OpenMessageWindow(2, 0xc81, 0, NULL, 0);
                return;
            }
            if (IsAnyDogPresent() == 0) {
                field->mRunStep = 1;
                OpenMessageWindow(0, 0x44e, 0, NULL, 0);
                return;
            }
            field->mStep = 2;
            field->mStateFrames = 0;
            field->mExitCode = 6;
            RequestConsoleScene(1);
            return;
        case 5:
            if (IsAnyDogPresent() != 0) {
                RequestFieldState(field, 8);
                StartFieldLeave(field, 0);
                return;
            }
            field->mRunStep = 1;
            OpenMessageWindow(0, 0x44e, 0, NULL, 0);
            break;
    }
}

void UpdateMainMenuState(struct FieldControl *field) {
    s32 step;

    step = field->mStep;
    switch (step) {
        case 0:
            TryFinishFieldEnter(field);
            return;
        case 1:
            if (TryLeaveIdleField(field) != 0) {
                return;
            }
            if (field->mRunStep == 1) {
                if (gMessageWindow->mIsClosed == 0) {
                    return;
                }
                field->mRunStep = 0;
                ResetMainMenuSelection();
                return;
            }
            ApplyMainMenuPick(field);
            return;
        case 4:
            if (IsFieldLeaveDone(field) == 0) {
                return;
            }
            EnterNextFieldState(field);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

BOOL IsTitlePending(void) {
    return gIsTitlePending;
}

s32 *ClearTitlePending(void) {
    gIsTitlePending = 0;
    return &gIsTitlePending;
}

void RequestInteriorNotice(void) {
    gInteriorNoticePending = 1;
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
                        if ((fieldDog->mFlags & 4) != 0) {
                            dogSlot = slot;
                            break;
                        }
                        fieldDog++;
                    }
                    break;
                case 1:
                    setup = gFieldSetup;
                    if (setup->mMode == 0xb) {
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
