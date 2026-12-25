#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020d8594.h"
#include "main/code_020e11cc.h"
#include "main/code_020e5be4.h"
#include "main/code_020e7324.h"
#include "main/code_020e7b6c.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "code_02099660.h"
#include "code_02099c68.h"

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
s32 SetDogShowPlayerResult(struct Unk020d9b88 *args, s32 score, s32 firstJudge, s32 secondJudge, s16 thirdJudge) {
    s16 i;
    struct Unk020e3708B *entrant;
    s16 place;
    s32 tied;
    s32 entrantScore;

    entrant = args->mUnk_18;
    entrant += 3;
    place = 1;
    tied = 0;
    for (i = 3; i >= 1; i--) {
        entrantScore = entrant->mUnk_04;
        if (score < entrantScore) {
            place = entrant->mUnk_00 + 1;
            break;
        }
        if (score == entrantScore) {
            place = entrant->mUnk_00;
            tied = 1;
            break;
        }
        entrant--;
    }
    args->mUnk_04 = place;
    args->mUnk_06 = 0;
    args->mUnk_10 = score;
    args->mUnk_12 = firstJudge;
    args->mUnk_14 = secondJudge;
    args->mUnk_16 = thirdJudge;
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

    penalty = (0x2710 - func_02027f68(func_01ffdb08(data_02159e7c->mUnk_0e), 7)) * 0xa;
    judge = 0;
    do {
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
        judge = nextJudge;
    } while (judge < 3);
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
    work->mState = 0x807;
    work->mStateFrames = 0;
}

void UpdateDogShowModeWork(struct DogShowModeWork *work) {
    struct Unk0203b934_108 *control;
    void *dog;

    switch (work->mState) {
        case 0:
            if (func_02003a00() != 0) {
                work->mState = 0x800;
                work->mStateFrames = 0;
            }
            return;
        case 0x800:
            if (IsDsScriptCountCue() == 0) {
                return;
            }
            work->mState = 0x801;
            work->mStateFrames = 0;
            OpenDsCountNumber();
            func_0208df98(0x78);
            func_0208f1fc(0, 0x3c, 0x78);
            return;
        case 0x801:
            work->mStartTimer--;
            if (work->mStartTimer <= 0) {
                work->mState = 0x802;
                work->mStateFrames = 0;
            }
            return;
        case 0x802:
            if (gPanel->mPanelId != 9) {
                return;
            }
            work->mState = 0x803;
            work->mStateFrames = 0;
            control = data_02159e94;
            control->mUnk_20 |= 2;
            func_020a5c0c(data_02159e7c->mUnk_0e);
            StartDogShowRound(work);
            return;
        case 0x803:
            UpdateDogShowRound(work);
            return;
        case 0x804:
            work->mStateFrames++;
            if (work->mStateFrames < 0x78) {
                return;
            }
            dog = func_01ffdb08(data_02159e7c->mUnk_0e);
            work->mState = 0x805;
            work->mStateFrames = 0;
            ShowDsRoundEnd();
            func_02029008(dog, 0x4c, 1);
            return;
        case 0x805:
            work->mStateFrames++;
            if (work->mStateFrames < 0xb4) {
                return;
            }
            work->mState = 0x803;
            work->mStateFrames = 0;
            StartDogShowRound(work);
            return;
        case 0x806:
            FinishDogShow(work);
            return;
        case 0x807:
            if (IsScriptEndCue() != 0) {
                work->mState = 1;
                work->mDone = 1;
            }
            return;
        default:
            return;
    }
}
