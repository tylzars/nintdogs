#include "main/code_020e1dbc.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_020a54c0.h"
#include "main/code_020d21e4.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020e2a94.h"
#include "tick_counter_and_alarm_init.h"
#include "sin_cos_table.h"
#include "main/code_020d44f4.h"
#include "main/code_020d6808.h"
#include "main/code_020ee564.h"
#include "main/code_02111ea4.h"

struct DogSelectRefusalMessage gDogSelectRefusalMessages[7] = {{0x44f, 0}, {0x450, 0}, {0x451, 0}, {0x453, 0},
                                                               {0x451, 1}, {0x451, 2}, {0x451, 3}};

void NopCompeLogoTaskCallback(void) {}

static inline void *GetCompeLogoEffectManager(void) {
    if (gEffects) {
        return gEffects->mManager;
    }
    return NULL;
}

void EmitCompeLogoEffects(void) {
    s32 seed;
    s32 nextSeed;
    s16 radiusRandom;
    s16 heightRandom;
    s32 radius;
    s32 sine;
    s32 cosine;
    void *manager;
    Vec3 pos;

    seed = (u32) OS_GetTick() * 0x10dcd + 1;
    nextSeed = seed * 0x10dcd + 1;
    radiusRandom = (u16) (nextSeed & 0xfff);
    heightRandom = (u16) (seed & 0xfff);
    radius = MUL_FIXED12_ROUNDED(radiusRandom, 0x17000) + 0xc000;
    sine = FX_SinCosTable_[(u16) (nextSeed * 0x10dcd + 1) >> 4 << 1];
    cosine = FX_SinCosTable_[((u16) (nextSeed * 0x10dcd + 1) >> 4 << 1) + 1];
    SetVec3_inline(&pos, MUL_FIXED12_ROUNDED(radius, sine), MUL_FIXED12_ROUNDED(heightRandom, 0x10000) + 0x16000,
                   MUL_FIXED12_ROUNDED(radius, cosine));
    manager = GetCompeLogoEffectManager();
    SPLManager_CreateEmitter(manager, 0xc, &pos);
    SPLManager_CreateEmitter(manager, 0xb, &pos);
    SPLManager_CreateEmitter(manager, 0xd, &pos);
    PlayAreaSoundAt(1, &pos);
}

void UpdateCompeLogoTask(struct CompeLogoTask *task) {
    s32 step;
    s32 frames;
    s32 timer;

    step = task->mState;
    switch (step) {
        default:
            return;
        case 0:
            task->mState = 0x500;
            task->mStateFrames = 0;
            return;
        case 0x500:
            task->mStateFrames++;
            if (task->mStateFrames > 0x1e) {
                StartCompeLogo();
            }
            frames = task->mStateFrames;
            if (frames >= 0x1e) {
                if (frames % 0x1e == 0) {
                    task->mEffectTimer = (u32) ((u16) ((u32) OS_GetTick() * 0x10dcd + 1) * 0x15) >> 0x10;
                }
            }
            timer = task->mEffectTimer;
            if (timer > 0) {
                task->mEffectTimer = timer - 1;
            }
            if (task->mEffectTimer == 0) {
                task->mEffectTimer = -1;
                EmitCompeLogoEffects();
            }
            if (task->mStateFrames > 0xc8) {
                task->mState = 1;
                task->mDone = 1;
            }
            return;
    }
}

struct CompeLogoTask *CreateCompeLogoTask(NNSFndHeapHandle heap) {
    struct CompeLogoTask *task;

    task = HeapAlloc(heap, 0x20);
    InitFieldModeWork(task);
    task->mKind = 3;
    task->mUpdate = UpdateCompeLogoTask;
    task->mCallback = NopCompeLogoTaskCallback;
    task->mEffectTimer = -1;
    return task;
}

u16 *GetPickedDogNameInsert(s32 tag, s32 variant) {
    u16 *name;

    name = NULL;
    if (tag == 0x30002) {
        name = GetDogSaveData(GetDogObject(GetPickedDogIndex()))->mName;
    }
    return name;
}

s32 GetDogSelectRefusal(s32 dogSlot) {
    void *dog;
    struct DogSaveData *save;
    s32 refusal;
    struct FieldModeWork *task;
    s32 purpose;
    struct DogSelectArgs *args;
    struct ClockAndTouch *walkClock;
    struct ClockAndTouch *discClock;
    struct ClockAndTouch *showClock;
    struct ClockAndTouch *agilityClock;

    dog = GetDogObject(dogSlot);
    save = GetDogSaveData(dog);
    refusal = -1;
    task = gFieldWork->mModeWork;
    if (task->mKind != FIELD_WORK_KIND_DOG_SELECT) {
        purpose = 0;
    } else {
        args = task->mArgs;
        purpose = args->mPurpose;
    }
    switch (purpose) {
        case 6:
            if (!IsDogSettledIn(save)) {
                refusal = 0;
            } else {
                walkClock = gClockAndTouch;
                if (!IsDogRestedForWalk(save, &walkClock->mDate, &walkClock->mTime)) {
                    refusal = 1;
                }
            }
            break;
        case 7:
            if (!IsDogSettledIn(save)) {
                refusal = 0;
            }
            break;
        case 1:
            if (!IsDogSettledIn(save)) {
                refusal = 0;
            } else {
                discClock = gClockAndTouch;
                if (IsContestLimitReached(save, &discClock->mDate, &discClock->mTime)) {
                    refusal = 2;
                } else if (GetDogStat(dog, DOG_STAT_HUNGER) == 0x2710) {
                    refusal = 4;
                } else if (GetDogStat(dog, DOG_STAT_THIRST) == 0x2710) {
                    refusal = 5;
                } else if (GetDogStat(dog, DOG_STAT_CLEANLINESS) == 0) {
                    refusal = 6;
                }
            }
            break;
        case 3:
            if (!IsDogSettledIn(save)) {
                refusal = 0;
            } else {
                showClock = gClockAndTouch;
                if (IsContestLimitReached(save, &showClock->mDate, &showClock->mTime)) {
                    refusal = 2;
                } else if (GetDogStat(dog, DOG_STAT_HUNGER) == 0x2710) {
                    refusal = 4;
                } else if (GetDogStat(dog, DOG_STAT_THIRST) == 0x2710) {
                    refusal = 5;
                } else if (GetDogStat(dog, DOG_STAT_CLEANLINESS) == 0) {
                    refusal = 6;
                }
            }
            break;
        case 2:
            if (!IsDogSettledIn(save)) {
                refusal = 0;
            } else {
                agilityClock = gClockAndTouch;
                if (IsContestLimitReached(save, &agilityClock->mDate, &agilityClock->mTime)) {
                    refusal = 2;
                } else if (save->mAgilityClass <= 0) {
                    refusal = 3;
                } else if (GetDogStat(dog, DOG_STAT_HUNGER) == 0x2710) {
                    refusal = 4;
                } else if (GetDogStat(dog, DOG_STAT_THIRST) == 0x2710) {
                    refusal = 5;
                } else if (GetDogStat(dog, DOG_STAT_CLEANLINESS) == 0) {
                    refusal = 6;
                }
            }
            break;
        case 4:
        case 5:
            if (!IsDogSettledIn(save)) {
                refusal = 0;
            }
            break;
    }
    return refusal;
}

void UpdateDogSelectPrompt(struct FieldControl *field) {
    s32 promptStep;
    struct DogSelectRefusalMessage *message;
    s32 refusal;
    s16 dogCount;
    s16 slot;
    struct MessageWindow *window;
    s32 choice;
    s16 otherCount;
    s16 otherSlot;

    promptStep = field->mRunStep;
    switch (promptStep) {
        default:
            return;
        case 0:
            if (gConsole->mKeepPressDone == KEEP_PRESS_BACK) {
                field->mPickedDogIndex = -2;
                field->mStep = FIELD_STEP_END_FIELD;
                field->mStateFrames = 0;
                return;
            }
            if (GetPickedDogIndex() < 0) {
                return;
            }
            refusal = GetDogSelectRefusal(GetPickedDogIndex());
            if (refusal != -1) {
                message = &gDogSelectRefusalMessages[refusal];
                field->mRunStep = 1;
                OpenMessageWindow(MESSAGE_FILE_STAT, message->mMessageId, message->mVariant, GetPickedDogNameInsert,
                                  FALSE);
            } else {
                field->mRunStep = 2;
                OpenMessageWindow(MESSAGE_FILE_STAT, 0x44d, GetDogSelectMessageVariant(gFieldWork->mModeWork),
                                  GetPickedDogNameInsert, FALSE);
            }
            SetSelectedDog(GetPickedDogIndex());
            return;
        case 1:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            dogCount = 0;
            for (slot = 0; slot < 3; slot++) {
                if (GetDogObject(slot) != NULL) {
                    dogCount++;
                }
            }
            if (dogCount > 1) {
                ResetDogSelection();
                field->mRunStep = 0;
                ClearSelectedDog();
                return;
            }
            field->mPickedDogIndex = -2;
            field->mStep = FIELD_STEP_END_FIELD;
            field->mStateFrames = 0;
            return;
        case 2:
            window = gMessageWindow;
            if (!window->mIsClosed) {
                return;
            }
            choice = window->mChoice;
            switch (choice) {
                default:
                    return;
                case MESSAGE_CHOICE_FIRST:
                    field->mPickedDogIndex = GetPickedDogIndex();
                    field->mStep = FIELD_STEP_END_FIELD;
                    field->mStateFrames = 0;
                    return;
                case MESSAGE_CHOICE_SECOND:
                    otherCount = 0;
                    for (otherSlot = 0; otherSlot < 3; otherSlot++) {
                        if (GetDogObject(otherSlot) != NULL) {
                            otherCount++;
                        }
                    }
                    if (otherCount > 1) {
                        ResetDogSelection();
                        field->mRunStep = 0;
                        ClearSelectedDog();
                        return;
                    }
                    field->mPickedDogIndex = -2;
                    field->mStep = FIELD_STEP_END_FIELD;
                    field->mStateFrames = 0;
                    return;
            }
            break;
    }
}

void UpdateDogSelectState(struct FieldControl *field) {
    s32 step;

    step = field->mStep;
    switch (step) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(field);
            return;
        case FIELD_STEP_MAIN:
            UpdateDogSelectPrompt(field);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(field)) {
                return;
            }
            EnterNextFieldState(field);
            return;
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
        default:
            return;
    }
}

void NopDogSelectTaskCallback(void) {}

void SetDogSelectTaskResult(struct FieldModeWork *task) {
    struct DogSelectArgs *args;
    s32 dogSlot;
    struct DogSaveData *save;
    s32 purpose;

    if (gFieldControl->mPickedDogIndex == -1) {
        return;
    }
    task->mState = FIELD_WORK_STATE_DONE;
    task->mDone = TRUE;
    args = task->mArgs;
    if (!args) {
        return;
    }
    args->mDogIndex = gFieldControl->mPickedDogIndex;
    dogSlot = gFieldControl->mPickedDogIndex;
    if (dogSlot >= 0) {
        save = GetDogSaveData(GetDogObject(dogSlot));
        purpose = args->mPurpose;
        switch (purpose) {
            case 1:
                args->mClass = save->mDiscDogClass;
                return;
            case 2:
            case 6:
                args->mClass = save->mAgilityClass;
                return;
            case 3:
                args->mClass = save->mDogShowClass;
                return;
            case 0:
            case 4:
            case 5:
            default:
                args->mClass = -1;
                return;
        }
        return;
    }
    args->mClass = -1;
}

void UpdateDogSelectTask(struct FieldModeWork *task) {
    s32 step;

    step = task->mState;
    switch (step) {
        default:
            return;
        case FIELD_WORK_STATE_START:
            task->mState = DOG_SELECT_WORK_RUNNING;
            task->mStateFrames = 0;
            return;
        case DOG_SELECT_WORK_RUNNING:
            SetDogSelectTaskResult(task);
            return;
    }
}

s32 GetDogSelectMessageVariant(struct FieldModeWork *task) {
    s32 variant;
    struct DogSelectArgs *args;

    variant = 0;
    args = task->mArgs;
    switch (args->mPurpose) {
        case 0:
            return variant;
        case 1:
            return 3;
        case 2:
            return 4;
        case 3:
            return 2;
        case 4:
            return 6;
        case 5:
            variant = 5;
        case 6:
            return variant;
        case 7:
            variant = 1;
            break;
    }
    return variant;
}

struct FieldModeWork *CreateDogSelectTask(NNSFndHeapHandle heap, void *args) {
    struct FieldModeWork *task;

    task = HeapAlloc(heap, 0x20);
    InitFieldModeWork(task);
    task->mKind = FIELD_WORK_KIND_DOG_SELECT;
    task->mCallback = NopDogSelectTaskCallback;
    task->mUpdate = UpdateDogSelectTask;
    task->mArgs = args;
    return task;
}

void NopFieldExitTaskCallback(void) {}

void ApplyFieldExitRequest(struct FieldModeWork *task) {
    s32 request;
    struct HomeFieldArgs *args;
    struct HomeFieldArgs *secondArgs;
    struct HomeFieldArgs *thirdArgs;
    struct HomeFieldArgs *lastArgs;

    request = gFieldControl->mExitCode;
    switch (request) {
        case FIELD_EXIT_SAVE:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 2;
            break;
        case FIELD_EXIT_HOME:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 9;
            break;
        case FIELD_EXIT_DISC_DOG:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 5;
            break;
        case FIELD_EXIT_AGILITY:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 6;
            break;
        case FIELD_EXIT_DOG_SHOW:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 7;
            break;
        case FIELD_EXIT_NET_PLAY:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 8;
            break;
        case FIELD_EXIT_BATH:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 0xa;
            args = task->mArgs;
            if (args) {
                args->mItemId = gFieldControl->mItemId;
            }
            break;
        case FIELD_EXIT_BRUSHING:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 0xb;
            secondArgs = task->mArgs;
            if (secondArgs) {
                secondArgs->mItemId = gFieldControl->mItemId;
            }
            break;
        case FIELD_EXIT_TRAINING_BOOK:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 0x18;
            thirdArgs = task->mArgs;
            if (thirdArgs) {
                thirdArgs->mItemId = gFieldControl->mItemId;
            }
            break;
        case FIELD_EXIT_WALK:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 0xd;
            break;
        case FIELD_EXIT_REFORM_SHOP:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 0xf;
            break;
        case FIELD_EXIT_NORMAL_SHOP:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 0x10;
            break;
        case FIELD_EXIT_RECYCLE_SHOP:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 0x11;
            break;
        case FIELD_EXIT_KENNEL:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 0x13;
            break;
        case FIELD_EXIT_DOG_HOTEL:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 0x14;
            break;
        case FIELD_EXIT_EVENT_DOG:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            task->mNextActivity = 0x16;
            lastArgs = task->mArgs;
            if (!lastArgs) {
                return;
            }
            lastArgs->mEventKind = gFieldControl->mTutorialEventKind;
            lastArgs = task->mArgs;
            lastArgs->mEventDogIndex = gFieldControl->mTutorialDogIndex;
            break;
        case FIELD_EXIT_DONE:
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            break;
        default:
            break;
        case FIELD_EXIT_NONE:
            break;
        case FIELD_EXIT_WALK_PARK:
            break;
        case FIELD_EXIT_DISCOUNT_SHOP:
            break;
        case FIELD_EXIT_WALK_MEET:
            break;
    }
}
