#include "Contest/dog_show_round_update.h"
#include "Dog/dog_particle_emitters.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Walk/walk_map_states.h"
#include "Contest/dog_show_trick_lists.h"
#include "Contest/dog_show_cues.h"
#include "Contest/dog_show_point_panel.h"

void ScoreDogShowHoldRound(struct DogShowModeWork *work, s32 frames) {
    s16 judge;
    s16 overtime;
    s16 holdLeft;
    s16 *points;
    s16 allowance;
    struct DogShowJudge *judgePoints;

    judgePoints = work->mJudges;
    allowance = (frames << 2) / 5;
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
                    holdLeft = work->mHoldFrameCount - work->mHoldFrames;
                    if (holdLeft < 0) {
                        holdLeft = 0;
                    }
                    *points -= holdLeft / 0x3c * 0x14;
                }
                break;
            case 2:
                *points -= work->mMissCount / 2 * 0xa;
                if (work->mMatchCount == 0) {
                    *points -= 0xc8;
                } else {
                    holdLeft = work->mHoldFrameCount - work->mHoldFrames;
                    if (holdLeft < 0) {
                        holdLeft = 0;
                    }
                    *points -= holdLeft / 0x78 * 0x14;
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
    struct DogShowFreeTrick *freeTrick;
    s16 judge;
    s16 total;
    s16 *points;
    struct DogShowJudge *judgePoints;

    total = 0;
    freeTrick = work->mFreeTricks;
    for (i = 0; i < 3; i++) {
        if (freeTrick->mTrickId != 0) {
            total += freeTrick->mValue;
        }
        freeTrick++;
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
    s32 trickId;
    s32 trickVariant;
    struct ActionTrick *trick;
    s32 slot;
    struct Trick *tricks;
    struct ActionTrick *lastTrick;
    s32 goalRoundType;
    BOOL finished;

    round = &gDogShowRounds[work->mRoundIndex];
    dog = GetDogObject(gFieldSetup->mDogIndex);
    trickId = GetDogTrickId(dog);
    trickVariant = GetDogTrickVariant(dog);
    trick = LookupActionTrick(trickId, trickVariant);
    if ((trickId != work->mLastTrickId || trickVariant != work->mLastTrickVariant) &&
        (u32) GetDogTrickHeldFrames(dog) > 1) {
        work->mHoldFrames = 0;
        if (trickId != 0) {
            slot = GetDogCommandedSlot(dog);
            tricks = GetDogSaveData(dog)->mTricks;
            AddDogShowTrick(work, round->mKind, trickId, trickVariant, tricks[(s16) slot].mName);
        } else {
            lastTrick = LookupActionTrick(work->mLastTrickId, work->mLastTrickVariant & 0xff);
            switch (round->mKind) {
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
        work->mLastTrickId = trickId;
        work->mLastTrickVariant = trickVariant;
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
    switch (round->mKind) {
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
