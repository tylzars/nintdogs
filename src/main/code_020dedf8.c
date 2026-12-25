#include "main/code_020dedf8.h"
#include "code_020033f8.h"
#include "code_020a5ee4.h"
#include "code_020b9384.h"
#include "main/code_020d21e4.h"
#include "main/code_020dbb00.h"
#include "main/code_020df848.h"
#include "main/code_020df8dc.h"
#include "main/code_020e5be4.h"
#include "main/code_020e8bd4.h"
#include "main/code_020e9868.h"
#include "main/code_020ea53c.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_0216c0c4.h"
#include "ov006/code_02162a30.h"
#include "registers.h"
#include "main/code_020d44f4.h"
#include "main/code_020dc7dc.h"
#include "code_020a60fc.h"

void EnterNextFieldState(struct FieldControl *control) {
    s32 prevState;
    s32 state;
    s32 messageFieldMode;
    s32 itemFieldMode;
    s32 tutorialStep;
    s32 tutorialMessageStep;
    s32 listFieldMode;
    s32 itemOffset;
    BOOL isNon2DItem;
    s32 trainerPoints;
    BOOL walkedMinSteps;
    u32 stepGain;

    prevState = control->mState;
    control->mState = control->mNextState;
    control->mNextState = FIELD_STATE_NONE;
    control->mRunStep = 0;
    control->mStep = FIELD_STEP_ENTER;
    control->mStateFrames = 0;
    state = control->mState;
    switch (state) {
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
            OpenMessageWindow(MESSAGE_FILE_STAT, 0x4c4, NULL, NULL, NULL);
            break;
        case FIELD_STATE_LEAVE_CONFIRM:
            messageFieldMode = gFieldSetup->mMode;
            switch (messageFieldMode) {
                case FIELD_MODE_WALK_PARK:
                    if (control->mLeaveTimer != FIELD_TIMER_EXPIRED) {
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd50, NULL, NULL, NULL);
                    } else if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd50, 1, GetFieldDogNameInsert, NULL);
                    } else {
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd50, 1, GetFieldDogNameInsert, TRUE);
                    }
                    break;
                case FIELD_MODE_AGILITY:
                    if (control->mLeaveTimer != FIELD_TIMER_EXPIRED) {
                        OpenMessageWindow(MESSAGE_FILE_AGILITY, 0x1edd, NULL, NULL, TRUE);
                    } else if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                        OpenMessageWindow(MESSAGE_FILE_AGILITY, 0x1ede, NULL, GetFieldDogNameInsert, NULL);
                    } else {
                        OpenMessageWindow(MESSAGE_FILE_AGILITY, 0x1ede, 0, GetFieldDogNameInsert, TRUE);
                    }
                    break;
                case FIELD_MODE_NET_PLAY:
                    if (control->mGuestStayTimer != FIELD_TIMER_EXPIRED) {
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd16, NULL, NULL, NULL);
                    } else {
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xd17, NULL, GetFieldMessageInsert, NULL);
                    }
                    break;
                case FIELD_MODE_KENNEL_HOME:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc8b, NULL, NULL, NULL);
                    break;
            }
            break;
        case FIELD_STATE_NEW_ITEM:
            itemFieldMode = gFieldSetup->mMode;
            switch (itemFieldMode) {
                case FIELD_MODE_WALK:
                    if (control->mItemId == ITEM_KIND_NONE) {
                        control->mItemId = ITEM_KIND_ITEM_BOX_A;
                        if (control->mItemId != ITEM_KIND_NONE) {
                            if (control->mItemLoadState == FIELD_ITEM_LOAD_NONE) {
                                control->mItemLoadState = FIELD_ITEM_LOAD_PENDING;
                            } else {
                                RequestFieldItemCreate(control);
                            }
                        }
                    }
                    break;
                case FIELD_MODE_NET_PLAY:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xcf9, NULL, GetNewItemMessageInsert, NULL);
                    RequestDogCameraMode(&GetFieldCamera()->mDogCamera, DOG_CAMERA_MODE_ITEM_HOLDER);
                    control->mItemId = ITEM_KIND_ITEM_BOX_B;
                    if (control->mItemId != ITEM_KIND_NONE) {
                        if (control->mItemLoadState == FIELD_ITEM_LOAD_NONE) {
                            control->mItemLoadState = FIELD_ITEM_LOAD_PENDING;
                        } else {
                            RequestFieldItemCreate(control);
                        }
                    }
                    break;
                default:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xce4, NULL, GetNewItemMessageInsert, NULL);
                    EndBroughtItemWait();
                    RequestDogCameraMode(&GetFieldCamera()->mDogCamera, DOG_CAMERA_MODE_ITEM_HOLDER);
                    control->mItemId = ITEM_KIND_ITEM_BOX_A;
                    if (control->mItemId != ITEM_KIND_NONE) {
                        if (control->mItemLoadState == FIELD_ITEM_LOAD_NONE) {
                            control->mItemLoadState = FIELD_ITEM_LOAD_PENDING;
                        } else {
                            RequestFieldItemCreate(control);
                        }
                    }
                    break;
            }
            control->mNewItemStep = NEW_ITEM_STEP_WAIT_DOG;
            break;
        case FIELD_STATE_VOICE_MESSAGE:
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xcfb, NULL, GetVoiceMessageInsert, NULL);
            break;
        case FIELD_STATE_TUTORIAL:
            reg_GX_POWCNT |= 0x8000;
            tutorialStep = control->mTutorialStep;
            switch (tutorialStep) {
                case TUTORIAL_STEP_HOME_START:
                    if (GetTutorialStage() >= 1) {
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc26, 1, GetFieldTagText, NULL);
                    } else {
                        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc26, NULL, GetFieldTagText, NULL);
                    }
                    break;
                case TUTORIAL_STEP_PRACTICE_TIMEOUT:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc54, NULL, GetFieldTagText, NULL);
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
            tutorialMessageStep = control->mTutorialStep;
            switch (tutorialMessageStep) {
                case TUTORIAL_STEP_WAIT_LESSON_TRICK:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc4e, 1, GetFieldTagText, NULL);
                    break;
                case TUTORIAL_STEP_PRACTICE:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc52, NULL, GetFieldTagText, NULL);
                    break;
                case TUTORIAL_STEP_VOICE_PRACTICE:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc58, NULL, GetFieldTagText, NULL);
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
            if (listFieldMode == FIELD_MODE_WALK_PARK || listFieldMode == FIELD_MODE_NET_PLAY || listFieldMode == FIELD_MODE_KENNEL_HOME) {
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
            itemOffset = control->mItemId - 0x4f;
            switch (itemOffset) {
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
                    isNon2DItem = FALSE;
                    break;
                default:
                    isNon2DItem = TRUE;
                    break;
            }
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
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc20, NULL, GetTrickMessageInsert, NULL);
            break;
        case FIELD_STATE_WALK_ROUTE:
            RejectWalkRoute();
            reg_GX_POWCNT |= 0x8000;
            OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f41, NULL, NULL, TRUE);
            SetWalkDogAction80();
            HideLeadsAndCollars();
            break;
        case FIELD_STATE_WALK_ROUTE_CONFIRM:
            reg_GX_POWCNT &= ~0x8000;
            ResetMessageWindow();
            OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f42, NULL, NULL, TRUE);
            SetWalkDogAction81();
            ResetAndShowLeads();
            break;
        case FIELD_STATE_WALK_MAP:
            ConfirmWalkRoute();
            break;
        case FIELD_STATE_WALK_RETURN:
            trainerPoints = GetTrainerPoints();
            if (trainerPoints <= 0x77) {
                OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f5e, NULL, GetWalkReturnMessageInsert, NULL);
            } else if (trainerPoints <= 0x12b) {
                OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f5f, NULL, GetWalkReturnMessageInsert, NULL);
            } else if (trainerPoints <= 0x1f3) {
                OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f60, NULL, GetWalkReturnMessageInsert, NULL);
            } else {
                walkedMinSteps = HasWalkedMinSteps();
                if (walkedMinSteps) {
                    stepGain = GetWalkStepGain();
                    if (stepGain >= 6) {
                        OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f57, NULL, GetWalkReturnMessageInsert, NULL);
                    } else if (stepGain >= 5) {
                        OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f56, NULL, GetWalkReturnMessageInsert, NULL);
                    } else if (stepGain >= 1) {
                        OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f55, NULL, GetWalkReturnMessageInsert, NULL);
                    } else {
                        OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f58, NULL, GetWalkReturnMessageInsert, NULL);
                    }
                } else {
                    OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f59, NULL, GetWalkReturnMessageInsert, NULL);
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
