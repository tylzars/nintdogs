#include "Field/kennel_intro_states.h"
#include "Field/field_item_return.h"
#include "System/game_heap_helpers.h"
#include "Input/key_state_and_streams.h"
#include "Sound/sound_effect_players.h"
#include "Camera/field_camera_control.h"
#include "Save/trick_and_item_records.h"
#include "Field/field_state_entry.h"
#include "Field/field_item_load_request.h"
#include "Contest/disc_contest_results.h"
#include "Menu/kept_button_slides.h"
#include "registers.h"
#include "Item/item_object_manager.h"
#include "System/game_loop_field_setup.h"
#include "Field/field_mode_work.h"
#include "Menu/console_scene_requests.h"
#include "System/startup_and_heap_calls.h"

#define KENNEL_INTRO_STATE_START 0
#define KENNEL_INTRO_STATE_DONE 1
#define KENNEL_INTRO_STATE_CAMERA_PATH 0x100
#define KENNEL_INTRO_STATE_STOP_CAPTURE 0x101
#define KENNEL_INTRO_STATE_OPEN_SCENE 0x102
#define KENNEL_INTRO_STATE_TAPS 0x103
#define KENNEL_INTRO_STATE_SECOND_PATH_WAIT 0x104
#define KENNEL_INTRO_STATE_SECOND_PATH_BEGIN 0x105
#define KENNEL_INTRO_STATE_LEAVE_WAIT 0x106

void UpdateKennelIntroTaps(struct KennelIntroTask *task) {
    s32 tapTimer;

    if ((u16) (gKeyState.mPressed & KEY_MASK_SKIP) != 0) {
        task->mTapCount = 2;
        PlayAreaSound(AREA_SOUND_KENNEL_INTRO_TAP);
    }
    if (task->mTapCount < 2) {
        task->mNoTapFrames++;
        tapTimer = task->mTapTimer;
        if (tapTimer > 0) {
            task->mTapTimer = tapTimer - 1;
        } else {
            task->mTapCount = 0;
        }
        if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0 && task->mTapTimer < 0x23) {
            task->mNoTapFrames = 0;
            task->mTapCount++;
            task->mTapTimer = 0x2d;
            PlaySoundAtTouch();
        }
    } else {
        task->mEndFrames++;
        if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0) {
            PlaySoundAtTouch();
        }
    }
    if (task->mEndFrames < 0x3c) {
        return;
    }
    task->mState = KENNEL_INTRO_STATE_SECOND_PATH_WAIT;
    task->mStateFrames = 0;
    StartKennelFieldAnim();
    StartFieldCapture();
}

void UpdateKennelIntroTask(struct KennelIntroTask *task) {
    switch (task->mState) {
        case KENNEL_INTRO_STATE_START:
            task->mStateFrames++;
            if (task->mStateFrames >= 2) {
                task->mState = KENNEL_INTRO_STATE_CAMERA_PATH;
                task->mStateFrames = 0;
            }
            return;
        case KENNEL_INTRO_STATE_DONE:
            return;
        case KENNEL_INTRO_STATE_CAMERA_PATH:
            if (IsTitleCameraPathDone()) {
                task->mState = KENNEL_INTRO_STATE_STOP_CAPTURE;
                task->mStateFrames = 0;
                return;
            }
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0 && (u16) (gKeyState.mPressed & KEY_MASK_ABXY) == 0) {
                return;
            }
            SkipTitleCameraPath();
            StopAreaSound(AREA_SOUND_KENNEL_INTRO, 0x1e);
            PlayCommonSound(COMMON_SOUND_KENNEL_INTRO_SKIP);
            return;
        case KENNEL_INTRO_STATE_STOP_CAPTURE:
            task->mStateFrames++;
            if (task->mStateFrames < 4) {
                return;
            }
            task->mState = KENNEL_INTRO_STATE_OPEN_SCENE;
            task->mStateFrames = 0;
            StopFieldCapture(1);
            return;
        case KENNEL_INTRO_STATE_OPEN_SCENE:
            task->mStateFrames++;
            if (task->mStateFrames < 2) {
                return;
            }
            task->mState = KENNEL_INTRO_STATE_TAPS;
            task->mStateFrames = 0;
            RequestOpeningScene();
            return;
        case KENNEL_INTRO_STATE_TAPS:
            UpdateKennelIntroTaps(task);
            return;
        case KENNEL_INTRO_STATE_SECOND_PATH_WAIT:
            task->mStateFrames++;
            if (task->mStateFrames < 0x5a) {
                return;
            }
            task->mState = KENNEL_INTRO_STATE_SECOND_PATH_BEGIN;
            task->mStateFrames = 0;
            StartTitleCameraSecondPath();
            return;
        case KENNEL_INTRO_STATE_SECOND_PATH_BEGIN:
            task->mStateFrames++;
            task->mState = KENNEL_INTRO_STATE_LEAVE_WAIT;
            task->mStateFrames = 0;
            return;
        case KENNEL_INTRO_STATE_LEAVE_WAIT:
            task->mStateFrames++;
            if (task->mStateFrames >= 0x1e) {
                task->mState = KENNEL_INTRO_STATE_DONE;
                task->mDone = TRUE;
                task->mNextActivity = 0x13;
            }
            return;
        default:
            return;
    }
}

struct KennelIntroTask *CreateKennelIntroTask(NNSFndHeapHandle heap) {
    struct KennelIntroTask *task;

    task = HeapAlloc(heap, sizeof(struct KennelIntroTask));
    InitFieldModeWork(task);
    task->mKind = 1;
    task->mUpdate = UpdateKennelIntroTask;
    task->mCallback = NopKennelIntroTaskCallback;
    task->mNoTapFrames = 0;
    task->mTapCount = 0;
    task->mTapTimer = 0;
    task->mEndFrames = 0;
    task->mUnk_24 = 0;
    return task;
}

void InitDiscDogCompeState(struct FieldControl *control) {
    control->mDogItemUse = 2;
    control->mState = FIELD_STATE_DISC_DOG_COMPE;
    control->mItemId = RefreshDiscId();
    reg_GX_POWCNT &= ~0x8000;
}

void RequestCurrentItemLoad(void) {
    RequestFieldItemLoad(gFieldControl);
}

void UpdateDiscDogCompeState(struct FieldControl *control) {
    s32 step;
    s32 itemIndex;
    struct ItemObject *item;
    BOOL isThrown;
    s32 throwCount;

    step = control->mStep;
    switch (step) {
        default:
            return;
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            itemIndex = gFieldControl->mItemIndex;
            item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
            if (!item) {
                return;
            }
            isThrown = item->mStatus.mPrevUpdateState == ITEM_STATE_DRAG && item->mStatus.mState == ITEM_STATE_FREE;
            if (isThrown == FALSE) {
                return;
            }
            control->mCatchKind = -2;
            throwCount = control->mThrowCount;
            if (throwCount < 0x3e8) {
                control->mThrowCount = throwCount + 1;
            }
            control->mCatchPoints = 0;
            control->mThrowDistance = 0;
            control->mIsDiscThrown = TRUE;
            SetScriptLine(SCRIPT_LINE_DC_CATCH);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            EnterNextFieldState(control);
            return;
    }
}
