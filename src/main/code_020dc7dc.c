#include "main/code_020dc7dc.h"
#include "code_0208e824.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02007de4.h"
#include "code_02097004.h"
#include "code_02094d9c.h"
#include "code_020a5ee4.h"
#include "main/code_020c665c.h"
#include "main/code_020d21e4.h"
#include "main/code_020df8dc.h"
#include "main/code_020e0524.h"
#include "main/code_0210531c.h"
#include "registers.h"
#include "code_020681f8.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "main/code_020e1dbc.h"
#include "main/code_020e2a94.h"
#include "main/code_020e410c.h"
#include "main/code_020e42f4.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e5be4.h"
#include "main/code_020e807c.h"
#include "main/code_020e8bd4.h"
#include "main/code_020e9868.h"
#include "main/code_020ea53c.h"
#include "main/code_02112af0.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "ov006/code_02162a30.h"
#include "sin_cos_table.h"
#include "main/code_020ce1d4.h"
#include "main/code_020d44f4.h"
#include "main/code_020d6808.h"
#include "main/code_020ee564.h"
#include "main/data_021479ec.h"
#include "code_020a60fc.h"
#include "code_020748c0.h"

#define FIELD_MESSAGE_ID_AFTER_COMPE 0xc82
#define FIELD_MESSAGE_ID_INTERIOR_NOTICE 0xc84
#define FIELD_MESSAGE_ID_KENNEL_HOME 0xc8a
#define FIELD_MESSAGE_ID_NO_PARTNER_ITEM 0xcf8
#define FIELD_MESSAGE_ID_AFTER_NET_PLAY 0xd21
#define FIELD_MESSAGE_ID_WALK_PARK 0xd4f
#define FIELD_MESSAGE_ID_AFTER_WALK 0xd51
#define FIELD_MESSAGE_ID_AFTER_GROOMING_TOP 0xdb6
#define FIELD_MESSAGE_ID_AFTER_GROOMING_HIGH 0xdb7
#define FIELD_MESSAGE_ID_AFTER_GROOMING_MIDDLE 0xdb8
#define FIELD_MESSAGE_ID_AFTER_GROOMING_LOW 0xdb9
#define FIELD_MESSAGE_ID_AGILITY_MAP 0x1edc
#define FIELD_MESSAGE_ID_NONE (-1)

s16 gItemListPrevState;

void RequestFieldStateEx(struct FieldControl *control, s32 state, s32 arg) {
    control->mNextState = state;
    control->mPrevState = control->mState;
    control->mStep = FIELD_STEP_CHANGE_STATE;
    control->mStateFrames = 0;
    switch (state) {
        case FIELD_STATE_ITEM_LIST:
            gItemListPrevState = control->mState;
            return;
        case FIELD_STATE_OPTION_TOP:
            RequestOptionTopScene();
            return;
        case FIELD_STATE_DOG_INFO:
            RequestDogInfoScene(arg);
            return;
        case FIELD_STATE_TRICK_LEARNED:
            control->mNamedIndices = control->mLearnedIndices;
            ReturnFieldItem(control);
            return;
        case FIELD_STATE_NONE:
        case FIELD_STATE_TITLE:
        case FIELD_STATE_HOME:
        case FIELD_STATE_SCRIPT:
        case FIELD_STATE_MAIN_MENU:
        case FIELD_STATE_TRICK_NAME_ENTRY:
        case FIELD_STATE_NET_ITEM_ASK:
        case FIELD_STATE_NET_ITEM_PICK:
        default:
            return;
    }
}

void RequestFieldState(struct FieldControl *control, s32 state) {
    RequestFieldStateEx(control, state, -1);
}

void RequestFieldDogInfo(struct FieldControl *control, s32 dog) {
    RequestFieldStateEx(control, FIELD_STATE_DOG_INFO, dog);
}

BOOL TryFinishFieldEnter(struct FieldControl *control) {
    s32 ready;

    ready = FIELD_STEP_ENTER;
    if (AreBrightnessFadesClear()) {
        ready = FIELD_STEP_MAIN;
        control->mStep = ready;
        control->mStateFrames = 0;
    }
    return ready;
}

void StartFieldLeave(struct FieldControl *control, s32 screens) {
    control->mLeaveScreens = screens;
    if (screens & TRUE) {
        StartWipeToFaded();
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
            PlayCommonSound(COMMON_SOUND_FIELD_LEAVE_TOUCH_ON_SUB);
        } else {
            PlayCommonSound(COMMON_SOUND_FIELD_LEAVE_TOUCH_ON_MAIN);
        }
    } else if (screens & FIELD_LEAVE_SUB_FADE) {
        StartSubFadeToFadedPositive(0x14);
    }
}

BOOL IsFieldLeaveDone(struct FieldControl *control) {
    s32 fadeFlags;
    BOOL done;
    struct Console *console;
    enum { PREV_SCENE_FIRST } prevScene;

    fadeFlags = control->mLeaveScreens;
    done = TRUE;
    if ((fadeFlags & 1) != 0) {
        if (!AreBrightnessFadesFaded()) {
            done = FALSE;
        }
    } else if ((fadeFlags & 2) != 0) {
        if (!IsSubBrightnessFadeFaded()) {
            done = FALSE;
        }
    } else {
        console = gConsole;
        if (console) {
            prevScene = console->mPrevScene;
            if (console->mScene == prevScene) {
                done = FALSE;
            }
        }
    }
    return done;
}

s32 GetButtonInput(void) {
    s32 result;

    result = -1;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        if (GetHomeResult() == 1) {
            result = 1;
        }
    } else if (gConsole->mKeepPress == KEEP_PRESS_OUTSIDE) {
        result = 0;
    }
    return result;
}

s32 GetFieldTapInput(void) {
    s32 result;

    result = -1;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        return result;
    }
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
        result = 0;
    }
    return result;
}

static inline s32 GetRecognizedIndex(struct MicRecognizer *recognizer) {
    return recognizer ? recognizer->mResult : -1;
}
// Stores what was heard or tapped this frame; in a lesson, starts it or shows why not
void UpdateHeardInput(struct FieldControl *control) {
    s32 keepTimer;
    struct Console *console;
    struct MicRecognizer *voice;
    s32 dog;
    s32 dogIndex;
    void *dogData;
    struct ClockAndTouch *clock;
    s32 refusal;
    s32 callValue;
    struct DogSaveData *record;

    control->mHeardDogMask = 0;
    control->mHeardReaction = 0;
    keepTimer = control->mRecentHeardTimer;
    if (keepTimer > 0) {
        control->mRecentHeardTimer = keepTimer - 1;
        if (control->mRecentHeardTimer <= 0) {
            control->mRecentHeardDogMask = 0;
        }
    }
    console = gConsole;
    if (console && console->mKeepPressDone == KEEP_PRESS_TRICK) {
        dogIndex = GetSelectedDogIndex();
        if (dogIndex >= 0) {
            dogData = GetDogObject(dogIndex);
            record = GetDogSaveData(dogData);
            clock = gClockAndTouch;
            refusal = GetTrickLessonRefusal(record, &clock->mDate, &clock->mTime);
            SetDogSavePending(dogData);
            if (refusal == TRICK_REFUSAL_NONE) {
                if (StartDogTrickLesson(dogData)) {
                    control->mHeardIndex = FIELD_HEARD_TRICK_LESSON;
                    control->mHeardDogMask |= (1 << dogIndex);
                }
            } else {
                switch (refusal) {
                    case TRICK_REFUSAL_LESSONS:
                        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc1c, NULL, GetSelectedDogMessageInsert, NULL);
                        } else {
                            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc1c, 0, GetSelectedDogMessageInsert, TRUE);
                        }
                        break;
                    case TRICK_REFUSAL_LIST_FULL:
                        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc1c, 1, GetSelectedDogMessageInsert, NULL);
                        } else {
                            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc1c, 1, GetSelectedDogMessageInsert, TRUE);
                        }
                        break;
                }
            }
        }
    } else if (control->mCanHearCallback(control) != 0) {
        voice = gMicRecognizer;
        if (GetRecognizedIndex(voice) != -1) {
            control->mHeardIndex = GetRecognizedIndex(voice);
            dog = gMicRecognizer->mResultSlot;
            if (dog >= 0) {
                control->mHeardDogMask |= (1 << dog);
            }
        } else if (voice->mUnmatchedSound) {
            control->mHeardIndex = FIELD_HEARD_SOUND;
            control->mHeardDogMask = 0xffff;
            control->mHeardReaction = 1;
            control->mRecentHeardDogMask = control->mHeardDogMask;
            control->mRecentHeardTimer = 0x3c;
        }
    }
    if (control->mHeardIndex != FIELD_HEARD_NONE) {
        return;
    }
    callValue = control->mInputCallback(control);
    if (callValue < 0) {
        return;
    }
    control->mHeardIndex = FIELD_HEARD_TAP;
    control->mHeardDogMask = 0xffff;
    if (control->mRecentHeardDogMask != 0) {
        control->mHeardReaction = 1;
    } else {
        control->mHeardReaction = callValue;
    }
    control->mRecentHeardDogMask = control->mHeardDogMask;
    control->mRecentHeardTimer = 0x3c;
}

void UpdateDogItemInUse(struct FieldControl *control) {
    s16 i;
    s16 j;
    void *dog;
    s32 itemIndex;
    struct ItemObject *item;
    s32 itemState;

    control->mDogItemUse = 0;
    for (i = 0; i < 3; i++) {
        if (GetDogObject(i) != NULL && ReturnFalseDogItemUse() != 0) {
            control->mDogItemUse = 1;
            return;
        }
    }
    for (j = 0; j < 3; j++) {
        dog = GetDogObject(j);
        if (dog != NULL && DoesDogTargetOrHoldItem(dog)) {
            control->mDogItemUse = 2;
            return;
        }
    }
    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (!item) {
        return;
    }
    itemState = item->mStatus.mState;
    if (itemState != ITEM_STATE_AWAIT_TOUCH && itemState != ITEM_STATE_DRAG) {
        return;
    }
    control->mDogItemUse = 2;
}

BOOL CanNeverHear(void) {
    return FALSE;
}

// FALSE while a dog is brought away (display swap set); pauses or resumes voice sampling by item
BOOL CanHearAndSetSampling(struct FieldControl *control) {
    BOOL allowed;
    s32 itemId;
    BOOL micOn;

    allowed = TRUE;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1 && IsBringingDogAway()) {
        allowed = FALSE;
    }
    itemId = control->mItemId;
    micOn = TRUE;
    switch (itemId) {
        case 0x30:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x4b:
        case 0x4e:
        case 0x64:
            micOn = FALSE;
            break;
    }
    if (micOn) {
        ResumeVoiceSampling();
    } else {
        PauseVoiceSampling();
    }
    return allowed;
}

BOOL CanAlwaysHear(void) {
    return TRUE;
}

BOOL CanHearInDiscDogRound(struct FieldControl *control) {
    return (control->mFlags & FIELD_FLAG_TOUCH) != 0;
}

BOOL CanHearInDogShowRound(void) {
    BOOL allowed;
    struct FieldModeWork *work;
    BOOL inState;

    allowed = FALSE;
    work = gFieldWork->mModeWork;
    inState = work->mKind == FIELD_WORK_KIND_DOG_SHOW ? work->mState == DOG_SHOW_WORK_ROUND : FALSE;
    if (inState) {
        allowed = TRUE;
    }
    return allowed;
}

static inline void GetCameraAxes(Vec3 *right, Vec3 *upward, Vec3 *back) {
    right->x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    right->y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    right->z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    upward->x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    upward->y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    upward->z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    back->x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    back->y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    back->z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
}

static inline void SetTouchCenterOffset(struct ShortPair *offset, u32 touchX, u32 touchY) {
    s16 pixelX;
    s16 pixelY;

    pixelX = touchX;
    pixelY = touchY;
    offset->mX = pixelX - 0x7f;
    offset->mY = 0x5f - pixelY;
}

void UpdateFieldControl(struct FieldControl *control) {
    struct FieldCamera *camera;
    struct ShortPair *touchOffset;
    struct MicBlowResult *micInput;
    BOOL replayed;
    s32 pixelScale;
    s16 i;

    camera = control->mCamera;
    touchOffset = control->mTouchHistory;
    UpdateFieldItemLoad(control);
    control->mTouchPosEnabled = TRUE;
    if ((control->mFlags & FIELD_FLAG_TOUCH) != 0) {
        control->mTouch = gTouchState;
    } else {
        ResetTouchState(&control->mTouch);
    }
    control->mTouchFlags &= ~2;
    if (control->mUnk_b6 != -1) {
        control->mTouchFlags &= ~1;
    }
    control->mUnk_b6 = -1;
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
        SetTouchCenterOffset(touchOffset, control->mTouch.mX, control->mTouch.mY);
        control->mTouchHistory[1] = *touchOffset;
        control->mTouchHistory[2] = *touchOffset;
        control->mTouchMoveX = 0;
        control->mTouchMoveY = 0;
        control->mTouchFlags |= 1;
        control->mTouchTimer = 0x78;
        control->mNoInputFrames = 0;
        control->mNoKeyTouchFrames = 0;
    } else if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        control->mTouchHistory[2] = control->mTouchHistory[1];
        control->mTouchHistory[1] = control->mTouchHistory[0];
        SetTouchCenterOffset(touchOffset, control->mTouch.mX, control->mTouch.mY);
        control->mTouchTimer = 0x78;
        control->mNoInputFrames = 0;
        control->mNoKeyTouchFrames = 0;
        control->mTouchMoveX =
            MUL_FIXED12_ROUNDED_S64(control->mTouchHistory[0].mX - control->mTouchHistory[2].mX, 0xb36);
        control->mTouchMoveY =
            MUL_FIXED12_ROUNDED_S64(control->mTouchHistory[0].mY - control->mTouchHistory[2].mY, 0xb36);
    } else {
        if (control->mTouchTimer != 0) {
            control->mTouchTimer--;
        }
        if ((u16) (gKeyState.mDown & KEY_MASK_ACTIVITY) == 0 && control->mHeardIndex < 0 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            if (control->mNoInputFrames < 0xe10) {
                control->mNoInputFrames++;
            }
        } else {
            control->mNoInputFrames = 0;
        }
        if (gFieldSetup->mMode == FIELD_MODE_HOME) {
            if ((u16) (gKeyState.mDown & KEY_MASK_ACTIVITY) == 0) {
                if (control->mNoKeyTouchFrames < 0x2a30) {
                    control->mNoKeyTouchFrames++;
                }
            } else {
                control->mNoKeyTouchFrames = 0;
            }
        }
    }
    micInput = gMicRecognizer->mBlowResult;
    control->mMicFlags = 0;
    if (IsShortLoudSoundEnded(micInput) != 0) {
        control->mMicFlags |= FIELD_MIC_SHORT_SOUND;
    }
    if (IsLoudSoundSustained(micInput) != 0) {
        control->mMicFlags |= FIELD_MIC_LONG_SOUND;
    }
    if ((control->mFlags & FIELD_FLAG_HEARING) != 0 && control->mStep == FIELD_STEP_MAIN) {
        control->mHeardIndex = FIELD_HEARD_NONE;
        if (control->mNextHeardIndex != FIELD_HEARD_NONE) {
            replayed = FALSE;
            if (control->mNextHeardIndex == FIELD_HEARD_TRICK_LESSON) {
                if (StartDogTrickLesson(GetDogObject(GetSelectedDogIndex()))) {
                    control->mHeardIndex = control->mNextHeardIndex;
                    control->mHeardReaction = control->mNextHeardReaction;
                    control->mHeardDogMask = control->mNextHeardDogMask;
                    replayed = TRUE;
                }
            } else {
                control->mHeardIndex = control->mNextHeardIndex;
                control->mHeardReaction = control->mNextHeardReaction;
                control->mHeardDogMask = control->mNextHeardDogMask;
                replayed = TRUE;
            }
            if (replayed) {
                control->mNextHeardIndex = FIELD_HEARD_NONE;
                control->mNextHeardReaction = 0;
                control->mNextHeardDogMask = 0;
            }
        } else {
            UpdateHeardInput(control);
        }
    }
    if (control->mGuestStayTimer >= 0) {
        control->mGuestStayTimer--;
        if (control->mGuestStayTimer == 0) {
            control->mGuestStayTimer = FIELD_TIMER_EXPIRED;
            control->mPendingRequest = 2;
        }
    }
    if (control->mLeaveTimer >= 0) {
        control->mLeaveTimer--;
        if (control->mLeaveTimer == 0) {
            control->mLeaveTimer = FIELD_TIMER_EXPIRED;
        }
    }
    if (control->mItemButtonTimer > 0) {
        control->mItemButtonTimer--;
    }
    switch (control->mState) {
        case FIELD_STATE_TITLE:
            UpdateTitleFieldState(control);
            break;
        case FIELD_STATE_HOME:
            UpdateHomeFieldState(control);
            break;
        case FIELD_STATE_MAIN_MENU:
            UpdateMainMenuState(control);
            break;
        case FIELD_STATE_ITEM_LIST:
            UpdateItemListState(control);
            break;
        case FIELD_STATE_ITEM_USE:
            UpdateItemUseState(control);
            break;
        case FIELD_STATE_DOG_INFO:
            UpdateDogInfoFieldState(control);
            break;
        case FIELD_STATE_OPTION_TOP:
            UpdateOptionTopFieldState(control);
            break;
        case FIELD_STATE_OWNER_INFO:
            UpdateOwnerInfoFieldState(control);
            break;
        case FIELD_STATE_NAME_ENTRY:
            UpdateNameEntryFieldState(control);
            break;
        case FIELD_STATE_COMMENT_ENTRY:
            UpdateCommentEntryFieldState(control);
            break;
        case FIELD_STATE_MAP:
            UpdateMapFieldState(control);
            break;
        case FIELD_STATE_COMPE_SELECT:
            UpdateCompeSelectState(control);
            break;
        case FIELD_STATE_SAVE_CONFIRM:
            UpdateSaveConfirmFieldState(control);
            break;
        case FIELD_STATE_LEAVE_CONFIRM:
            UpdateLeaveConfirmFieldState(control);
            break;
        case FIELD_STATE_NEW_ITEM:
            UpdateNewItemFieldState(control);
            break;
        case FIELD_STATE_VOICE_MESSAGE:
            UpdateVoiceMessageFieldState(control);
            break;
        case FIELD_STATE_TUTORIAL:
            UpdateTutorialFieldState(control);
            break;
        case FIELD_STATE_TUTORIAL_KEYBOARD:
            UpdateTutorialKeyboardFieldState(control);
            break;
        case FIELD_STATE_TUTORIAL_PRACTICE:
            UpdateTutorialPracticeFieldState(control);
            break;
        case FIELD_STATE_TRICK_LEARNED:
            UpdateTrickLearnedFieldState(control);
            break;
        case FIELD_STATE_TRICK_NAME_ENTRY:
            UpdateTrickNameEntryFieldState(control);
            break;
        case FIELD_STATE_TRICK_NAME_RETRY:
            UpdateTrickNameRetryFieldState(control);
            break;
        case FIELD_STATE_TRICK_NAME_CONFIRM:
            UpdateTrickNameConfirmFieldState(control);
            break;
        case FIELD_STATE_TRICK_NAMED:
            UpdateTrickNamedFieldState(control);
            break;
        case FIELD_STATE_DISC_DOG_COMPE:
            UpdateDiscDogCompeState(control);
            break;
        case FIELD_STATE_AGILITY_WAIT:
            UpdateAgilityWaitFieldState(control);
            break;
        case FIELD_STATE_AGILITY_RUN:
            UpdateAgilityRunFieldState(control);
            break;
        case FIELD_STATE_AGILITY_END:
            UpdateAgilityEndFieldState(control);
            break;
        case FIELD_STATE_DOG_SHOW:
            UpdateDogShowFieldState(control);
            break;
        case 0x1f:
            UpdateNoMainFieldState31(control);
            break;
        case 0x20:
            UpdateNoMainFieldState32(control);
            break;
        case FIELD_STATE_DOG_SELECT:
            UpdateDogSelectState(control);
            break;
        case FIELD_STATE_SCRIPT:
            UpdateScriptState(control);
            break;
        case FIELD_STATE_NET_CONNECT:
            UpdateNetConnectFieldState(control);
            break;
        case FIELD_STATE_BATH:
            UpdateBathFieldState(control);
            break;
        case FIELD_STATE_BRUSHING:
            UpdateBrushingFieldState(control);
            break;
        case FIELD_STATE_WALK_ROUTE:
            UpdateWalkRouteFieldState(control);
            break;
        case FIELD_STATE_WALK_ROUTE_CONFIRM:
            UpdateWalkRouteConfirmFieldState(control);
            break;
        case FIELD_STATE_WALK_MAP:
            UpdateWalkMapFieldState(control);
            break;
        case FIELD_STATE_WALK_RETURN:
            UpdateWalkReturnFieldState(control);
            break;
        case FIELD_STATE_WALK_MEET:
            UpdateWalkMeetFieldState(control);
            break;
        case FIELD_STATE_NET_ITEM_ASK:
            UpdateNetItemAskFieldState(control);
            break;
        case FIELD_STATE_NET_ITEM_PICK:
            UpdateNetItemPickFieldState(control);
            break;
        case FIELD_STATE_NONE:
        case 0x25:
        case FIELD_STATE_IDLE:
            break;
    }
    if ((control->mFlags & FIELD_FLAG_DOG_ITEM_CHECK) != 0) {
        UpdateDogItemInUse(control);
    }
    if (control->mTouchPosEnabled) {
        Vec3 rightAxis;
        Vec3 upAxis;
        Vec3 backAxis;
        Vec3 leftEdge;
        Vec3 rightEdge;
        Vec3 frontPoint;
        Vec3 leftLimit;
        Vec3 rightLimit;
        Vec3 planeOffset;
        Vec3 leftOver;
        Vec3 rightOver;
        Vec3 viewDir;
        Vec3 forward;
        Vec3 side;
        struct DogObject *frontDogs[3];

        GetCameraAxes(&rightAxis, &upAxis, &backAxis);
        control->mPrevTouchPos = control->mTouchPos;
        pixelScale = MUL_FIXED12_ROUNDED_S64(
            MUL_FIXED12_ROUNDED_S64(DivideUnlessZero(camera->mCamera.mFovSin, camera->mCamera.mFovCos), 0x6018), 0x2b);
        AddScaledVec3(-0x6018, &backAxis, &control->mCamera->mCamera.mPos, &control->mTouchPos);
        rightEdge = control->mTouchPos;
        leftEdge = rightEdge;
        AddScaledVec3(pixelScale * touchOffset->mX, &rightAxis, &control->mTouchPos, &control->mTouchPos);
        AddScaledVec3(pixelScale * touchOffset->mY, &upAxis, &control->mTouchPos, &control->mTouchPos);
        GetFieldCameraPos(&viewDir);
        if (control->mLastFrontOrder != -1) {
            u16 yaw;
            s32 planeDistance;

            yaw = FX_Atan2Idx(-viewDir.x, -viewDir.z);
            forward.x = SIN_OF_ANGLE(yaw);
            forward.y = 0;
            forward.z = COS_OF_ANGLE(yaw);
            side.x = -forward.z;
            side.y = 0;
            side.z = forward.x;
            planeDistance = 0x2008 - gField->mRadius;
            planeOffset.x = MUL_FIXED12_ROUNDED_S64(forward.x, planeDistance);
            planeOffset.y = MUL_FIXED12_ROUNDED_S64(forward.y, planeDistance);
            planeOffset.z = MUL_FIXED12_ROUNDED_S64(forward.z, planeDistance);
            GetTouchPointFacingCamera(control, &frontPoint, &planeOffset);
            AddScaledVec3(pixelScale * -0x7f, &side, &leftEdge, &leftEdge);
            AddScaledVec3(pixelScale * 0x80, &side, &rightEdge, &rightEdge);
            ComputeLinePlanePoint(&leftLimit, &viewDir, &leftEdge, &planeOffset, &forward);
            ComputeLinePlanePoint(&rightLimit, &viewDir, &rightEdge, &planeOffset, &forward);
            for (i = 0; i < 3; i++) {
                control->mFrontPos[i] = frontPoint;
            }
            for (i = 0; i < 3; i++) {
                if (control->mFrontOrder[i] != -1) {
                    frontDogs[control->mFrontOrder[i]] = GetDogObject(i);
                }
            }
            switch (control->mLastFrontOrder) {
                case 1:
                    AddScaledVec3(-GetDogCollisionRadius(frontDogs[0]), &side, &frontPoint, &control->mFrontPos[0]);
                    AddScaledVec3(GetDogCollisionRadius(frontDogs[1]), &side, &frontPoint, &control->mFrontPos[1]);
                    break;
                case 2: {
                    struct DogObject *middleDog = frontDogs[1];

                    AddScaledVec3(-(GetDogCollisionRadius(frontDogs[0]) + GetDogCollisionRadius(middleDog)), &side,
                                  &frontPoint, &control->mFrontPos[0]);
                    AddScaledVec3(GetDogCollisionRadius(frontDogs[2]) + GetDogCollisionRadius(middleDog), &side,
                                  &frontPoint, &control->mFrontPos[2]);
                    break;
                }
            }
            AddScaledVec3(-GetDogCollisionRadius(frontDogs[0]), &side, &control->mFrontPos[0], &leftOver);
            AddScaledVec3(GetDogCollisionRadius(frontDogs[control->mLastFrontOrder]), &side,
                          &control->mFrontPos[control->mLastFrontOrder], &rightOver);
            leftOver.x -= leftLimit.x;
            leftOver.z -= leftLimit.z;
            rightOver.x -= rightLimit.x;
            rightOver.z -= rightLimit.z;
            if (MUL_FIXED12_ROUNDED_S64(leftOver.x, side.x) + MUL_FIXED12_ROUNDED_S64(leftOver.z, side.z) < 0) {
                for (i = 0; i <= control->mLastFrontOrder; i++) {
                    control->mFrontPos[i].x -= leftOver.x;
                    control->mFrontPos[i].z -= leftOver.z;
                }
            }
            if (MUL_FIXED12_ROUNDED_S64(rightOver.x, side.x) + MUL_FIXED12_ROUNDED_S64(rightOver.z, side.z) > 0) {
                for (i = 0; i <= control->mLastFrontOrder; i++) {
                    control->mFrontPos[i].x -= rightOver.x;
                    control->mFrontPos[i].z -= rightOver.z;
                }
            }
        }
        if (control->mTouchTimer != 0) {
            control->mFrontViewPos = frontPoint;
        } else {
            control->mFrontViewPos = control->mCamera->mCamera.mPos;
        }
    }
    {
        Vec3 movement;

        VEC_Subtract(&control->mTouchPos, &control->mPrevTouchPos, &movement);
        UpdateMoveLevel(&control->mMoveLevel, &movement, 0, control->mHeardIndex != FIELD_HEARD_NONE, 0);
    }
    control->mLearnedDogIndex = -1;
    control->mLearnedTrickIndex = -1;
}

struct FieldControl *CreateFieldControl(void *heap, s32 unused) {
    struct FieldControl *control;
    s16 i;
    s16 j;
    struct ItemEntry *item;
    BOOL netFlag;
    BOOL hasNetItem;
    u32 dogState;

    control = HeapAlloc(heap, 0x144);
    InitObjectNode(&control->mNode, NODE_KIND_OTHER);
    SetNodeUpdateCallback(&control->mNode, UpdateFieldControl);
    control->mCamera = GetFieldCamera();
    control->mFlags = 0;
    control->mDogItemUse = 0;
    control->mState = FIELD_STATE_HOME;
    control->mNextState = FIELD_STATE_NONE;
    control->mRunStep = 0;
    control->mLeaveScreens = 0;
    control->mStep = FIELD_STEP_ENTER;
    control->mStateFrames = 0;
    control->mHeardIndex = FIELD_HEARD_NONE;
    control->mHeardReaction = 0;
    control->mHeardDogMask = 0;
    control->mNextHeardIndex = FIELD_HEARD_NONE;
    control->mNextHeardReaction = 0;
    control->mNextHeardDogMask = 0;
    control->mRecentHeardDogMask = 0;
    control->mRecentHeardTimer = 0;
    control->mInputCallback = GetButtonInput;
    control->mCanHearCallback = CanNeverHear;
    control->mMoveLevel = 0;
    control->mUnk_54 = 0;
    control->mTotalPoints = 0;
    control->mCatchKind = -2;
    control->mThrowCount = 0;
    control->mCatchPoints = 0;
    control->mIsDiscThrown = FALSE;
    control->mThrowDistance = 0;
    control->mFaultPoints = 0;
    control->mNextObstacleOrder = 0;
    control->mCourseFrames = -1;
    control->mCourseResult = AGILITY_END_NONE;
    control->mTouchPosEnabled = TRUE;
    control->mPickedDogIndex = -1;
    control->mItemButtonTimer = 0;
    control->mItemLoadState = FIELD_ITEM_LOAD_NONE;
    control->mItemCreateRequested = FALSE;
    control->mItemIndex = 0;
    control->mItemId = ITEM_KIND_NONE;
    control->mSavedItemId = -1;
    control->mPrevState = FIELD_STATE_NONE;
    ResetTouchState(&control->mTouch);
    control->mTouchFlags = 0;
    control->mUnk_b6 = -1;
    control->mTouchTimer = 0;
    control->mNoInputFrames = 0;
    for (i = 0; i < 3; i++) {
        control->mTouchHistory[i].mX = 0;
        control->mTouchHistory[i].mY = 0;
    }
    control->mTouchMoveX = 0;
    control->mTouchMoveY = 0;
    control->mMicFlags = 0;
    control->mTouchPos.x = 0;
    control->mTouchPos.y = 0;
    control->mTouchPos.z = 0;
    control->mPrevTouchPos.x = 0;
    control->mPrevTouchPos.y = 0;
    control->mPrevTouchPos.z = 0;
    for (j = 0; j < 3; j++) {
        control->mFrontOrder[j] = -1;
        control->mFrontPos[j].x = 0;
        control->mFrontPos[j].y = 0;
        control->mFrontPos[j].z = 0;
    }
    control->mLastFrontOrder = -1;
    control->mFrontViewPos.x = 0;
    control->mFrontViewPos.y = 0;
    control->mFrontViewPos.z = 0;
    control->mExitCode = FIELD_EXIT_NONE;
    control->mNewItemStep = NEW_ITEM_STEP_WAIT_DOG;
    control->mNewItem.mKind = -1;
    control->mNewItem.mItemId = -1;
    control->mWalkMeetStep = WALK_MEET_STEP_START;
    control->mMeetResult = 3;
    control->mServings = 0;
    control->mLearnedDogIndex = -1;
    control->mLearnedTrickIndex = -1;
    control->mNamedDogIndex = -1;
    control->mNamedTrickIndex = -1;
    control->mLessonResult = 0;
    control->mTutorialStep = TUTORIAL_STEP_NONE;
    control->mTutorialEventKind = TUTORIAL_EVENT_NONE;
    control->mTutorialDogIndex = -1;
    control->mTutorialTrickIndex = -1;
    dogState = GetDog(0)->mSettleProgress;
    if (GetTutorialStage() < 1 && dogState >= 3 && dogState <= 4) {
        control->mMessageTimer = 0x708;
        control->mTutorialTimer = 0x2a30;
    } else {
        control->mMessageTimer = FIELD_TIMER_OFF;
        control->mTutorialTimer = -1;
    }
    control->mTutorialDogAction = 0;
    control->mPendingMessage.mFileIndex = FIELD_MESSAGE_FILE_NONE;
    control->mPendingMessage.mIsMainScreen = FALSE;
    control->mPendingMessage.mMessageId = FIELD_MESSAGE_ID_NONE;
    control->mGuestStayTimer = FIELD_TIMER_OFF;
    control->mLeaveTimer = FIELD_TIMER_OFF;
    control->mPendingRequest = NULL;
    control->mUnlockItem = NULL;
    control->mUnlock = NULL;
    switch (gFieldSetup->mMode) {
        case FIELD_MODE_HOME:
            control->mFlags |= FIELD_FLAG_TOUCH;
            control->mFlags |= FIELD_FLAG_DOG_ITEM_CHECK;
            control->mFlags |= FIELD_FLAG_HEARING;
            control->mCanHearCallback = CanHearAndSetSampling;
            if (gIsTitlePending) {
                control->mState = FIELD_STATE_TITLE;
                RequestTitleScene();
            } else {
                switch (gFieldSetup->mLastActivity) {
                    case LAST_ACTIVITY_TRAINING_BOOK:
                        item = FindItem(0, gFieldSetup->mListItemId);
                        control->mState = FIELD_STATE_ITEM_LIST;
                        RequestItemListScene(item->mCategory, gFieldSetup->mListItemId);
                        break;
                    case LAST_ACTIVITY_BATH:
                    case LAST_ACTIVITY_BRUSHING:
                        if (GetLastActivityDogSlot() >= 0) {
                            control->mState = FIELD_STATE_HOME;
                            RequestHomeScene();
                        } else {
                            item = FindItem(0, gFieldSetup->mListItemId);
                            control->mState = FIELD_STATE_ITEM_LIST;
                            RequestItemListScene(item->mCategory, gFieldSetup->mListItemId);
                        }
                        break;
                    case LAST_ACTIVITY_NORMAL_SHOP:
                    case LAST_ACTIVITY_RECYCLE_SHOP:
                        control->mState = FIELD_STATE_MAP;
                        reg_GX_POWCNT |= 0x8000;
                        RequestMapScene();
                        ResetKeepButtons();
                        break;
                    case LAST_ACTIVITY_KENNEL:
                    case LAST_ACTIVITY_DOG_HOTEL:
                        if (gFieldSetup->mIsActivityDone) {
                            control->mState = FIELD_STATE_HOME;
                            RequestHomeScene();
                        } else {
                            control->mState = FIELD_STATE_MAP;
                            reg_GX_POWCNT |= 0x8000;
                            RequestMapScene();
                            ResetKeepButtons();
                        }
                        break;
                    case LAST_ACTIVITY_REFORM_SHOP:
                        if (IsInteriorOrderPending()) {
                            control->mState = FIELD_STATE_HOME;
                            RequestHomeScene();
                        } else {
                            control->mState = FIELD_STATE_MAP;
                            reg_GX_POWCNT |= 0x8000;
                            RequestMapScene();
                            ResetKeepButtons();
                        }
                        break;
                    case LAST_ACTIVITY_DISC_DOG:
                    case LAST_ACTIVITY_AGILITY:
                    case LAST_ACTIVITY_DOG_SHOW:
                        if (GetLastActivityDogSlot() >= 0) {
                            control->mState = FIELD_STATE_HOME;
                            RequestHomeScene();
                        } else {
                            control->mState = FIELD_STATE_COMPE_SELECT;
                            reg_GX_POWCNT |= 0x8000;
                            RequestCompeSelectScene();
                            ResetKeepButtons();
                        }
                        break;
                    case LAST_ACTIVITY_WALK:
                    case LAST_ACTIVITY_NET_PLAY:
                        if (GetLastActivityDogSlot() >= 0) {
                            control->mState = FIELD_STATE_HOME;
                            RequestHomeScene();
                        } else {
                            control->mState = FIELD_STATE_MAIN_MENU;
                            reg_GX_POWCNT |= 0x8000;
                            RequestMainMenuScene();
                            ResetKeepButtons();
                        }
                        break;
                    default:
                        control->mState = FIELD_STATE_HOME;
                        RequestHomeScene();
                        break;
                }
            }
            switch (gFieldSetup->mLastActivity) {
                case LAST_ACTIVITY_WALK:
                    if (GetLastActivityDogSlot() >= 0) {
                        control->mPendingMessage.mFileIndex = MESSAGE_FILE_MAIN;
                        control->mPendingMessage.mIsMainScreen = FALSE;
                        control->mPendingMessage.mMessageId = FIELD_MESSAGE_ID_AFTER_WALK;
                    }
                    break;
                case LAST_ACTIVITY_DISC_DOG:
                case LAST_ACTIVITY_AGILITY:
                case LAST_ACTIVITY_DOG_SHOW:
                    if (GetLastActivityDogSlot() >= 0) {
                        control->mPendingMessage.mFileIndex = MESSAGE_FILE_MAIN;
                        control->mPendingMessage.mIsMainScreen = FALSE;
                        control->mPendingMessage.mMessageId = FIELD_MESSAGE_ID_AFTER_COMPE;
                    }
                    break;
                case LAST_ACTIVITY_BATH:
                case LAST_ACTIVITY_BRUSHING:
                    if (GetLastActivityDogSlot() >= 0) {
                        if (gFieldSetup->mStat7 >= 0x2329) {
                            control->mPendingMessage.mFileIndex = MESSAGE_FILE_MAIN;
                            control->mPendingMessage.mIsMainScreen = FALSE;
                            control->mPendingMessage.mMessageId = FIELD_MESSAGE_ID_AFTER_GROOMING_TOP;
                        } else if (gFieldSetup->mStat7 >= 0x1771) {
                            control->mPendingMessage.mFileIndex = MESSAGE_FILE_MAIN;
                            control->mPendingMessage.mIsMainScreen = FALSE;
                            control->mPendingMessage.mMessageId = FIELD_MESSAGE_ID_AFTER_GROOMING_HIGH;
                        } else if (gFieldSetup->mStat7 >= 0xbb9) {
                            control->mPendingMessage.mFileIndex = MESSAGE_FILE_MAIN;
                            control->mPendingMessage.mIsMainScreen = FALSE;
                            control->mPendingMessage.mMessageId = FIELD_MESSAGE_ID_AFTER_GROOMING_MIDDLE;
                        } else if (gFieldSetup->mStat7 >= 1) {
                            control->mPendingMessage.mFileIndex = MESSAGE_FILE_MAIN;
                            control->mPendingMessage.mIsMainScreen = FALSE;
                            control->mPendingMessage.mMessageId = FIELD_MESSAGE_ID_AFTER_GROOMING_LOW;
                        }
                    }
                    break;
                case LAST_ACTIVITY_NET_PLAY:
                    if (GetLastActivityDogSlot() >= 0 && gFieldSetup->mIsNetPlayed == TRUE) {
                        control->mPendingMessage.mFileIndex = MESSAGE_FILE_MAIN;
                        control->mPendingMessage.mIsMainScreen = FALSE;
                        control->mPendingMessage.mMessageId = FIELD_MESSAGE_ID_AFTER_NET_PLAY;
                    }
                    break;
                case LAST_ACTIVITY_NONE:
                    if (gInteriorNoticePending) {
                        control->mPendingMessage.mFileIndex = MESSAGE_FILE_MAIN;
                        control->mPendingMessage.mIsMainScreen = FALSE;
                        control->mPendingMessage.mMessageId = FIELD_MESSAGE_ID_INTERIOR_NOTICE;
                        gInteriorNoticePending = FALSE;
                    }
                    break;
            }
            break;
        case FIELD_MODE_NET_PLAY:
            control->mFlags |= FIELD_FLAG_TOUCH;
            control->mFlags |= FIELD_FLAG_DOG_ITEM_CHECK;
            control->mFlags |= FIELD_FLAG_HEARING;
            control->mCanHearCallback = CanHearAndSetSampling;
            control->mState = FIELD_STATE_HOME;
            control->mGuestStayTimer = FIELD_TIMER_ARMED;
            if (!HasNetPartnerItem()) {
                control->mPendingMessage.mFileIndex = MESSAGE_FILE_MAIN;
                control->mPendingMessage.mIsMainScreen = FALSE;
                control->mPendingMessage.mMessageId = FIELD_MESSAGE_ID_NO_PARTNER_ITEM;
            } else {
                SetBringingDogReadyIfNone((s8) gFieldSetup->mGuestDogIndex);
            }
            netFlag = gFieldWork->mNetArgs ? gFieldWork->mNetArgs->mHasVoice : FALSE;
            if (netFlag) {
                control->mPendingRequest = 1;
            }
            break;
        case FIELD_MODE_WALK_PARK:
            control->mFlags |= FIELD_FLAG_TOUCH;
            control->mFlags |= FIELD_FLAG_DOG_ITEM_CHECK;
            control->mFlags |= FIELD_FLAG_HEARING;
            control->mCanHearCallback = CanHearAndSetSampling;
            control->mLeaveTimer = FIELD_TIMER_ARMED;
            control->mState = FIELD_STATE_HOME;
            control->mPendingMessage.mFileIndex = MESSAGE_FILE_MAIN;
            control->mPendingMessage.mIsMainScreen = FALSE;
            control->mPendingMessage.mMessageId = FIELD_MESSAGE_ID_WALK_PARK;
            break;
        case FIELD_MODE_KENNEL_HOME:
            control->mFlags |= FIELD_FLAG_TOUCH;
            control->mFlags |= FIELD_FLAG_DOG_ITEM_CHECK;
            control->mFlags |= FIELD_FLAG_HEARING;
            control->mCanHearCallback = CanHearAndSetSampling;
            control->mState = FIELD_STATE_HOME;
            control->mPendingMessage.mFileIndex = MESSAGE_FILE_MAIN;
            control->mPendingMessage.mIsMainScreen = FALSE;
            control->mPendingMessage.mMessageId = FIELD_MESSAGE_ID_KENNEL_HOME;
            break;
        case FIELD_MODE_EVENT_DOG:
            control->mFlags |= FIELD_FLAG_TOUCH;
            control->mFlags |= FIELD_FLAG_DOG_ITEM_CHECK;
            control->mFlags |= FIELD_FLAG_HEARING;
            control->mCanHearCallback = CanAlwaysHear;
            control->mState = FIELD_STATE_TUTORIAL;
            switch (gFieldSetup->mEventKind) {
                case TUTORIAL_EVENT_NAMING:
                    control->mTutorialStep = TUTORIAL_STEP_NAMING_START;
                    control->mTutorialDogIndex = gFieldSetup->mDogIndex;
                    if (GetDog(control->mTutorialDogIndex)->mName[0] != 0) {
                        control->mPendingMessage.mFileIndex = MESSAGE_FILE_MAIN;
                        control->mPendingMessage.mIsMainScreen = FALSE;
                        control->mPendingMessage.mMessageId = 0xc45;
                    } else {
                        control->mPendingMessage.mFileIndex = MESSAGE_FILE_MAIN;
                        control->mPendingMessage.mIsMainScreen = FALSE;
                        control->mPendingMessage.mMessageId = 0xc30;
                    }
                    break;
                case TUTORIAL_EVENT_TRICK_LESSON:
                    control->mTutorialStep = TUTORIAL_STEP_TRICK_LESSON_START;
                    control->mTutorialDogIndex = gFieldSetup->mDogIndex;
                    control->mPendingMessage.mFileIndex = MESSAGE_FILE_MAIN;
                    control->mPendingMessage.mIsMainScreen = FALSE;
                    control->mPendingMessage.mMessageId = 0xc4e;
                    break;
            }
            break;
        case FIELD_MODE_WALK_MEET:
            control->mCanHearCallback = CanAlwaysHear;
            control->mState = FIELD_STATE_WALK_MEET;
            reg_GX_POWCNT &= ~0x8000;
            break;
        case 15:
            control->mFlags |= FIELD_FLAG_TOUCH;
            control->mState = FIELD_STATE_HOME;
            break;
        case FIELD_MODE_DOG_SELECT:
            control->mDogItemUse = 0;
            control->mState = FIELD_STATE_DOG_SELECT;
            break;
        case FIELD_MODE_DISC_DOG_COMPE:
            control->mFlags |= FIELD_FLAG_DISC_POINTS;
            control->mDogItemUse = 2;
            InitDiscDogCompeState(control);
            control->mInputCallback = GetFieldTapInput;
            control->mCanHearCallback = CanHearInDiscDogRound;
            break;
        case FIELD_MODE_AGILITY:
            control->mDogItemUse = 0;
            control->mInputCallback = GetFieldTapInput;
            reg_GX_POWCNT &= ~0x8000;
            if (gFieldWork->mCompeClass != CONTEST_CLASS_NONE) {
                control->mState = FIELD_STATE_AGILITY_WAIT;
            } else {
                control->mState = FIELD_STATE_AGILITY_RUN;
                control->mLeaveTimer = FIELD_TIMER_ARMED;
                SetAgiMapVisible(1);
                control->mPendingMessage.mFileIndex = MESSAGE_FILE_AGILITY;
                control->mPendingMessage.mIsMainScreen = TRUE;
                control->mPendingMessage.mMessageId = FIELD_MESSAGE_ID_AGILITY_MAP;
            }
            break;
        case FIELD_MODE_DOG_SHOW:
            control->mFlags |= FIELD_FLAG_HEARING;
            control->mDogItemUse = 0;
            control->mState = FIELD_STATE_DOG_SHOW;
            control->mInputCallback = GetFieldTapInput;
            control->mCanHearCallback = CanHearInDogShowRound;
            reg_GX_POWCNT &= ~0x8000;
            break;
        l1:
            if (unused != 0) {
                break;
            }
            break;
        case FIELD_MODE_COMPE_END:
            control->mDogItemUse = 2;
            control->mState = FIELD_STATE_IDLE;
            reg_GX_POWCNT &= ~0x8000;
            goto l1;
        case FIELD_MODE_NET_CONNECT:
            control->mDogItemUse = 0;
            control->mState = FIELD_STATE_NET_CONNECT;
            hasNetItem = FALSE;
            if (gFieldWork->mNetArgs != NULL && gFieldWork->mNetArgs->mItem.mKind != -1) {
                hasNetItem = TRUE;
            }
            if (hasNetItem) {
                control->mItemId = ITEM_KIND_ITEM_BOX_B;
                if (control->mItemId != ITEM_KIND_NONE) {
                    if (control->mItemLoadState == FIELD_ITEM_LOAD_NONE) {
                        control->mItemLoadState = FIELD_ITEM_LOAD_PENDING;
                    } else {
                        RequestFieldItemCreate(control);
                    }
                }
            }
            break;
        case FIELD_MODE_NET_ITEM:
            control->mDogItemUse = 0;
            control->mState = FIELD_STATE_NET_ITEM_ASK;
            break;
        case FIELD_MODE_BATH:
            control->mFlags |= FIELD_FLAG_TOUCH;
            control->mDogItemUse = 0;
            control->mState = FIELD_STATE_BATH;
            control->mItemId = ITEM_KIND_SPONGE;
            if (control->mItemId != ITEM_KIND_NONE) {
                if (control->mItemLoadState == FIELD_ITEM_LOAD_NONE) {
                    control->mItemLoadState = FIELD_ITEM_LOAD_PENDING;
                } else {
                    RequestFieldItemCreate(control);
                }
            }
            reg_GX_POWCNT &= ~0x8000;
            break;
        case FIELD_MODE_BRUSHING:
            control->mFlags |= FIELD_FLAG_TOUCH;
            control->mDogItemUse = 2;
            control->mState = FIELD_STATE_BRUSHING;
            control->mItemId = gFieldSetup->mItemId;
            if (control->mItemId != ITEM_KIND_NONE) {
                if (control->mItemLoadState == FIELD_ITEM_LOAD_NONE) {
                    control->mItemLoadState = FIELD_ITEM_LOAD_PENDING;
                } else {
                    RequestFieldItemCreate(control);
                }
            }
            reg_GX_POWCNT &= ~0x8000;
            break;
        case FIELD_MODE_WALK:
            control->mFlags |= FIELD_FLAG_DOG_ITEM_CHECK;
            control->mCanHearCallback = CanAlwaysHear;
            control->mDogItemUse = 0;
            if (gWalkRun->mIsFirstPass) {
                control->mState = FIELD_STATE_WALK_ROUTE;
                OpenMessageWindow(MESSAGE_FILE_WALKING, 0x1f41, NULL, NULL, TRUE);
            } else {
                control->mState = FIELD_STATE_WALK_MAP;
                reg_GX_POWCNT &= ~0x8000;
            }
            break;
        case FIELD_MODE_KENNEL:
            control->mDogItemUse = 0;
            control->mState = FIELD_STATE_IDLE;
            break;
        case FIELD_MODE_DOG_HOTEL:
            control->mDogItemUse = 0;
            control->mState = FIELD_STATE_IDLE;
            break;
        case 0x8005:
            control->mDogItemUse = 0;
            control->mState = FIELD_STATE_IDLE;
            break;
        case FIELD_MODE_KENNEL_INTRO:
            control->mState = FIELD_STATE_IDLE;
            break;
        case FIELD_MODE_COMPE_LOGO:
            control->mState = FIELD_STATE_IDLE;
            break;
    }
    gFieldControl = control;
    SetDebugMonitorCallback(9, GetOwnerProfileWrapper);
    return control;
}

BOOL gInteriorNoticePending;

struct FieldControl **ClearFieldControlPointer(void) {
    gFieldControl = NULL;
    return &gFieldControl;
}

struct OwnedItem *GetItemSlotWrapper(s32 index) {
    return GetItemSlot(index);
}

struct FieldControl *gFieldControl;

void OpenPendingFieldMessage(struct FieldControl *control) {
    struct PendingMessage *message;
    s32 file;

    message = &control->mPendingMessage;
    file = control->mPendingMessage.mFileIndex;
    if (file == FIELD_MESSAGE_FILE_NONE) {
        return;
    }
    if (message->mIsMainScreen) {
        OpenMessageWindow(file, message->mMessageId, NULL, GetFieldMessageInsert, TRUE);
    } else {
        OpenMessageWindow(file, message->mMessageId, NULL, GetFieldMessageInsert, NULL);
    }
    message->mFileIndex = FIELD_MESSAGE_FILE_NONE;
    message->mIsMainScreen = FALSE;
    message->mMessageId = FIELD_MESSAGE_ID_NONE;
}

BOOL IsAnyDogPresent(void) {
    BOOL found;
    s16 i;
    void *dog;

    found = FALSE;
    for (i = 0; i < 3; i++) {
        dog = GetDogObject(i);
        if (dog != NULL && GetDogAbsentBit(dog) == DOG_FLAG_NONE) {
            found = TRUE;
            break;
        }
    }
    return found;
}

void UpdateFieldMessageTimer(struct FieldControl *control) {
    s32 timer;

    timer = control->mMessageTimer;
    if (timer < 0) {
        return;
    }
    if (gMessageWindow->mState != MESSAGE_WINDOW_STATE_CLOSED) {
        return;
    }
    if (timer > 0) {
        control->mMessageTimer = timer - 1;
    }
    if (control->mMessageTimer != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc44, NULL, GetFirstDogMessageInsert, NULL);
    } else {
        OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc44, 0, GetFirstDogMessageInsert, TRUE);
    }
    control->mMessageTimer = 0x708;
}

BOOL TryLeaveIdleField(struct FieldControl *control) {
    s32 leaving;

    leaving = 0;
    if (control->mNoKeyTouchFrames >= 0x2a30) {
        control->mStep = FIELD_STEP_END_FIELD;
        control->mStateFrames = leaving;
        control->mExitCode = FIELD_EXIT_HOME;
        leaving = 1;
    }
    return leaving;
}

s32 GetDiscThrowDistance(void) {
    struct FieldControl *control;
    s32 itemIndex;
    struct Field *field;
    s32 fieldRadius;
    struct ItemObject *item;
    s32 distance;
    Vec3 itemPos;
    enum { NO_THROW_DISTANCE } noDistance;

    control = gFieldControl;
    if (control->mCatchKind == -2) {
        itemIndex = control->mItemIndex;
        field = gField;
        fieldRadius = field->mRadius;
        noDistance = NO_THROW_DISTANCE;
        item = GetItemOrNull_inline(itemIndex);
        if (!item) {
            return noDistance;
        }
        if (item->mStatus.mState == ITEM_STATE_DRAG) {
            return noDistance;
        }
        itemPos = item->mMotion.mPos;
        distance = fieldRadius + field->mOffsetZ - itemPos.z;
        if (distance < 0) {
            distance = 0;
        }
        return distance;
    }
    return control->mThrowDistance;
}

s32 ComputeDiscCatchPoints(s32 catchKind, s32 *rankOut, s32 *distanceOut) {
    struct Field *field;
    s32 itemIndex;
    s16 points;
    s32 distance;
    s32 fieldRadius;
    struct ItemObject *item;
    s32 rank;
    s32 bonus;
    Vec3 itemPos;

    field = gField;
    itemIndex = gFieldControl->mItemIndex;
    points = 0;
    distance = 0;
    fieldRadius = field->mRadius;
    if (itemIndex < 0 || gItemManager->mItemCount <= itemIndex) {
        item = NULL;
    } else {
        item = gItemManager->mItems[itemIndex];
    }
    if (item && item->mStatus.mState != ITEM_STATE_DRAG) {
        itemPos = item->mMotion.mPos;
        distance = fieldRadius + field->mOffsetZ - itemPos.z;
        if (distance < 0) {
            distance = 0;
        }
    }
    *distanceOut = distance;
    if (distance >= 0x5a000) {
        rank = 5;
    } else if (distance >= 0x46000) {
        rank = 4;
    } else if (distance >= 0x32000) {
        rank = 3;
    } else if (distance >= 0x1e000) {
        rank = 2;
    } else if (distance >= 0xa000) {
        rank = 1;
    } else {
        rank = 0;
    }
    if (rank > 0) {
        bonus = 0;
        if (catchKind >= 2) {
            bonus = 1;
        }
        points = bonus + ((rank - 1 << 1) + 1);
    }
    *rankOut = rank;
    return points;
}
