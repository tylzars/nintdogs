#include "House/home_field_states.h"
#include "Input/key_state_and_streams.h"
#include "System/clock_and_touch.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Sound/sound_effect_players.h"
#include "DogCamera/camera_dog_search.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Save/walk_hotel_friend_records.h"
#include "Save/unlock_reward_records.h"
#include "System/overlay_and_font_loading.h"
#include "Field/field_state_control.h"
#include "Field/field_state_entry.h"
#include "Field/field_item_return.h"
#include "Menu/kept_button_slides.h"
#include "Contest/agility_map_scene.h"
#include "Field/field_table.h"
#include "Menu/message_window_slides.h"
#include "Menu/console_scene_switching.h"
#include "Item/item_table.h"
#include "Text/dog_name_inserts.h"
#include "Item/item_icons_and_counts.h"

#pragma explicit_zero_data on
u16 gEmptyNewItemText[2] = L"";
u16 gEmptyUnlockText[2] = L"";
u16 gEmptyItemKindText[2] = L"";
#pragma explicit_zero_data reset

u16 *GetNewItemMessageInsert(s32 tag, s32 variant) {
    s32 dogIndex;
    u16 *text;
    void *dog;
    struct DogObject *sexDog;
    struct ItemKey *item;

    dogIndex = 0;
    text = gEmptyNewItemText;
    switch ((u32) tag) {
        case 0x30000:
            text = FindFriendByDogOwner(GetDogSaveData(GetDogObject(gFieldSetup->mGuestDogIndex)))->mProfile.mNickName;
            break;
        case 0x30002:
            if (variant == 0) {
                dogIndex = GetBringingDogIndex();
            } else if (variant == 1) {
                dogIndex = gFieldSetup->mGuestDogIndex;
            }
            dog = GetDogObject(dogIndex);
            if (dog != NULL) {
                text = GetDogSaveData(dog)->mName;
            }
            break;
        case 0x30005:
            if (variant == 0) {
                dogIndex = GetBringingDogIndex();
            } else if (variant == 1) {
                dogIndex = gFieldSetup->mGuestDogIndex;
            }
            sexDog = GetDogObject(dogIndex);
            if (sexDog != NULL) {
                text = GetDogSexWord(GetDogSex(sexDog), variant);
            }
            break;
        case 0x30006:
            item = &gFieldControl->mNewItem;
            text =
                GetMessageTextById(gMessageFiles->mMessages[3], FindItem(item->mKind, item->mItemId)->mMessageId, NULL);
            break;
        case 0x30014:
            item = &gFieldControl->mNewItem;
            text = GetMessageTextById(gMessageFiles->mMessages[3], FindItem(item->mKind, item->mItemId)->mMessageId, 1);
            break;
        case 0x30015:
            item = &gFieldControl->mNewItem;
            switch (FindItem(item->mKind, item->mItemId)->mCategory) {
                case ITEM_CATEGORY_TOY:
                    text = GetMessageTextById(gMessageFiles->mMessages[3], MESSAGE_ID_ITEM_CATEGORIES, 1);
                    break;
                case ITEM_CATEGORY_CARE:
                    text = GetMessageTextById(gMessageFiles->mMessages[3], MESSAGE_ID_ITEM_CATEGORIES, 3);
                    break;
                case ITEM_CATEGORY_MUSIC:
                    text = GetMessageTextById(gMessageFiles->mMessages[3], MESSAGE_ID_ITEM_CATEGORIES, 4);
                    break;
                case ITEM_CATEGORY_SPORTS:
                    text = GetMessageTextById(gMessageFiles->mMessages[3], MESSAGE_ID_ITEM_CATEGORIES, 0);
                    break;
                case ITEM_CATEGORY_ACCESSORY:
                    text = GetMessageTextById(gMessageFiles->mMessages[3], MESSAGE_ID_ITEM_CATEGORIES, 2);
                    break;
                case ITEM_CATEGORY_CLOCK:
                    text = GetMessageTextById(gMessageFiles->mMessages[3], MESSAGE_ID_ITEM_CATEGORIES, 5);
                    break;
                case ITEM_CATEGORY_DUST:
                    text = GetMessageTextById(gMessageFiles->mMessages[3], MESSAGE_ID_ITEM_CATEGORIES, 6);
                    break;
                default:
                    text = gEmptyItemKindText;
                    break;
            }
            break;
    }
    return text;
}

u16 *GetUnlockMessageInsert(s32 tag, s32 variant) {
    u16 *text;
    struct FriendProfile *sender;

    text = gEmptyUnlockText;
    switch (tag) {
        case 0x30000:
            sender = FindFriendByUnlock(gFieldControl->mUnlock);
            if (sender) {
                text = sender->mProfile.mNickName;
            }
            break;
        case 0x30003:
            text = GetBreedName(gFieldControl->mUnlockItem->mItemId);
            break;
        case 0x30006:
            text = GetMessageTextById(gMessageFiles->mMessages[0],
                                      gFieldTable[gFieldControl->mUnlockItem->mItemId].mNameMessageId, NULL);
            break;
    }
    return text;
}

BOOL TryStartNewItem(struct FieldControl *control) {
    BOOL started;
    BOOL triggered;
    void *dog;
    s32 stat3;

    started = FALSE;
    if (gFieldSetup->mMode == FIELD_MODE_HOME) {
        triggered = FALSE;
        if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
            triggered = TRUE;
        } else if ((u16) (gKeyState.mDown & KEY_MASK_ACTIVITY) != 0) {
            triggered = TRUE;
        }
    } else {
        triggered = TRUE;
    }
    if (IsBroughtItemReady() && triggered) {
        dog = GetDogObject(GetBringingDogIndex());
        stat3 = GetDogStat(dog, DOG_STAT_HUNGER);
        if (gFieldSetup->mMode == FIELD_MODE_HOME) {
            PlayAmbientEffect(0x3d);
        }
        if (stat3 >= 0x2710 && gFieldSetup->mMode == FIELD_MODE_HOME) {
            SetDogItem(GetDogSaveData(dog), -1);
            SetDogSavePending(dog);
            EndBroughtItemWait();
        } else {
            started = TRUE;
            RequestFieldState(control, FIELD_STATE_NEW_ITEM);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            if (gFieldSetup->mMode != FIELD_MODE_WALK) {
                ReturnFieldItem(control);
            }
        }
    }
    return started;
}

BOOL TryShowNewUnlock(struct FieldControl *control) {
    BOOL found;
    struct UnlockEntry *unlock;
    const struct ItemKey *unlockItem;

    found = FALSE;
    if (gFieldSetup->mMode == FIELD_MODE_HOME) {
        unlock = FindNewUnlock();
        if (unlock != NULL) {
            unlockItem = GetUnlockItem(unlock);
            control->mUnlockItem = (struct Unk020ea1a0 *) unlockItem;
            control->mUnlock = unlock;
            switch (unlock->mSource) {
                case 1:
                    if (FindFriendByUnlock(gFieldControl->mUnlock) != NULL) {
                        switch (unlockItem->mKind) {
                            case 3:
                                OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd23, 0, GetUnlockMessageInsert, FALSE);
                                break;
                            case 4:
                                OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd22, 0, GetUnlockMessageInsert, FALSE);
                                break;
                        }
                    }
                    break;
                case 2:
                    switch (unlockItem->mKind) {
                        case 3:
                            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd2b, 0, GetUnlockMessageInsert, FALSE);
                            break;
                        case 4:
                            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd2a, 0, GetUnlockMessageInsert, FALSE);
                            break;
                    }
                    break;
            }
            unlock->mItemIndex = -1;
            found = TRUE;
        }
    }
    return found;
}

// Picks the next state from a learned trick, a dog, a Keep button or the home result.
void RequestHomeNextState(struct FieldControl *control) {
    s32 keepPress;

    if (control->mLearnedDogIndex >= 0) {
        RequestFieldState(control, FIELD_STATE_TRICK_LEARNED);
        StartFieldLeave(control, FIELD_LEAVE_SUB_FADE);
        HideKeepBackAndNumber();
        return;
    }
    if (DoesAnyDogReact()) {
        control->mStep = FIELD_STEP_DOG_REACT;
        control->mStateFrames = 0;
        return;
    }
    keepPress = gConsole->mKeepPressDone;
    if (keepPress == KEEP_PRESS_BACK) {
        RequestFieldState(control, FIELD_STATE_LEAVE_CONFIRM);
        StartFieldLeave(control, FIELD_LEAVE_NONE);
        return;
    }
    if (keepPress == KEEP_PRESS_ITEM) {
        RequestFieldState(control, FIELD_STATE_ITEM_LIST);
        StartFieldLeave(control, FIELD_LEAVE_NONE);
        return;
    }
    switch (GetHomeResult()) {
        case HOME_CHOICE_MAIN_MENU:
            RequestFieldState(control, FIELD_STATE_MAIN_MENU);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            return;
        case HOME_CHOICE_SAVE:
            RequestFieldState(control, FIELD_STATE_SAVE_CONFIRM);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            return;
        case HOME_CHOICE_DOG_INFO_0:
            RequestFieldDogInfo(control, 0);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            return;
        case HOME_CHOICE_DOG_INFO_1:
            RequestFieldDogInfo(control, 1);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            return;
        case HOME_CHOICE_DOG_INFO_2:
            RequestFieldDogInfo(control, 2);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            return;
        case HOME_CHOICE_NONE:
        case 1:
        default:
            return;
    }
}

static inline BOOL UpdateHomeFieldState_inline(struct FieldControl *control) {
    s32 request;
    BOOL handled;

    request = control->mPendingRequest;
    handled = FALSE;
    switch (request) {
        case 1:
            RequestFieldState(control, FIELD_STATE_VOICE_MESSAGE);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            handled = TRUE;
            break;
        case 2:
            RequestFieldState(control, FIELD_STATE_LEAVE_CONFIRM);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            RequestDogAction(GetDogObject(gFieldSetup->mGuestDogIndex), 0x59, 1);
            handled = TRUE;
            break;
    }
    if (handled) {
        control->mPendingRequest = 0;
    }
    return handled;
}

void UpdateHomeFieldState(struct FieldControl *control) {
    BOOL handled;
    BOOL requested;

    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            if (!TryFinishFieldEnter(control)) {
                return;
            }
            OpenPendingFieldMessage(control);
            return;
        case FIELD_STEP_MAIN:
            if (gMessageWindow->mState != MESSAGE_WINDOW_STATE_CLOSED) {
                return;
            }
            handled = FALSE;
            if (GetTrickLessonResult() == TRICK_LESSON_RESULT_NONE) {
                if (TryStartTutorial(control)) {
                    handled = TRUE;
                } else if (TryStartNewItem(control)) {
                    handled = TRUE;
                } else {
                    requested = UpdateHomeFieldState_inline(control);
                    if (requested) {
                        handled = TRUE;
                    } else if (TryShowNewUnlock(control)) {
                        handled = TRUE;
                    }
                }
            }
            if (handled) {
                return;
            }
            if (control->mGuestStayTimer == FIELD_TIMER_ARMED) {
                control->mGuestStayTimer = 0x8ca0;
            }
            if (control->mLeaveTimer == FIELD_TIMER_ARMED) {
                control->mLeaveTimer = 0x8ca0;
            }
            UpdateFieldMessageTimer(control);
            RequestHomeNextState(control);
            return;
        case FIELD_STEP_DOG_REACT:
            control->mStateFrames++;
            if (control->mStateFrames < 0x3c) {
                return;
            }
            RequestFieldState(control, FIELD_STATE_ITEM_USE);
            StartFieldLeave(control, FIELD_LEAVE_WIPE);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case FIELD_STEP_END_FIELD:
        default:
            return;
    }
}

void UpdateSaveConfirmFieldState(struct FieldControl *control) {
    struct MessageWindow *window;

    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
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
                    control->mStep = FIELD_STEP_END_FIELD;
                    control->mStateFrames = 0;
                    control->mExitCode = FIELD_EXIT_SAVE;
                    return;
                case MESSAGE_CHOICE_SECOND:
                    RequestFieldState(control, FIELD_STATE_HOME);
                    StartFieldLeave(control, FIELD_LEAVE_NONE);
                    ResetHomeButtons();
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

void UpdateLeaveConfirmFieldState(struct FieldControl *control) {
    struct MessageWindow *window;
    s32 promptKind;

    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            window = gMessageWindow;
            if (!window->mIsClosed) {
                return;
            }
            promptKind = window->mPromptKind;
            switch (promptKind == MESSAGE_WINDOW_PROMPT_TWO_CHOICES || promptKind == MESSAGE_WINDOW_PROMPT_ONE_CHOICE
                        ? window->mChoice
                        : 0) {
                default:
                    return;
                case 0:
                    control->mStep = FIELD_STEP_END_FIELD;
                    control->mStateFrames = 0;
                    control->mExitCode = FIELD_EXIT_DONE;
                    return;
                case 1:
                    RequestFieldState(control, control->mPrevState);
                    StartFieldLeave(control, FIELD_LEAVE_NONE);
                    ConsoleResetKeepButtons();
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

void UpdateTitleFieldState(struct FieldControl *control) {
    s32 phase;
    BOOL skip;
    s32 elapsed;
    BOOL ready;
    struct Console *console;

    phase = control->mStep;
    skip = FALSE;
    switch (phase) {
        default:
            return;
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            control->mStateFrames = 0;
            return;
        case FIELD_STEP_MAIN:
            if (control->mStateFrames < 0xbb8) {
                control->mStateFrames++;
            }
            elapsed = control->mStateFrames;
            if (elapsed >= 0x78) {
                if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
                    skip = TRUE;
                } else if ((u16) (gKeyState.mPressed & KEY_MASK_SKIP) != 0) {
                    skip = TRUE;
                }
            }
            if (elapsed >= 0xbb8) {
                skip = TRUE;
            }
            if (!skip) {
                return;
            }
            RequestFieldState(control, FIELD_STATE_HOME);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            control->mStateFrames = 0;
            StopMusic(0x78);
            PlayCommonSound(COMMON_SOUND_HOME_ENTER);
            RequestHomeScene();
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            ready = FALSE;
            console = gConsole;
            if (console->mScene == SCENE_HOME) {
                ready = GetHomeSceneWork(console)->mScrollResetPending;
            }
            if (!ready) {
                return;
            }
            EnterNextFieldState(control);
            return;
    }
}
