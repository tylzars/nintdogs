#include "Contest/agility_run_states.h"
#include "Walk/walk_map_states.h"
#include "System/game_heap_helpers.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Sound/sound_effect_players.h"
#include "Field/field_frame_loop.h"
#include "Field/field_loading.h"
#include "Field/field_state_entry.h"
#include "Contest/disc_contest_results.h"
#include "Contest/dog_show_result.h"
#include "Contest/dog_show_trick_lists.h"
#include "Contest/contest_panel_cues.h"
#include "Contest/agility_obstacle_lookups.h"
#include "Contest/agility_map_numbers.h"
#include "tick_counter_timer_reservation.h"
#include "Menu/message_window_slides.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_state_control.h"
#include "Sound/music_and_jingles.h"

#pragma explicit_zero_data off

// Gives the three other entrants a random name and a score by class, highest first.
void SetDogShowEntrants(struct CompeFieldArgs *args, s32 dogClass) {
    s16 gap;
    s16 i;
    s16 score;
    struct CompeEntrant *entrant;
    s32 seed;
    s16 nameIds[32];

    seed = OS_GetTick();
    ShuffleIndices(nameIds, 0x20, &seed);
    score = 0;
    switch (dogClass) {
        case 1:
            score = GetRandomBelow_inline(&seed, 0x33) + 0x352;
            break;
        case 2:
            score = GetRandomBelow_inline(&seed, 0x33) + 0x352;
            break;
        case 3:
            score = GetRandomBelow_inline(&seed, 0x33) + 0x352;
            break;
        case 4:
            score = GetRandomBelow_inline(&seed, 0x29) + 0x384;
            break;
        case 5:
            score = GetRandomBelow_inline(&seed, 0x15) + 0x3b6;
            break;
    }
    entrant = args->mEntrants;
    for (i = 0; i < 4; i++) {
        if (i > 0) {
            entrant->mPlace = i;
            entrant->mScore = score;
            entrant->mNpcDogIndex = nameIds[i];
            if (entrant->mPlace == 1) {
                gap = GetRandomBelow_inline(&seed, 3) * 0xa + 0x1e;
            } else {
                gap = GetRandomBelow_inline(&seed, 3) * 0xa + 0x1e;
            }
            score -= gap;
        }
        entrant++;
    }
}

static inline void ResetDogShowFreeTricks_inline(struct DogShowFreeTrick *tricks) {
    s16 i;

    for (i = 0; i < 3; i++) {
        tricks->mTrickId = 0;
        tricks->mTrickVariant = 0;
        tricks->mValue = 0;
        tricks++;
    }
}

void *CreateDogShowModeWork(void *heap, s32 dogClass, struct CompeFieldArgs *args) {
    struct DogShowModeWork *work;
    s16 i;
    s16 judge;
    s16 round;

    work = HeapAlloc(heap, 0x74);
    InitFieldModeWork(work);
    work->mKind = 6;
    work->mUpdateCallback = UpdateDogShowModeWork;
    work->mTimer = 0;
    work->mStartTimer = 0xb4;
    work->mRanking = args;
    if (work->mRanking != NULL) {
        SetDogShowEntrants(work->mRanking, dogClass);
    }
    work->mRoundIndex = 0;
    work->mMatchCount = 0;
    work->mLastTrickId = 0;
    work->mLastTrickVariant = 0;
    work->mHoldFrames = 0;
    work->mMissCount = 0;
    work->mListCount = 0;
    for (i = 0; i < 3; i++) {
        work->mTrickList.mTricks[i] = 0;
    }
    work->mHoldFrameCount = 0;
    work->mHoldTrick = 0;
    work->mValueLimit = 0;
    for (judge = 0; judge < 3; judge++) {
        for (round = 0; round < 5; round++) {
            work->mJudges[judge].mRoundPoints[round] = 0xc8;
            work->mJudgePenalties[judge] = 0;
        }
    }
    ResetDogShowFreeTricks_inline(work->mFreeTricks);
    return work;
}

void StartAgilityRun(void) {
    s32 musicId;

    RequestFieldState(gFieldControl, FIELD_STATE_AGILITY_RUN);
    StartFieldLeave(gFieldControl, FIELD_LEAVE_NONE);
    musicId = GetAgLevelMusicId();
    if (musicId >= 0) {
        PlayMusicEx(musicId, 0x7f, 0);
    }
    OpenAgPoint();
    gFieldControl->mCourseFrames = 0;
}

void UpdateAgilityWaitFieldState(struct FieldControl *control) {
    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            EnterNextFieldState(control);
            return;
    }
}

void UpdateAgilityEndFieldState(struct FieldControl *control) {
    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case FIELD_STEP_MAIN:
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
        default:
            return;
    }
}

// Takes points for faults and checks the obstacle order and the time limit.
void UpdateAgilityRunCourse(struct FieldControl *control) {
    s32 courseEvent;
    s32 obstacleCount;
    s32 obstacleIndex;
    s32 frames;

    if (gConsole->mKeepPressDone == KEEP_PRESS_BACK) {
        RequestFieldState(control, FIELD_STATE_LEAVE_CONFIRM);
        StartFieldLeave(control, FIELD_LEAVE_NONE);
        gFieldControl->mFlags &= ~FIELD_FLAG_TOUCH;
        gFieldControl->mFlags &= ~FIELD_FLAG_HEARING;
        return;
    }
    courseEvent = GetAgilityObstacleResult();
    obstacleCount = GetAgilityObstacleCount();
    switch (courseEvent) {
        case 2:
        case 4:
        case AGILITY_RESULT_SEESAW_FAILED:
        case AGILITY_RESULT_BAR_B_FAILED:
        case AGILITY_RESULT_WRONG_ORDER:
            control->mFaultPoints -= 5;
            if (control->mFaultPoints < -0x63) {
                control->mFaultPoints = -0x63;
            }
            break;
    }
    if (gFieldWork->mCompeClass != CONTEST_CLASS_NONE) {
        if (courseEvent != 0) {
            obstacleIndex = GetAgilityStartedOrder();
            if (obstacleIndex == control->mNextObstacleOrder) {
                control->mNextObstacleOrder++;
                if (control->mNextObstacleOrder >= obstacleCount) {
                    control->mCourseResult = AGILITY_END_COURSE_DONE;
                    PlayAreaSound(0xc);
                }
            }
        }
        if (control->mCourseResult == AGILITY_END_NONE) {
            if (control->mCourseFrames >= 0) {
                control->mCourseFrames++;
                if (control->mCourseFrames >= 0x1770) {
                    control->mCourseResult = AGILITY_END_TIME_OUT;
                    PlayAreaSound(AREA_SOUND_TIME_UP);
                }
            }
        }
    }
    if (control->mCourseResult == AGILITY_END_NONE) {
        return;
    }
    RequestFieldState(gFieldControl, FIELD_STATE_AGILITY_END);
    StartFieldLeave(gFieldControl, FIELD_LEAVE_NONE);
    SetAgiMapVisible(0);
}

void UpdateAgilityRunFieldState(struct FieldControl *control) {

    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            if (!TryFinishFieldEnter(control)) {
                return;
            }
            OpenPendingFieldMessage(control);
            if (gFieldWork->mCompeClass == CONTEST_CLASS_NONE) {
                control->mRunStep = 1;
            } else {
                control->mRunStep = 0;
            }
            return;
        case FIELD_STEP_MAIN:
            switch (control->mRunStep) {
                default:
                    return;
                case 0:
                    if (control->mLeaveTimer == FIELD_TIMER_EXPIRED) {
                        RequestFieldState(control, FIELD_STATE_LEAVE_CONFIRM);
                        StartFieldLeave(control, FIELD_LEAVE_NONE);
                        gFieldControl->mFlags &= ~FIELD_FLAG_TOUCH;
                        gFieldControl->mFlags &= ~FIELD_FLAG_HEARING;
                        return;
                    }
                    UpdateAgilityRunCourse(control);
                    return;
                case 1:
                    if (!gMessageWindow->mIsClosed) {
                        return;
                    }
                    control->mRunStep = 0;
                    if (control->mLeaveTimer == FIELD_TIMER_ARMED) {
                        control->mLeaveTimer = 0x8ca0;
                    }
                    gFieldControl->mFlags |= FIELD_FLAG_TOUCH;
                    gFieldControl->mFlags |= FIELD_FLAG_HEARING;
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
