#include "main/code_020e807c.h"
#include "code_020033f8.h"
#include "main/code_020208f4.h"
#include "main/code_020cba04.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d44f4.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020f017c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fc540.h"
#include "main/code_020fe530.h"
#include "main/code_020ee564.h"
#include "main/data_021479ec.h"
#include "code_0206906c.h"

#pragma explicit_zero_data on
u16 gEmptyInsertText[2] = L"";

#pragma explicit_zero_data reset
#define NET_ITEM_WORK_RUNNING 0xa00
#define WALK_MEET_WORK_RUNNING 0xd00

u16 *GetNetItemMessageInsert(s32 tag, s32 variant) {
    u16 *text;
    void *dog;
    struct Console *console;

    text = NULL;
    switch (tag) {
        case 0x30002:
            dog = GetDogObject(gFieldSetup->mDogIndex);
            if (dog != NULL) {
                text = GetDogSaveData(dog)->mName;
            }
            break;
        case 0x30006:
            console = gConsole;
            text = GetMessageTextById(gMessageFiles->mMessages[3],
                                      FindItem(console->mItemKind, console->mItemId)->mMessageId, 0);
            break;
    }
    return text;
}

void UpdateNetItemAskFieldState(struct FieldControl *control) {
    s32 phase;
    struct MessageWindow *window;
    s32 choice;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            if (!TryFinishFieldEnter(control)) {
                return;
            }
            OpenMessageWindow(MESSAGE_FILE_NET, 0x2711, NULL, GetNetItemMessageInsert, NULL);
            return;
        case FIELD_STEP_MAIN:
            window = gMessageWindow;
            if (!window->mIsClosed) {
                return;
            }
            choice = window->mChoice;
            switch (choice) {
                default:
                    return;
                case MESSAGE_CHOICE_FIRST:
                    RequestFieldState(control, FIELD_STATE_NET_ITEM_PICK);
                    StartFieldLeave(control, FIELD_LEAVE_SUB_FADE);
                    OpenMessageWindow(MESSAGE_FILE_NET, 0x2712, NULL, NULL, TRUE);
                    return;
                case MESSAGE_CHOICE_SECOND:
                    control->mStep = FIELD_STEP_END_FIELD;
                    control->mStateFrames = 0;
                    control->mExitCode = FIELD_EXIT_DONE;
                    return;
            }
            break;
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

void UpdateNetItemPickFieldState(struct FieldControl *control) {
    s32 phase;
    s32 step;
    s16 listPick;
    struct MessageWindow *window;
    s32 choice;
    struct ItemKey *item;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            if (TryFinishFieldEnter(control)) {
                control->mRunStep = 0;
            }
            return;
        case FIELD_STEP_MAIN:
            step = control->mRunStep;
            switch (step) {
                default:
                    return;
                case 0:
                    listPick = gConsole->mActionRequested;
                    if (listPick == CONSOLE_ACTION_NONE) {
                        return;
                    }
                    switch (listPick) {
                        default:
                            return;
                        case CONSOLE_ACTION_BACK:
                            RequestFieldState(control, FIELD_STATE_NET_ITEM_ASK);
                            StartFieldLeave(control, FIELD_LEAVE_SUB_FADE);
                            HideKeepBackAndNumber();
                            CloseMessageWindow();
                            return;
                        case CONSOLE_ACTION_PICK_ITEM:
                            OpenMessageWindow(MESSAGE_FILE_NET, 0x2713, NULL, GetNetItemMessageInsert, NULL);
                            control->mRunStep = 1;
                            return;
                    }
                    break;
                case 1:
                    window = gMessageWindow;
                    if (!window->mIsClosed) {
                        return;
                    }
                    choice = window->mChoice;
                    switch (choice) {
                        default:
                            return;
                        case MESSAGE_CHOICE_FIRST:
                            item = &gFieldControl->mNewItem;
                            item->mKind = gConsole->mItemKind;
                            item->mItemId = gConsole->mItemId;
                            control->mStep = FIELD_STEP_END_FIELD;
                            control->mStateFrames = 0;
                            control->mExitCode = FIELD_EXIT_DONE;
                            return;
                        case MESSAGE_CHOICE_SECOND:
                            OpenMessageWindow(MESSAGE_FILE_NET, 0x2712, NULL, NULL, TRUE);
                            control->mRunStep = 0;
                            gConsole->mActionRequested = CONSOLE_ACTION_NONE;
                            ResetItemListSelection();
                            return;
                    }
                    break;
            }
            break;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            control->mRunStep = 0;
            EnterNextFieldState(control);
            return;
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
        default:
            return;
    }
}

void NopNetItemModeWork(void) {}

// Gives the picked item away once the field leaves with exit code 2.
void UpdateNetItemModeWork(struct NetItemModeWork *work) {
    s32 state;
    struct NetFieldArgs *args;
    struct FieldControl *control;
    struct ItemKey *item;

    state = work->mState;
    switch (state) {
        default:
            return;
        case 0:
            if (AreBrightnessFadesClear()) {
                work->mState = NET_ITEM_WORK_RUNNING;
                work->mStateFrames = 0;
            }
            return;
        case NET_ITEM_WORK_RUNNING:
            if (gFieldControl->mExitCode != FIELD_EXIT_DONE) {
                return;
            }
            work->mState = 1;
            work->mDone = 1;
            args = work->mArgs;
            if (!args) {
                return;
            }
            control = gFieldControl;
            item = &control->mNewItem;
            args->mItem = *item;
            if (control->mNewItem.mKind == -1) {
                return;
            }
            AddItem(item, -1);
            return;
    }
}

struct FieldModeWork *CreateNetItemModeWork(NNSFndHeapHandle heap, void *args) {
    struct FieldModeWork *work;

    work = HeapAlloc(heap, 0x20);
    InitFieldModeWork(work);
    work->mKind = FIELD_WORK_KIND_NET_ITEM;
    work->mUpdate = UpdateNetItemModeWork;
    work->mCallback = NopNetItemModeWork;
    work->mTimer = 0;
    work->mArgs = args;
    return work;
}

void NopWalkMeetModeWork(void) {}

void UpdateWalkMeetModeWork(struct WalkMeetModeWork *work) {
    s32 state;

    state = work->mState;
    switch (state) {
        default:
            return;
        case 0:
            work->mState = WALK_MEET_WORK_RUNNING;
            work->mStateFrames = 0;
            return;
        case WALK_MEET_WORK_RUNNING:
            if (gFieldControl->mExitCode == FIELD_EXIT_DONE) {
                work->mState = 1;
                work->mDone = 1;
            }
            return;
    }
}

struct FieldModeWork *CreateWalkMeetModeWork(NNSFndHeapHandle heap) {
    struct FieldModeWork *work;

    work = HeapAlloc(heap, 0x20);
    InitFieldModeWork(work);
    work->mKind = FIELD_WORK_KIND_WALK_MEET;
    work->mCallback = NopWalkMeetModeWork;
    work->mUpdate = UpdateWalkMeetModeWork;
    return work;
}

void UpdateOptionTopFieldState(struct FieldControl *control) {
    s32 phase;
    s32 choice;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            if (TryLeaveIdleField(control)) {
                return;
            }
            choice = gConsole->mSavedOptionTopChoice + 1;
            switch (choice) {
                case 0:
                    RequestFieldState(control, FIELD_STATE_MAIN_MENU);
                    StartFieldLeave(control, FIELD_LEAVE_NONE);
                    return;
                case 1:
                    RequestFieldState(control, FIELD_STATE_OWNER_INFO);
                    StartFieldLeave(control, FIELD_LEAVE_NONE);
                    return;
                case 2:
                case 3:
                case 4:
                default:
                    break;
            }
            break;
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

void UpdateOwnerInfoFieldState(struct FieldControl *control) {
    s32 phase;
    s32 choice;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            if (TryLeaveIdleField(control)) {
                return;
            }
            choice = gConsole->mSavedOwnerInfoChoice + 1;
            switch (choice) {
                case 0:
                    RequestFieldState(control, FIELD_STATE_OPTION_TOP);
                    StartFieldLeave(control, FIELD_LEAVE_NONE);
                    return;
                case 2:
                    RequestFieldState(control, FIELD_STATE_NAME_ENTRY);
                    StartFieldLeave(control, FIELD_LEAVE_NONE);
                    return;
                case 4:
                    RequestFieldState(control, FIELD_STATE_COMMENT_ENTRY);
                    StartFieldLeave(control, FIELD_LEAVE_NONE);
                    return;
                case 1:
                case 3:
                default:
                    break;
            }
            break;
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

u16 *GetEmptyMessageInsert(s32 tag, s32 variant) {
    return gEmptyInsertText;
}

void UpdateNameEntryFieldState(struct FieldControl *control) {
    s32 phase;
    s32 keyResult;
    BOOL accepted;
    u16 *text;
    BOOL unusable;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            keyResult = GetKeyboardResult();
            accepted = FALSE;
            if (keyResult != KEYBOARD_RESULT_CANCELLED) {
                if (keyResult == KEYBOARD_RESULT_CONFIRMED) {
                    text = GetKeyboardText();
                    unusable = FALSE;
                    if (*text == 0) {
                        unusable = TRUE;
                    } else if (IsOnlySpaces(text)) {
                        unusable = TRUE;
                    }
                    if (unusable) {
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc3a, NULL, GetEmptyMessageInsert, NULL);
                        ResetKeyboardInput();
                    } else {
                        SetOwnerName(GetKeyboardText());
                        accepted = TRUE;
                    }
                }
            } else {
                accepted = TRUE;
            }
            if (!accepted) {
                return;
            }
            RequestFieldState(control, FIELD_STATE_OWNER_INFO);
            StartFieldLeave(control, FIELD_LEAVE_SUB_FADE);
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

void UpdateCommentEntryFieldState(struct FieldControl *control) {
    s32 phase;
    s32 keyResult;
    BOOL accepted;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            keyResult = GetKeyboardResult();
            accepted = FALSE;
            if (keyResult != KEYBOARD_RESULT_CANCELLED) {
                if (keyResult == KEYBOARD_RESULT_CONFIRMED) {
                    SetOwnerComment(GetKeyboardText());
                    accepted = TRUE;
                }
            } else {
                accepted = TRUE;
            }
            if (!accepted) {
                return;
            }
            RequestFieldState(control, FIELD_STATE_OWNER_INFO);
            StartFieldLeave(control, FIELD_LEAVE_SUB_FADE);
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

struct DisplaySettings *CreateSaveScreenDisplay(NNSFndHeapHandle heap) {
    struct DisplaySettings *display;
    struct DisplaySettingsDesc displayArgs;

    InitDisplaySettingsDesc(&displayArgs);
    displayArgs.mMainDisplayMask = DISPLAY_LAYER_BG2;
    displayArgs.mSubDisplayMask = DISPLAY_LAYER_BG2;
    displayArgs.mDispMode = 1;
    displayArgs.mMainBgMode = 0;
    displayArgs.mBg0As = 0;
    displayArgs.mSubBgMode = 0;
    EnableMessageWindowPlanes(&displayArgs);
    displayArgs.mBankForBG = VRAM_BANK_A | VRAM_BANK_B;
    displayArgs.mBankForSubBG = VRAM_BANK_C;
    displayArgs.mBankForOBJ = VRAM_BANK_G;
    display = CreateDisplaySettings(heap, &displayArgs);
    SetBg2RecordParams(&display->mMainBgRecords, 3, 0, 0, 0, 6, 1);
    SetBg2RecordParams(&display->mSubBgRecords, 3, 0, 0, 0, 6, 1);
    SetMessageWindowBgs(display);
    return display;
}
