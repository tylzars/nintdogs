#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "code_020033f8.h"
#include "main/code_020208f4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020a54c0.h"
#include "main/code_020e11cc.h"
#include "main/code_020e5be4.h"
#include "main/code_020e7324.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020dc7dc.h"
#include "main/code_020fadd4.h"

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
    s16 round;
    s32 nextJudge;
    s16 firstTotal;
    s16 secondTotal;
    s16 thirdTotal;

    penalty = (0x2710 - GetDogStat(GetDogObject(gFieldSetup->mDogIndex), DOG_STAT_CLEANLINESS)) * 0xa;
    for (judge = 0; judge < 3; judge = nextJudge) {
        divisor = 0x1f4;
        if (judge >= 2) {
            divisor = 0xfa;
        }
        deduction = penalty / divisor;
        nextJudge = judge + 1;
        if (deduction < 0) {
            deduction = 0;
        }
        work->mJudgePenalties[judge] = -deduction;
    }
    firstTotal = 0;
    for (round = 0; round < 5; round++) {
        firstTotal += work->mJudges[0].mRoundPoints[round];
    }
    firstTotal += work->mJudgePenalties[0];
    if (firstTotal < 0) {
        firstTotal = 0;
    }
    secondTotal = 0;
    for (round = 0; round < 5; round++) {
        secondTotal += work->mJudges[1].mRoundPoints[round];
    }
    secondTotal += work->mJudgePenalties[1];
    if (secondTotal < 0) {
        secondTotal = 0;
    }
    thirdTotal = 0;
    for (round = 0; round < 5; round++) {
        thirdTotal += work->mJudges[2].mRoundPoints[round];
    }
    thirdTotal += work->mJudgePenalties[2];
    if (thirdTotal < 0) {
        thirdTotal = 0;
    }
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
                work->mDone = 1;
            }
            return;
        default:
            return;
    }
}
