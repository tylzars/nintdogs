#include "Wireless/net_item_exchange_states.h"
#include "Menu/option_and_entry_states.h"
#include "System/game_heap_helpers.h"
#include "System/frame_loop_and_fading.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Save/trick_and_item_records.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/message_window_slides.h"
#include "Field/field_state_control.h"
#include "Field/field_state_entry.h"
#include "Menu/touch_note_scene.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_scene_switching.h"
#include "Item/item_table.h"
#include "Item/item_icons_and_counts.h"

#define NET_ITEM_WORK_RUNNING 0xa00
#define WALK_MEET_WORK_RUNNING 0xd00

u16 *GetNetItemMessageInsert(s32 tag, s32 variant) {
    u16 *text;
    void *dog;

    text = NULL;
    switch (tag) {
        case 0x30002:
            dog = GetDogObject(gFieldSetup->mDogIndex);
            if (dog != NULL) {
                text = GetDogSaveData(dog)->mName;
            }
            break;
        case 0x30006:
            text = GetMessageTextById(gMessageFiles->mMessages[3],
                                      FindItem(gConsole->mItemKind, gConsole->mItemId)->mMessageId, 0);
            break;
    }
    return text;
}

void UpdateNetItemAskFieldState(struct FieldControl *control) {
    struct MessageWindow *window;

    switch (control->mStep) {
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
            switch (window->mChoice) {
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
    s16 listPick;
    struct MessageWindow *window;
    struct ItemKey *item;

    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            if (TryFinishFieldEnter(control)) {
                control->mRunStep = 0;
            }
            return;
        case FIELD_STEP_MAIN:
            switch (control->mRunStep) {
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
                    switch (window->mChoice) {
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
    struct NetFieldArgs *args;
    struct FieldControl *control;
    struct ItemKey *item;

    switch (work->mState) {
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
            work->mDone = TRUE;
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
    switch (work->mState) {
        default:
            return;
        case 0:
            work->mState = WALK_MEET_WORK_RUNNING;
            work->mStateFrames = 0;
            return;
        case WALK_MEET_WORK_RUNNING:
            if (gFieldControl->mExitCode == FIELD_EXIT_DONE) {
                work->mState = 1;
                work->mDone = TRUE;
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
