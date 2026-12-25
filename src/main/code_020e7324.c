#include "main/code_020e7324.h"
#include "main/code_020e7b6c.h"
#include "code_02002754.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020e11cc.h"
#include "main/code_020e5be4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "main/code_020e807c.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "vram_transfer_queue.h"

const struct RoundInfo gDogShowRounds[5] = {
    {0, 2, 1200}, {1, 2, 1800}, {0, 2, 1200}, {1, 2, 1800}, {2, 2, 1200},
};

const s16 gDogShowHoldTricksClass1[2] = {1, 4};
const s16 gDogShowListTricksClass1[4] = {1, 2, 4, 0};
const s16 gDogShowHoldTricksClass2[4] = {1, 4, 0x10, 0x20};
const s16 gDogShowHoldTricksClass3Up[6] = {1, 4, 0x10, 0x20, 8, 0};
const s16 gDogShowListTricksClass2[6] = {1, 2, 4, 0x10, 0x20, 0};
const s16 gDogShowListTricksClass3Up[8] = {1, 2, 4, 0x10, 0x20, 0x40, 8, 0};

static inline u16 GetRandomBelow_inline(s32 *seed, u16 bound) {
    s32 next;

    next = *seed * 0x10dcd + 1;
    *seed = next;
    return (u32) (bound * (u16) next) >> 0x10;
}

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
    i = 0;
    work->mListCount = count;
    if (count <= 0) {
        return;
    }
    do {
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
            work->mTrickList.mTricks[i] = ((s32 *) candidates)[pick];
            previous = ((s32 *) candidates)[pick];
        } else {
            work->mTrickList.mTricks[i] = 4;
            previous = work->mTrickList.mTricks[i];
        }
        i++;
    } while (i < count);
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
    s32 roundIndex;
    s32 frames;
    s32 holdFrames;
    s32 dogClass;
    const struct RoundInfo *round;

    round = &gDogShowRounds[work->mRoundIndex];
    work->mTimer = round->mFrameCount;
    work->mMatchCount = 0;
    work->mUnk_24 = 0;
    work->mUnk_26 = 0;
    work->mHoldFrames = 0;
    work->mMissCount = 0;
    roundIndex = work->mRoundIndex;
    switch (roundIndex) {
        case 0:
            PickDogShowTrickList(work, 2, data_02159e74->mUnk_00);
            StartDsListRound(&work->mTrickList, work->mListCount);
            break;
        case 1:
            PickDogShowHoldTrick(work, 0, data_02159e74->mUnk_00);
            frames = work->mHoldFrameCount;
            StartDsHoldRound(work->mHoldTrick, (s16) (frames / 0x3c));
            break;
        case 2:
            PickDogShowTrickList(work, 3, data_02159e74->mUnk_00);
            StartDsListRound(&work->mTrickList, work->mListCount);
            break;
        case 3:
            PickDogShowHoldTrick(work, 1, data_02159e74->mUnk_00);
            holdFrames = work->mHoldFrameCount;
            StartDsHoldRound(work->mHoldTrick, (s16) (holdFrames / 0x3c));
            break;
        case 4:
            dogClass = data_02159e74->mUnk_00;
            switch (dogClass) {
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
            StartDsFreeRound();
            break;
    }
    SetScriptLine(0x14);
}

// Records a trick the dog did, by round type.
void AddDogShowTrick(struct DogShowModeWork *work, s32 roundType, s32 action, s32 sub, s32 text) {
    struct Unk02023674B *trick;
    s32 doneCount;
    s32 listCount;
    s32 sameSlot;
    s32 freeSlot;
    s32 replaceSlot;
    s32 lowValue;
    s16 i;
    struct DsFreeTrick *find;
    s32 findAction;
    s32 trickValue;
    s32 replaceValue;
    s32 newValue;

    trick = func_0203b8e8(action, sub);
    switch (roundType) {
        default:
            return;
        case 0:
            doneCount = work->mMatchCount;
            if (trick->mUnk_00 == (u16) work->mTrickList.mTricks[doneCount]) {
                work->mMatchCount++;
                listCount = work->mListCount;
                if (work->mMatchCount > listCount) {
                    work->mMatchCount = listCount;
                }
                RequestDsTrickResult(0, trick->mUnk_02, text);
                return;
            }
            work->mMissCount++;
            if (work->mMissCount > 0x64) {
                work->mMissCount = 0x64;
            }
            ShowDsMiss(text);
            return;
        case 1:
            if (trick->mUnk_00 == work->mHoldTrick) {
                work->mMatchCount++;
                RequestDsTrickResult(1, trick->mUnk_02, text);
                return;
            }
            work->mMissCount++;
            if (work->mMissCount > 0x64) {
                work->mMissCount = 0x64;
            }
            ShowDsMiss(text);
            return;
        case 2:
            sameSlot = -1;
            freeSlot = -1;
            replaceSlot = -1;
            lowValue = 0x3e8;
            RequestDsTrickResult(2, trick->mUnk_02, text);
            find = &work->mFreeTricks[0];
            for (i = 0; i < 3; i++) {
                findAction = find->mUnk_00;
                if (findAction == action && find->mUnk_02 == sub) {
                    sameSlot = i;
                    break;
                }
                if (findAction == 0) {
                    if (freeSlot < 0) {
                        freeSlot = i;
                    }
                } else {
                    trickValue = trick->mUnk_02;
                    if (trickValue < lowValue) {
                        replaceSlot = i;
                        lowValue = trickValue;
                    }
                }
                find++;
            }
            if (sameSlot >= 0) {
                return;
            }
            if (freeSlot >= 0) {
                newValue = trick->mUnk_02;
                work->mFreeTricks[freeSlot].mUnk_00 = action;
                work->mFreeTricks[freeSlot].mUnk_02 = sub;
                work->mFreeTricks[freeSlot].mValue = newValue;
                return;
            }
            replaceValue = trick->mUnk_02;
            work->mFreeTricks[replaceSlot].mUnk_00 = action;
            work->mFreeTricks[replaceSlot].mUnk_02 = sub;
            work->mFreeTricks[replaceSlot].mValue = replaceValue;
            return;
    }
}

void ScoreDogShowListRound(struct DogShowModeWork *work, s32 frames) {
    s32 thirdMissCount;
    s32 thirdLeft;
    s16 judge;
    s16 overtime;
    s32 doneCount;
    s32 secondDoneCount;
    s16 allowance;
    s16 *points;
    s32 thirdDoneCount;
    struct DsJudge *judgePoints;
    s32 scaledFrames;

    scaledFrames = frames << 1;
    judgePoints = work->mJudges;
    allowance = scaledFrames / 3;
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
                secondDoneCount = work->mMatchCount;
                if (secondDoneCount == 0) {
                    *points -= 0xc8;
                } else {
                    *points -= (work->mListCount - secondDoneCount) * 0x14;
                }
                break;
            case 2:
                thirdMissCount = work->mMissCount;
                *points -= thirdMissCount / 2 * 0xa;
                thirdDoneCount = work->mMatchCount;
                if (thirdDoneCount == 0) {
                    *points -= 0xc8;
                } else {
                    thirdLeft = work->mListCount - thirdDoneCount;
                    *points -= thirdLeft / 2 * 0x14;
                }
                break;
        }
        judgePoints++;
        if (*points < 0) {
            *points = 0;
        }
    }
}
