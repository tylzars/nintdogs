#include "Menu/option_and_entry_states.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "Save/owner_profile_settings.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/message_window_slides.h"
#include "Field/field_state_control.h"
#include "Field/field_state_entry.h"
#include "Menu/keyboard_scene_fades.h"
#include "Text/keyboard_request_text.h"
#include "Menu/console_scene_switching.h"
#include "vram_bank_assign.h"
#include "Text/dog_name_inserts.h"

#pragma explicit_zero_data on
u16 gEmptyInsertText[2] = L"";

#pragma explicit_zero_data reset

void UpdateOptionTopFieldState(struct FieldControl *control) {
    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            if (TryLeaveIdleField(control)) {
                return;
            }
            switch (gConsole->mSavedOptionTopChoice + 1) {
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
    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            if (TryLeaveIdleField(control)) {
                return;
            }
            switch (gConsole->mSavedOwnerInfoChoice + 1) {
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
    s32 keyResult;
    BOOL accepted;
    u16 *text;
    BOOL unusable;

    switch (control->mStep) {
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
    s32 keyResult;
    BOOL accepted;

    switch (control->mStep) {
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
