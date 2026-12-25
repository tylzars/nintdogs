#include "main/code_020e6d60.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_020e5be4.h"
#include "main/code_020e7324.h"
#include "main/code_020f83fc.h"
#include "main/code_02108470.h"

void ScoreDogShowHoldRound(struct DogShowModeWork *work, s32 frames) {
    s16 judge;
    s16 thirdHoldLeft;
    s32 thirdMissCount;
    s16 secondHoldLeft;
    s16 overtime;
    s16 holdLeft;
    s16 *points;
    s32 zero;
    s16 allowance;
    struct DogShowJudge *judgePoints;
    s32 scaledFrames;

    scaledFrames = frames << 2;
    judgePoints = work->mJudges;
    allowance = scaledFrames / 5;
    zero = 0;
    for (judge = 0; judge < 3; judge++) {
        points = &judgePoints->mRoundPoints[work->mRoundIndex];
        switch (judge) {
            case 0:
                *points -= work->mMissCount * 0xa;
                if (work->mMatchCount == 0) {
                    *points -= 0xc8;
                } else {
                    holdLeft = work->mHoldFrameCount - work->mHoldFrames;
                    if (holdLeft < 0) {
                        holdLeft = 0;
                    }
                    *points -= holdLeft / 0x3c * 0x14;
                }
                break;
            case 1:
                overtime = frames - work->mTimer - allowance;
                if (overtime < 0) {
                    overtime = 0;
                }
                *points -= overtime / 0x3c * 0xa;
                if (work->mMatchCount == 0) {
                    *points -= 0xc8;
                } else {
                    secondHoldLeft = work->mHoldFrameCount - work->mHoldFrames;
                    if (secondHoldLeft < 0) {
                        secondHoldLeft = 0;
                    }
                    *points -= secondHoldLeft / 0x3c * 0x14;
                }
                break;
            case 2:
                thirdMissCount = work->mMissCount;
                *points -= thirdMissCount / 2 * 0xa;
                if (work->mMatchCount == 0) {
                    *points -= 0xc8;
                } else {
                    thirdHoldLeft = work->mHoldFrameCount - work->mHoldFrames;
                    if (thirdHoldLeft < 0) {
                        thirdHoldLeft = 0;
                    }
                    *points -= thirdHoldLeft / 0x78 * 0x14;
                }
                break;
        }
        judgePoints++;
        if (*points < 0) {
            *points = 0;
        }
    }
}

// Takes points for what the free round's tricks fall short of the target.
void ScoreDogShowFreeRound(struct DogShowModeWork *work) {
    s16 i;
    s16 missing;
    struct DogShowFreeTrick *find;
    s16 judge;
    s16 total;
    s16 *points;
    struct DogShowJudge *judgePoints;

    total = 0;
    find = work->mFreeTricks;
    for (i = 0; i < 3; i++) {
        if (find->mTrickId != 0) {
            total += find->mValue;
        }
        find++;
    }
    judgePoints = work->mJudges;
    for (judge = 0; judge < 3; judge++) {
        points = &judgePoints->mRoundPoints[work->mRoundIndex];
        switch (judge) {
            case 0:
            case 1:
                if (total > 0) {
                    missing = work->mValueLimit - total;
                    if (missing < 0) {
                        missing = 0;
                    }
                    *points -= missing * 0x14;
                } else {
                    *points -= 0xc8;
                }
                break;
            case 2:
                if (total > 0) {
                    missing = work->mValueLimit * 0x78 / 100 - total;
                    if (missing < 0) {
                        missing = 0;
                    }
                    *points -= missing * 0x14;
                } else {
                    *points -= 0xc8;
                }
                break;
        }
        if (*points < 0) {
            *points = 0;
        }
        judgePoints++;
    }
}

// Watches the dog's tricks and scores the round when its time or goal is reached.
void UpdateDogShowRound(struct DogShowModeWork *work) {
    const struct RoundInfo *round;
    void *dog;
    s32 action;
    s32 sub;
    struct ActionTrick *trick;
    s32 textVariant;
    struct Trick *tricks;
    struct ActionTrick *lastTrick;
    s32 roundType;
    s32 goalRoundType;
    BOOL finished;
    s32 endRoundType;

    round = &gDogShowRounds[work->mRoundIndex];
    dog = GetDogObject(gFieldSetup->mDogIndex);
    action = GetDogTrickId(dog);
    sub = GetDogTrickVariant(dog);
    trick = LookupActionTrick(action, sub);
    if ((action != work->mLastTrickId || sub != work->mLastTrickVariant) && (u32) GetDogTrickHeldFrames(dog) > 1) {
        work->mHoldFrames = 0;
        if (action != 0) {
            textVariant = GetDogCommandedSlot(dog);
            tricks = GetDogSaveData(dog)->mTricks;
            AddDogShowTrick(work, round->mKind, action, sub, tricks[(s16) textVariant].mName);
        } else {
            lastTrick = LookupActionTrick(work->mLastTrickId, work->mLastTrickVariant & 0xff);
            roundType = round->mKind;
            switch (roundType) {
                case 0:
                    ClearDogShowRequests();
                    break;
                case 1:
                    if (lastTrick->mShowTrickCode == work->mHoldTrick) {
                        FinishDogShowHoldRound();
                    }
                    break;
            }
        }
        work->mLastTrickId = action;
        work->mLastTrickVariant = sub;
    } else if (trick->mShowTrickCode != work->mHoldTrick) {
        work->mHoldFrames = 0;
    } else {
        work->mHoldFrames = GetDogTrickHeldFrames(dog);
    }
    goalRoundType = round->mKind;
    finished = FALSE;
    switch (goalRoundType) {
        case 0:
            if (work->mMatchCount >= work->mListCount) {
                finished = TRUE;
            }
            break;
        case 1:
            if (work->mHoldFrames >= work->mHoldFrameCount) {
                finished = TRUE;
            }
            break;
        case 2:
            break;
    }
    work->mTimer--;
    if (work->mTimer > 0 && !finished) {
        return;
    }
    if (finished) {
        RequestDogShowRoundDone();
    }
    endRoundType = round->mKind;
    switch (endRoundType) {
        case 0:
            ScoreDogShowListRound(work, round->mFrameCount);
            break;
        case 1:
            ScoreDogShowHoldRound(work, round->mFrameCount);
            break;
        case 2:
            ScoreDogShowFreeRound(work);
            break;
    }
    work->mRoundIndex++;
    if (work->mRoundIndex >= 5) {
        work->mState = DOG_SHOW_STATE_FINISH;
        work->mStateFrames = 0;
    } else {
        work->mState = DOG_SHOW_STATE_ROUND_END_WAIT;
        work->mStateFrames = 0;
    }
}
