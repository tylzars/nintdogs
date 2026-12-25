#include "Contest/dog_show_result.h"
#include "Contest/dog_show_round_update.h"
#include "System/frame_loop_and_fading.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Sound/music_and_jingles.h"
#include "Sound/sound_effect_players.h"
#include "Camera/field_camera_control.h"
#include "Contest/disc_contest_results.h"
#include "Walk/walk_map_states.h"
#include "Contest/dog_show_trick_lists.h"
#include "Menu/console_scene_requests.h"
#include "Contest/dog_show_cues.h"
#include "Contest/contest_panel_cues.h"
#include "Field/field_state_control.h"
#include "Menu/panel_switching.h"

static inline s16 SumJudgePoints_inline(struct DogShowModeWork *work, s16 judge) {
    s16 total;
    s16 round;

    total = 0;
    for (round = 0; round < 5; round++) {
        total += work->mJudges[judge].mRoundPoints[round];
    }
    total += work->mJudgePenalties[judge];
    if (total < 0) {
        total = 0;
    }
    return total;
}

// Averages the three judges' totals.
s32 ComputeDogShowScore(struct DogShowModeWork *work) {
    s16 total;
    s16 judge;
    s16 round;
    s16 judgeTotal;

    total = 0;
    for (judge = 0; judge < 3; judge++) {
        judgeTotal = 0;
        for (round = 0; round < 5; round++) {
            judgeTotal += work->mJudges[judge].mRoundPoints[round];
        }
        judgeTotal += work->mJudgePenalties[judge];
        if (judgeTotal < 0) {
            judgeTotal = 0;
        }
        total += judgeTotal;
    }
    return (s16) (total / 3);
}

// Places the player among the entrants and returns the place.
s32 SetDogShowPlayerResult(struct CompeFieldArgs *args, s32 score, s32 firstJudge, s32 secondJudge, s16 thirdJudge) {
    s16 i;
    struct CompeEntrant *entrant;
    s16 place;
    BOOL tied;
    s32 entrantScore;

    entrant = args->mEntrants;
    entrant += 3;
    place = 1;
    tied = FALSE;
    for (i = 3; i >= 1; i--) {
        entrantScore = entrant->mScore;
        if (score < entrantScore) {
            place = entrant->mPlace + 1;
            break;
        }
        if (score == entrantScore) {
            place = entrant->mPlace;
            tied = TRUE;
            break;
        }
        entrant--;
    }
    args->mPlace = place;
    args->mTiedForFirst = FALSE;
    args->mDogShowScore = score;
    args->mFirstJudgeTotal = firstJudge;
    args->mSecondJudgeTotal = secondJudge;
    args->mThirdJudgeTotal = thirdJudge;
    if (place <= 1) {
        SetCompeFirstEntrant(args, place, score, 0, tied);
    } else if (place < 4) {
        SetCompeEntrant(args, place, score, 0);
    }
    return place;
}

void FinishDogShow(struct DogShowModeWork *work) {
    s16 judge;
    s32 penalty;
    s32 divisor;
    s16 deduction;
    s16 firstTotal;
    s16 secondTotal;
    s16 thirdTotal;

    penalty = (0x2710 - GetDogStat(GetDogObject(gFieldSetup->mDogIndex), DOG_STAT_CLEANLINESS)) * 0xa;
    for (judge = 0; judge < 3; judge++) {
        divisor = 0x1f4;
        if (judge >= 2) {
            divisor = 0xfa;
        }
        deduction = penalty / divisor;
        if (deduction < 0) {
            deduction = 0;
        }
        work->mJudgePenalties[judge] = -deduction;
    }
    firstTotal = SumJudgePoints_inline(work, 0);
    secondTotal = SumJudgePoints_inline(work, 1);
    thirdTotal = SumJudgePoints_inline(work, 2);
    SetDogShowPlayerResult(work->mRanking, ComputeDogShowScore(work), firstTotal, secondTotal, thirdTotal);
    ApplyCompeResult(work, work->mRanking);
    work->mState = DOG_SHOW_STATE_WAIT_END_CUE;
    work->mStateFrames = 0;
}

void UpdateDogShowModeWork(struct DogShowModeWork *work) {
    struct FieldControl *control;
    void *dog;

    switch (work->mState) {
        case DOG_SHOW_STATE_FADE_IN:
            if (AreBrightnessFadesClear()) {
                work->mState = DOG_SHOW_STATE_WAIT_COUNT_CUE;
                work->mStateFrames = 0;
            }
            return;
        case DOG_SHOW_STATE_WAIT_COUNT_CUE:
            if (!IsDogShowScriptCountCue()) {
                return;
            }
            work->mState = DOG_SHOW_STATE_START_WAIT;
            work->mStateFrames = 0;
            OpenDogShowCountNumber();
            StopMusic(0x78);
            MoveAreaSoundVolume(0, 0x3c, 0x78);
            return;
        case DOG_SHOW_STATE_START_WAIT:
            work->mStartTimer--;
            if (work->mStartTimer <= 0) {
                work->mState = DOG_SHOW_STATE_WAIT_PANEL;
                work->mStateFrames = 0;
            }
            return;
        case DOG_SHOW_STATE_WAIT_PANEL:
            if (gPanel->mPanelId != PANEL_ID_DS_POINT) {
                return;
            }
            work->mState = DOG_SHOW_STATE_ROUND;
            work->mStateFrames = 0;
            control = gFieldControl;
            control->mFlags |= FIELD_FLAG_HEARING;
            SetSelectedDog(gFieldSetup->mDogIndex);
            StartDogShowRound(work);
            return;
        case DOG_SHOW_STATE_ROUND:
            UpdateDogShowRound(work);
            return;
        case DOG_SHOW_STATE_ROUND_END_WAIT:
            work->mStateFrames++;
            if (work->mStateFrames < 0x78) {
                return;
            }
            dog = GetDogObject(gFieldSetup->mDogIndex);
            work->mState = DOG_SHOW_STATE_NEXT_ROUND_WAIT;
            work->mStateFrames = 0;
            ShowDogShowRoundEnd();
            RequestDogActionIfFree(dog, DOG_ACTION_VIEW_SPOT, 1);
            return;
        case DOG_SHOW_STATE_NEXT_ROUND_WAIT:
            work->mStateFrames++;
            if (work->mStateFrames < 0xb4) {
                return;
            }
            work->mState = DOG_SHOW_STATE_ROUND;
            work->mStateFrames = 0;
            StartDogShowRound(work);
            return;
        case DOG_SHOW_STATE_FINISH:
            FinishDogShow(work);
            return;
        case DOG_SHOW_STATE_WAIT_END_CUE:
            if (IsScriptEndCue()) {
                work->mState = DOG_SHOW_STATE_DONE;
                work->mDone = TRUE;
            }
            return;
        default:
            return;
    }
}
