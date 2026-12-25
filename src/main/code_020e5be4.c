#include "main/code_020e5be4.h"
#include "code_020033f8.h"
#include "main/code_020208f4.h"
#include "code_0208e824.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d6808.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020df848.h"
#include "main/code_020e11cc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e9868.h"
#include "main/code_020f8f04.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02162a30.h"
#include "tick_counter_and_alarm_init.h"
#include "main/code_020d44f4.h"
#include "main/code_020ee564.h"

#pragma explicit_zero_data on
u16 gEmptyWalkReturnText[2] = {0, 0};
#pragma explicit_zero_data off

// Gives the three other entrants a random name and a score by class, highest first.
void SetDogShowEntrants(struct CompeFieldArgs *args, s32 dogClass) {
    s32 otherSeed;
    s16 gap;
    s32 leaderSeed;
    s16 i;
    s32 seedFive;
    s32 seedFour;
    s32 seedThree;
    s32 seedTwo;
    s32 seedOne;
    s16 score;
    struct CompeEntrant *entrant;
    s32 seed;
    s16 nameIds[32];

    seed = OS_GetTick();
    ShuffleIndices(nameIds, 0x20, &seed);
    score = 0;
    switch (dogClass) {
        case 1:
            seedOne = seed * 0x10dcd + 1;
            seed = seedOne;
            score = (u16) ((u32) ((u16) seedOne * 0x33) >> 0x10) + 0x352;
            break;
        case 2:
            seedTwo = seed * 0x10dcd + 1;
            seed = seedTwo;
            score = (u16) ((u32) ((u16) seedTwo * 0x33) >> 0x10) + 0x352;
            break;
        case 3:
            seedThree = seed * 0x10dcd + 1;
            seed = seedThree;
            score = (u16) ((u32) ((u16) seedThree * 0x33) >> 0x10) + 0x352;
            break;
        case 4:
            seedFour = seed * 0x10dcd + 1;
            seed = seedFour;
            score = (u16) ((u32) ((u16) seedFour * 0x29) >> 0x10) + 0x384;
            break;
        case 5:
            seedFive = seed * 0x10dcd + 1;
            seed = seedFive;
            score = (u16) ((u32) ((u16) seedFive * 0x15) >> 0x10) + 0x3b6;
            break;
    }
    entrant = args->mEntrants;
    for (i = 0; i < 4; i++) {
        if (i > 0) {
            entrant->mPlace = i;
            entrant->mScore = score;
            entrant->mNpcDogIndex = nameIds[i];
            if (entrant->mPlace == 1) {
                leaderSeed = seed * 0x10dcd + 1;
                seed = leaderSeed;
                gap = (u16) ((u32) ((u16) leaderSeed * 3) >> 0x10) * 0xa + 0x1e;
            } else {
                otherSeed = seed * 0x10dcd + 1;
                seed = otherSeed;
                gap = (u16) ((u32) ((u16) otherSeed * 3) >> 0x10) * 0xa + 0x1e;
            }
            score -= gap;
        }
        entrant++;
    }
}

static inline void ResetDogShowFreeTricks_inline(struct DogShowFreeTrick *finds) {
    s16 i;

    for (i = 0; i < 3; i++) {
        finds->mTrickId = 0;
        finds->mTrickVariant = 0;
        finds->mValue = 0;
        finds++;
    }
}

void *CreateDogShowModeWork(void *heap, s32 dogClass, struct CompeFieldArgs *args) {
    struct DogShowModeWork *work;
    struct CompeFieldArgs *entrantArgs;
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
    entrantArgs = work->mRanking;
    if (entrantArgs != NULL) {
        SetDogShowEntrants(entrantArgs, dogClass);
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
    s32 soundId;

    RequestFieldState(gFieldControl, FIELD_STATE_AGILITY_RUN);
    StartFieldLeave(gFieldControl, FIELD_LEAVE_NONE);
    soundId = GetAgLevelSoundId();
    if (soundId >= 0) {
        PlayMusicEx(soundId, 0x7f, 0);
    }
    OpenAgPoint();
    gFieldControl->mCourseFrames = 0;
}

void UpdateAgilityWaitFieldState(struct FieldControl *control) {
    s32 phase;

    phase = control->mStep;
    switch (phase) {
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
    s32 phase;

    phase = control->mStep;
    switch (phase) {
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
    struct FieldControl *fieldControl;
    struct FieldControl *inputControl;

    if (gConsole->mKeepPressDone == KEEP_PRESS_BACK) {
        RequestFieldState(control, FIELD_STATE_LEAVE_CONFIRM);
        StartFieldLeave(control, FIELD_LEAVE_NONE);
        fieldControl = gFieldControl;
        fieldControl->mFlags &= ~FIELD_FLAG_TOUCH;
        inputControl = gFieldControl;
        inputControl->mFlags &= ~FIELD_FLAG_HEARING;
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
            frames = control->mCourseFrames;
            if (frames >= 0) {
                control->mCourseFrames = frames + 1;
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
    s32 phase;
    s32 step;
    struct FieldControl *fieldControl;
    struct FieldControl *inputControl;
    struct FieldControl *startControl;
    struct FieldControl *endControl;

    phase = control->mStep;
    switch (phase) {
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
            step = control->mRunStep;
            switch (step) {
                default:
                    return;
                case 0:
                    if (control->mLeaveTimer == FIELD_TIMER_EXPIRED) {
                        RequestFieldState(control, FIELD_STATE_LEAVE_CONFIRM);
                        StartFieldLeave(control, FIELD_LEAVE_NONE);
                        fieldControl = gFieldControl;
                        fieldControl->mFlags &= ~FIELD_FLAG_TOUCH;
                        inputControl = gFieldControl;
                        inputControl->mFlags &= ~FIELD_FLAG_HEARING;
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
                    startControl = gFieldControl;
                    startControl->mFlags |= FIELD_FLAG_TOUCH;
                    endControl = gFieldControl;
                    endControl->mFlags |= FIELD_FLAG_HEARING;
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

u16 *GetWalkReturnMessageInsert(s32 tag, s32 variant) {
    u16 *text;
    void *dog;
    struct DogObject *trickDog;

    text = gEmptyWalkReturnText;
    switch (tag) {
        case 0x30002:
            if (variant == 0 && (dog = GetDogObject(gFieldSetup->mDogIndex)) != NULL) {
                text = GetDogSaveData(dog)->mName;
            }
            break;
        case 0x30005:
            trickDog = GetDogObject(gFieldSetup->mDogIndex);
            if (trickDog != NULL) {
                text = GetDogSexWord(GetDogSex(trickDog), variant);
            }
            break;
    }
    return text;
}

void UpdateWalkRouteFieldState(struct FieldControl *control) {
    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            if (IsWalkRouteClosed()) {
                RequestFieldState(control, FIELD_STATE_WALK_ROUTE_CONFIRM);
                StartFieldLeave(control, FIELD_LEAVE_WIPE);
                return;
            }
            if (GetWalkReadyEvent() != 0) {
                return;
            }
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_HOME;
            return;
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

void UpdateWalkRouteConfirmFieldState(struct FieldControl *control) {
    s32 phase;
    struct MessageWindow *window;
    s32 choice;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            window = gMessageWindow;
            if (!window->mIsClosed) {
                return;
            }
            choice = window->mChoice;
            switch (choice) {
                default:
                    return;
                case MESSAGE_CHOICE_FIRST:
                    RequestFieldState(control, FIELD_STATE_WALK_MAP);
                    StartFieldLeave(control, FIELD_LEAVE_NONE);
                    return;
                case MESSAGE_CHOICE_SECOND:
                    RequestFieldState(control, FIELD_STATE_WALK_ROUTE);
                    StartFieldLeave(control, FIELD_LEAVE_WIPE);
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

BOOL TryLeaveWalkMap(struct FieldControl *control) {
    s32 walkEvent;
    BOOL leaving;

    walkEvent = GetWalkReadyEvent() + 1;
    leaving = FALSE;
    switch (walkEvent) {
        case 2:
            RequestFieldState(control, FIELD_STATE_WALK_RETURN);
            leaving = TRUE;
            break;
        case 3:
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_WALK_PARK;
            leaving = TRUE;
            break;
        case 4:
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_AGILITY;
            leaving = TRUE;
            break;
        case 5:
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_DISCOUNT_SHOP;
            leaving = TRUE;
            break;
        case 6:
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_WALK_MEET;
            leaving = TRUE;
            break;
    }
    return leaving;
}

void UpdateWalkMapFieldState(struct FieldControl *control) {
    s32 phase;
    struct FieldControl *fieldControl;
    struct FieldControl *inputControl;
    s32 step;
    s16 roadItemId;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            if (!TryFinishFieldEnter(control)) {
                return;
            }
            SetWalkDogAction82();
            fieldControl = gFieldControl;
            fieldControl->mFlags |= FIELD_FLAG_TOUCH;
            inputControl = gFieldControl;
            inputControl->mFlags |= FIELD_FLAG_HEARING;
            return;
        case FIELD_STEP_MAIN:
            if (TryStartNewItem(control)) {
                return;
            }
            if (TryLeaveWalkMap(control)) {
                return;
            }
            step = control->mRunStep;
            switch (step) {
                default:
                    return;
                case 0:
                    roadItemId = GetWalkRoadItemId();
                    if (roadItemId == -1) {
                        return;
                    }
                    control->mRunStep = 1;
                    control->mItemId = roadItemId;
                    RequestFieldItemLoad(control);
                    return;
                case 1:
                    if (control->mItemId == ITEM_KIND_NONE) {
                        control->mRunStep = 0;
                    }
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
