#include "Field/field_state_entry.h"
#include "System/frame_loop_and_fading.h"
#include "Camera/field_camera_creation.h"
#include "DogCamera/dog_camera_requests.h"
#include "System/overlay_and_font_loading.h"
#include "Field/field_item_load_request.h"
#include "Field/field_item_menu_states.h"
#include "main/code_020e5be4.h"
#include "Field/item_and_message_states.h"
#include "House/home_field_states.h"
#include "Trick/trick_naming_states.h"
#include "Field/field_info_states.h"
#include "Menu/console_scene_requests.h"
#include "Menu/kept_button_slides.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "Item/lead_and_collar.h"
#include "Contest/agility_map_numbers.h"
#include "registers.h"
#include "Menu/message_window_slides.h"
#include "Item/item_object_manager.h"
#include "System/startup_and_heap_calls.h"

void EnterNextFieldState(struct FieldControl *control) {
    s32 prevState;
    s32 listFieldMode;
    BOOL isNon2DItem;
    s32 trainerPoints;
    u32 stepGain;

    prevState = control->mState;
    control->mState = control->mNextState;
    control->mNextState = FIELD_STATE_NONE;
    control->mRunStep = 0;
    control->mStep = FIELD_STEP_ENTER;
    control->mStateFrames = 0;
    switch (control->mState) {
        case FIELD_STATE_HOME:
            reg_GX_POWCNT |= 0x8000;
            RequestHomeScene();
            break;
        case FIELD_STATE_MAIN_MENU:
            reg_GX_POWCNT |= 0x8000;
            RequestMainMenuScene();
            ResetKeepButtons();
            break;
        case FIELD_STATE_SAVE_CONFIRM:
            reg_GX_POWCNT |= 0x8000;
            OpenMessageWindow(MESSAGE_FILE_STAT, 0x4c4, 0, NULL, FALSE);
            break;
        case FIELD_STATE_LEAVE_CONFIRM:
            switch (gFieldSetup->mMode) {
                case FIELD_MODE_WALK_PARK:
                    if (control->mLeaveTimer != FIELD_TIMER_EXPIRED) {
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd50, 0, NULL, FALSE);
                    } else if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd50, 1, GetFieldDogNameInsert, FALSE);
                    } else {
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd50, 1, GetFieldDogNameInsert, TRUE);
                    }
                    break;
                case FIELD_MODE_AGILITY:
                    if (control->mLeaveTimer != FIELD_TIMER_EXPIRED) {
                        OpenMessageWindow(MESSAGE_FILE_AGILITY, 0x1edd, 0, NULL, TRUE);
                    } else if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                        OpenMessageWindow(MESSAGE_FILE_AGILITY, 0x1ede, 0, GetFieldDogNameInsert, FALSE);
                    } else {
                        OpenMessageWindow(MESSAGE_FILE_AGILITY, 0x1ede, 0, GetFieldDogNameInsert, TRUE);
                    }
                    break;
                case FIELD_MODE_NET_PLAY:
                    if (control->mGuestStayTimer != FIELD_TIMER_EXPIRED) {
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd16, 0, NULL, FALSE);
                    } else {
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd17, 0, GetFieldMessageInsert, FALSE);
                    }
                    break;
                case FIELD_MODE_KENNEL_HOME:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc8b, 0, NULL, FALSE);
                    break;
            }
            break;
        case FIELD_STATE_NEW_ITEM:
            switch (gFieldSetup->mMode) {
                case FIELD_MODE_WALK:
                    if (control->mItemId == ITEM_KIND_NONE) {
                        control->mItemId = ITEM_KIND_ITEM_BOX_A;
                        RequestFieldItemLoad_inline(control);
                    }
                    break;
                case FIELD_MODE_NET_PLAY:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xcf9, 0, GetNewItemMessageInsert, FALSE);
                    RequestDogCameraMode(&GetFieldCamera()->mDogCamera, DOG_CAMERA_MODE_ITEM_HOLDER);
                    control->mItemId = ITEM_KIND_ITEM_BOX_B;
                    RequestFieldItemLoad_inline(control);
                    break;
                default:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xce4, 0, GetNewItemMessageInsert, FALSE);
                    EndBroughtItemWait();
                    RequestDogCameraMode(&GetFieldCamera()->mDogCamera, DOG_CAMERA_MODE_ITEM_HOLDER);
                    control->mItemId = ITEM_KIND_ITEM_BOX_A;
                    RequestFieldItemLoad_inline(control);
                    break;
            }
            control->mNewItemStep = NEW_ITEM_STEP_WAIT_DOG;
            break;
        case FIELD_STATE_VOICE_MESSAGE:
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xcfb, 0, GetVoiceMessageInsert, FALSE);
            break;
        case FIELD_STATE_TUTORIAL:
            reg_GX_POWCNT |= 0x8000;
            switch (control->mTutorialStep) {
                case TUTORIAL_STEP_HOME_START:
                    if (GetTutorialStage() >= 1) {
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc26, 1, GetFieldTagText, FALSE);
                    } else {
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc26, 0, GetFieldTagText, FALSE);
                    }
                    break;
                case TUTORIAL_STEP_PRACTICE_TIMEOUT:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc54, 0, GetFieldTagText, FALSE);
                    break;
                case TUTORIAL_STEP_TRICK_LEARNED:
                    RequestWallpaperScene();
                    break;
                case 0x13:
                case 0x14:
                case 0x15:
                case TUTORIAL_STEP_PRACTICE:
                case TUTORIAL_STEP_PRACTICE_PAUSED:
                case TUTORIAL_STEP_VOICE_PRACTICE:
                case TUTORIAL_STEP_VOICE_TIMEOUT:
                case TUTORIAL_STEP_VOICE_SUCCESS:
                    break;
            }
            break;
        case FIELD_STATE_TUTORIAL_PRACTICE:
            reg_GX_POWCNT &= ~0x8000;
            switch (control->mTutorialStep) {
                case TUTORIAL_STEP_WAIT_LESSON_TRICK:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc4e, 1, GetFieldTagText, FALSE);
                    break;
                case TUTORIAL_STEP_PRACTICE:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc52, 0, GetFieldTagText, FALSE);
                    break;
                case TUTORIAL_STEP_VOICE_PRACTICE:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc58, 0, GetFieldTagText, FALSE);
                    break;
            }
            break;
        case FIELD_STATE_TUTORIAL_KEYBOARD:
            RequestKeyboardScene(8, 0, NULL);
            break;
        case FIELD_STATE_MAP:
            reg_GX_POWCNT |= 0x8000;
            RequestMapScene();
            ResetKeepButtons();
            break;
        case FIELD_STATE_COMPE_SELECT:
            reg_GX_POWCNT |= 0x8000;
            RequestCompeSelectScene();
            ResetKeepButtons();
            break;
        case FIELD_STATE_ITEM_LIST:
            reg_GX_POWCNT |= 0x8000;
            RequestItemGroupScene();
            listFieldMode = gFieldSetup->mMode;
            if (listFieldMode == FIELD_MODE_WALK_PARK || listFieldMode == FIELD_MODE_NET_PLAY ||
                listFieldMode == FIELD_MODE_KENNEL_HOME) {
                SetItemListMode(2);
            } else {
                SetItemListMode(0);
            }
            ResetKeepButtons();
            break;
        case FIELD_STATE_ITEM_USE:
            if (prevState == FIELD_STATE_HOME) {
                ShiftDogsAndEndStates();
            }
            isNon2DItem = IsNot2DItem_inline(control->mItemId);
            if (isNon2DItem) {
                reg_GX_POWCNT &= ~0x8000;
                ResetKeepButtons();
                RequestHomeClockScene();
            } else {
                reg_GX_POWCNT |= 0x8000;
                ResetKeepButtons();
                Request2DItemScene();
            }
            gItemManager->mFreeItemsRequested = FALSE;
            break;
        case FIELD_STATE_SCRIPT:
            reg_GX_POWCNT |= 0x8000;
            RequestScriptScene(SCRIPT_LINE_SCENE_ONLY);
            break;
        case FIELD_STATE_DOG_INFO:
            reg_GX_POWCNT |= 0x8000;
            break;
        case FIELD_STATE_OPTION_TOP:
            reg_GX_POWCNT |= 0x8000;
            break;
        case FIELD_STATE_OWNER_INFO:
            reg_GX_POWCNT |= 0x8000;
            RequestOwnerInfoScene();
            break;
        case FIELD_STATE_NAME_ENTRY:
            reg_GX_POWCNT |= 0x8000;
            RequestKeyboardScene(0xb, 1, GetOwnerName());
            break;
        case FIELD_STATE_COMMENT_ENTRY:
            reg_GX_POWCNT |= 0x8000;
            RequestKeyboardScene(0x1b, 1, GetOwnerComment());
            break;
        case FIELD_STATE_TRICK_LEARNED:
            reg_GX_POWCNT |= 0x8000;
            RequestKeyboardScene(0xb, 0, NULL);
            break;
        case FIELD_STATE_TRICK_NAMED:
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc20, 0, GetTrickMessageInsert, FALSE);
            break;
        case FIELD_STATE_WALK_ROUTE:
            RejectWalkRoute();
            reg_GX_POWCNT |= 0x8000;
            OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f41, 0, NULL, TRUE);
            SetWalkDogAction80();
            HideLeadsAndCollars();
            break;
        case FIELD_STATE_WALK_ROUTE_CONFIRM:
            reg_GX_POWCNT &= ~0x8000;
            ResetMessageWindow();
            OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f42, 0, NULL, TRUE);
            SetWalkDogAction81();
            ResetAndShowLeads();
            break;
        case FIELD_STATE_WALK_MAP:
            ConfirmWalkRoute();
            break;
        case FIELD_STATE_WALK_RETURN:
            trainerPoints = GetTrainerPoints();
            if (trainerPoints <= 0x77) {
                OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f5e, 0, GetWalkReturnMessageInsert, FALSE);
            } else if (trainerPoints <= 0x12b) {
                OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f5f, 0, GetWalkReturnMessageInsert, FALSE);
            } else if (trainerPoints <= 0x1f3) {
                OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f60, 0, GetWalkReturnMessageInsert, FALSE);
            } else {
                if (HasWalkedMinSteps()) {
                    stepGain = GetWalkStepGain();
                    if (stepGain >= 6) {
                        OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f57, 0, GetWalkReturnMessageInsert, FALSE);
                    } else if (stepGain >= 5) {
                        OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f56, 0, GetWalkReturnMessageInsert, FALSE);
                    } else if (stepGain >= 1) {
                        OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f55, 0, GetWalkReturnMessageInsert, FALSE);
                    } else {
                        OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f58, 0, GetWalkReturnMessageInsert, FALSE);
                    }
                } else {
                    OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f59, 0, GetWalkReturnMessageInsert, FALSE);
                }
            }
            break;
        case FIELD_STATE_AGILITY_RUN:
            SetAgiMapVisible(1);
            break;
        case FIELD_STATE_NET_ITEM_ASK:
            RequestWallpaperScene();
            break;
        case FIELD_STATE_NET_ITEM_PICK:
            RequestItemGroupScene();
            SetItemListMode(1);
            break;
    }
    if (AreBrightnessFadesFaded()) {
        StartWipeToClear();
    } else if (IsSubBrightnessFadeFaded()) {
        StartSubFadeToClear(0x14);
    }
    control->mLeaveScreens = 0;
}
