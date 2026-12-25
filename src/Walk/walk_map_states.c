#include "Walk/walk_map_states.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Field/field_state_entry.h"
#include "Field/field_item_load_request.h"
#include "House/home_field_states.h"
#include "Walk/walk_map_route.h"
#include "Menu/message_window_slides.h"
#include "Text/dog_name_inserts.h"

#pragma explicit_zero_data on
u16 gEmptyWalkReturnText[2] = {0, 0};

#pragma explicit_zero_data off

u16 *GetWalkReturnMessageInsert(s32 tag, s32 variant) {
    u16 *text;
    void *dog;
    struct DogObject *sexDog;

    text = gEmptyWalkReturnText;
    switch (tag) {
        case 0x30002:
            if (variant == 0 && (dog = GetDogObject(gFieldSetup->mDogIndex)) != NULL) {
                text = GetDogSaveData(dog)->mName;
            }
            break;
        case 0x30005:
            sexDog = GetDogObject(gFieldSetup->mDogIndex);
            if (sexDog != NULL) {
                text = GetDogSexWord(GetDogSex(sexDog), variant);
            }
            break;
    }
    return text;
}

void UpdateWalkRouteFieldState(struct FieldControl *control) {
    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            if (IsWalkRouteClosed()) {
                RequestFieldState(control, FIELD_STATE_WALK_ROUTE_CONFIRM);
                StartFieldLeave(control, FIELD_LEAVE_WIPE);
                return;
            }
            if (GetWalkReadyEvent() != 0) {
                return;
            }
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_HOME;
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

void UpdateWalkRouteConfirmFieldState(struct FieldControl *control) {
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
                    RequestFieldState(control, FIELD_STATE_WALK_MAP);
                    StartFieldLeave(control, FIELD_LEAVE_NONE);
                    return;
                case MESSAGE_CHOICE_SECOND:
                    RequestFieldState(control, FIELD_STATE_WALK_ROUTE);
                    StartFieldLeave(control, FIELD_LEAVE_WIPE);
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

BOOL TryLeaveWalkMap(struct FieldControl *control) {
    s32 walkEvent;
    BOOL leaving;

    walkEvent = GetWalkReadyEvent() + 1;
    leaving = FALSE;
    switch (walkEvent) {
        case 2:
            RequestFieldState(control, FIELD_STATE_WALK_RETURN);
            leaving = TRUE;
            break;
        case 3:
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_WALK_PARK;
            leaving = TRUE;
            break;
        case 4:
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_AGILITY;
            leaving = TRUE;
            break;
        case 5:
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_DISCOUNT_SHOP;
            leaving = TRUE;
            break;
        case 6:
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_WALK_MEET;
            leaving = TRUE;
            break;
    }
    return leaving;
}

void UpdateWalkMapFieldState(struct FieldControl *control) {
    s16 roadItemId;

    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            if (!TryFinishFieldEnter(control)) {
                return;
            }
            SetWalkDogAction82();
            gFieldControl->mFlags |= FIELD_FLAG_TOUCH;
            gFieldControl->mFlags |= FIELD_FLAG_HEARING;
            return;
        case FIELD_STEP_MAIN:
            if (TryStartNewItem(control)) {
                return;
            }
            if (TryLeaveWalkMap(control)) {
                return;
            }
            switch (control->mRunStep) {
                default:
                    return;
                case 0:
                    roadItemId = GetWalkRoadItemId();
                    if (roadItemId == -1) {
                        return;
                    }
                    control->mRunStep = 1;
                    control->mItemId = roadItemId;
                    RequestFieldItemLoad(control);
                    return;
                case 1:
                    if (control->mItemId == ITEM_KIND_NONE) {
                        control->mRunStep = 0;
                    }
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
