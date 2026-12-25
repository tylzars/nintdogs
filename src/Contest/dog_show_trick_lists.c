#include "Contest/dog_show_trick_lists.h"
#include "Dog/dog_particle_emitters.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Walk/walk_map_states.h"
#include "Menu/console_scene_requests.h"
#include "Contest/dog_show_cues.h"
#include "Contest/contest_panel_cues.h"
#include "tick_counter_timer_reservation.h"
#include "Field/field_loading.h"
#include "System/startup_and_heap_calls.h"

const struct RoundInfo gDogShowRounds[5] = {
    {0, 2, 1200}, {1, 2, 1800}, {0, 2, 1200}, {1, 2, 1800}, {2, 2, 1200},
};

const s16 gDogShowHoldTricksClass1[2] = {1, 4};
const s16 gDogShowListTricksClass1[4] = {1, 2, 4, 0};
const s16 gDogShowHoldTricksClass2[4] = {1, 4, 0x10, 0x20};
const s16 gDogShowHoldTricksClass3Up[6] = {1, 4, 0x10, 0x20, 8, 0};
const s16 gDogShowListTricksClass2[6] = {1, 2, 4, 0x10, 0x20, 0};
const s16 gDogShowListTricksClass3Up[8] = {1, 2, 4, 0x10, 0x20, 0x40, 8, 0};

// Picks the tricks asked for in turn, never the same twice in a row.
void PickDogShowTrickList(struct DogShowModeWork *work, s32 count, s32 dogClass) {
    s32 poolSize;
    const s16 *pool;
    s16 previous;
    s32 seed;
    s16 i;
    s16 candidateCount;
    s16 j;
    s16 k;
    s32 trickBit;
    s16 pick;
    s32 candidates[17];

    poolSize = 0;
    pool = NULL;
    previous = 0;
    seed = OS_GetTick();
    switch (dogClass) {
        case 1:
            poolSize = 3;
            pool = gDogShowListTricksClass1;
            break;
        case 2:
            poolSize = 5;
            pool = gDogShowListTricksClass2;
            break;
        case 3:
        case 4:
        case 5:
            pool = gDogShowListTricksClass3Up;
            poolSize = 7;
            break;
    }
    work->mListCount = count;
    for (i = 0; i < count; i++) {
        candidateCount = 0;
        for (j = 0; j < 0x10; j++) {
            candidates[j] = 4;
        }
        for (k = 0; k < poolSize; k++) {
            trickBit = pool[k];
            if (trickBit != previous && (previous != 2 || trickBit != 1)) {
                candidates[candidateCount] = trickBit;
                candidateCount++;
            }
        }
        if (candidateCount > 0) {
            pick = GetRandomBelow_inline(&seed, candidateCount);
            work->mTrickList.mTricks[i] = candidates[pick];
            previous = ((s32 *) candidates)[pick];
        } else {
            work->mTrickList.mTricks[i] = 4;
            previous = work->mTrickList.mTricks[i];
        }
    }
}

void PickDogShowHoldTrick(struct DogShowModeWork *work, s32 holdRound, s32 dogClass) {
    s32 poolSize;
    const s16 *pool;
    s32 seed;

    poolSize = 0;
    pool = NULL;
    seed = OS_GetTick();
    switch (dogClass) {
        case 1:
            poolSize = 2;
            pool = gDogShowHoldTricksClass1;
            if (holdRound == 0) {
                work->mHoldFrameCount = 0x78;
            } else {
                work->mHoldFrameCount = 0xb4;
            }
            break;
        case 2:
            poolSize = 4;
            pool = gDogShowHoldTricksClass2;
            if (holdRound == 0) {
                work->mHoldFrameCount = 0xb4;
            } else {
                work->mHoldFrameCount = 0x12c;
            }
            break;
        case 3:
            poolSize = 5;
            pool = gDogShowHoldTricksClass3Up;
            if (holdRound == 0) {
                work->mHoldFrameCount = 0x12c;
            } else {
                work->mHoldFrameCount = 0x258;
            }
            break;
        case 4:
            poolSize = 5;
            pool = gDogShowHoldTricksClass3Up;
            if (holdRound == 0) {
                work->mHoldFrameCount = 0x258;
            } else {
                work->mHoldFrameCount = 0x384;
            }
            break;
        case 5:
            pool = gDogShowHoldTricksClass3Up;
            poolSize = 5;
            if (holdRound == 0) {
                work->mHoldFrameCount = 0x384;
            } else {
                work->mHoldFrameCount = 0x4b0;
            }
            break;
    }
    work->mHoldTrick = pool[(s16) GetRandomBelow_inline(&seed, poolSize)];
}

void StartDogShowRound(struct DogShowModeWork *work) {
    s32 frames;
    s32 holdFrames;
    const struct RoundInfo *round;

    round = &gDogShowRounds[work->mRoundIndex];
    work->mTimer = round->mFrameCount;
    work->mMatchCount = 0;
    work->mLastTrickId = 0;
    work->mLastTrickVariant = 0;
    work->mHoldFrames = 0;
    work->mMissCount = 0;
    switch (work->mRoundIndex) {
        case 0:
            PickDogShowTrickList(work, 2, gFieldWork->mCompeClass);
            StartDogShowListRound(&work->mTrickList, work->mListCount);
            break;
        case 1:
            PickDogShowHoldTrick(work, 0, gFieldWork->mCompeClass);
            frames = work->mHoldFrameCount;
            StartDogShowHoldRound(work->mHoldTrick, (s16) (frames / 0x3c));
            break;
        case 2:
            PickDogShowTrickList(work, 3, gFieldWork->mCompeClass);
            StartDogShowListRound(&work->mTrickList, work->mListCount);
            break;
        case 3:
            PickDogShowHoldTrick(work, 1, gFieldWork->mCompeClass);
            holdFrames = work->mHoldFrameCount;
            StartDogShowHoldRound(work->mHoldTrick, (s16) (holdFrames / 0x3c));
            break;
        case 4:
            switch (gFieldWork->mCompeClass) {
                case 1:
                    work->mValueLimit = 3;
                    break;
                case 2:
                    work->mValueLimit = 6;
                    break;
                case 3:
                    work->mValueLimit = 9;
                    break;
                case 4:
                    work->mValueLimit = 0xb;
                    break;
                case 5:
                    work->mValueLimit = 0xd;
                    break;
            }
            StartDogShowFreeRound();
            break;
    }
    SetScriptLine(SCRIPT_LINE_DS_ROUND_START);
}

// Records a trick the dog did, by round type.
void AddDogShowTrick(struct DogShowModeWork *work, s32 roundType, s32 trickId, s32 variant, u16 *text) {
    struct ActionTrick *trick;
    s32 doneCount;
    s32 listCount;
    s32 sameSlot;
    s32 freeSlot;
    s32 replaceSlot;
    s32 lowestValue;
    s16 i;
    struct DogShowFreeTrick *freeTrick;
    s32 otherTrickId;
    s32 trickValue;
    s32 replaceValue;
    s32 newValue;

    trick = LookupActionTrick(trickId, variant);
    switch (roundType) {
        default:
            return;
        case 0:
            doneCount = work->mMatchCount;
            if (trick->mShowTrickCode == (u16) work->mTrickList.mTricks[doneCount]) {
                work->mMatchCount++;
                listCount = work->mListCount;
                if (work->mMatchCount > listCount) {
                    work->mMatchCount = listCount;
                }
                RequestDogShowTrickResult(0, trick->mValue, text);
                return;
            }
            work->mMissCount++;
            if (work->mMissCount > 0x64) {
                work->mMissCount = 0x64;
            }
            ShowDogShowMiss(text);
            return;
        case 1:
            if (trick->mShowTrickCode == work->mHoldTrick) {
                work->mMatchCount++;
                RequestDogShowTrickResult(1, trick->mValue, text);
                return;
            }
            work->mMissCount++;
            if (work->mMissCount > 0x64) {
                work->mMissCount = 0x64;
            }
            ShowDogShowMiss(text);
            return;
        case 2:
            sameSlot = -1;
            freeSlot = -1;
            replaceSlot = -1;
            lowestValue = 0x3e8;
            RequestDogShowTrickResult(2, trick->mValue, text);
            freeTrick = &work->mFreeTricks[0];
            for (i = 0; i < 3; i++) {
                otherTrickId = freeTrick->mTrickId;
                if (otherTrickId == trickId && freeTrick->mTrickVariant == variant) {
                    sameSlot = i;
                    break;
                }
                if (otherTrickId == 0) {
                    if (freeSlot < 0) {
                        freeSlot = i;
                    }
                } else {
                    trickValue = trick->mValue;
                    if (trickValue < lowestValue) {
                        replaceSlot = i;
                        lowestValue = trickValue;
                    }
                }
                freeTrick++;
            }
            if (sameSlot >= 0) {
                return;
            }
            if (freeSlot >= 0) {
                newValue = trick->mValue;
                work->mFreeTricks[freeSlot].mTrickId = trickId;
                work->mFreeTricks[freeSlot].mTrickVariant = variant;
                work->mFreeTricks[freeSlot].mValue = newValue;
                return;
            }
            replaceValue = trick->mValue;
            work->mFreeTricks[replaceSlot].mTrickId = trickId;
            work->mFreeTricks[replaceSlot].mTrickVariant = variant;
            work->mFreeTricks[replaceSlot].mValue = replaceValue;
            return;
    }
}

void ScoreDogShowListRound(struct DogShowModeWork *work, s32 frames) {
    s16 judge;
    s16 overtime;
    s32 doneCount;
    s16 allowance;
    s16 *points;
    struct DogShowJudge *judgePoints;

    judgePoints = work->mJudges;
    allowance = (frames << 1) / 3;
    for (judge = 0; judge < 3; judge++) {
        points = &judgePoints->mRoundPoints[work->mRoundIndex];
        switch (judge) {
            case 0:
                *points -= work->mMissCount * 0xa;
                doneCount = work->mMatchCount;
                if (doneCount == 0) {
                    *points -= 0xc8;
                } else {
                    *points -= (work->mListCount - doneCount) * 0x14;
                }
                break;
            case 1:
                overtime = frames - work->mTimer - allowance;
                if (overtime < 0) {
                    overtime = 0;
                }
                *points -= overtime / 0x3c * 0xa;
                doneCount = work->mMatchCount;
                if (doneCount == 0) {
                    *points -= 0xc8;
                } else {
                    *points -= (work->mListCount - doneCount) * 0x14;
                }
                break;
            case 2:
                *points -= work->mMissCount / 2 * 0xa;
                doneCount = work->mMatchCount;
                if (doneCount == 0) {
                    *points -= 0xc8;
                } else {
                    *points -= (work->mListCount - doneCount) / 2 * 0x14;
                }
                break;
        }
        judgePoints++;
        if (*points < 0) {
            *points = 0;
        }
    }
}
