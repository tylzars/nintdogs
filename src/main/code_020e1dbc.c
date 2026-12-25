#include "main/code_020e1dbc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cf19c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020e11cc.h"
#include "main/code_020e2a94.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "tick_counter_and_alarm_init.h"
#include "sin_cos_table.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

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

u16 *GetPickedDogNameInsert(s32 tag, s32 a1) {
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
    if (task->mKind != 7) {
        purpose = 0;
    } else {
        args = task->mArgs;
        purpose = args->mPurpose;
    }
    switch (purpose) {
        case 6:
            if (IsDogSettledIn(save) == 0) {
                refusal = 0;
            } else {
                walkClock = gClockAndTouch;
                if (IsDogRestedForWalk(save, &walkClock->mDate, &walkClock->mTime) == 0) {
                    refusal = 1;
                }
            }
            break;
        case 7:
            if (IsDogSettledIn(save) == 0) {
                refusal = 0;
            }
            break;
        case 1:
            if (IsDogSettledIn(save) == 0) {
                refusal = 0;
            } else {
                discClock = gClockAndTouch;
                if (IsContestLimitReached(save, &discClock->mDate, &discClock->mTime) != 0) {
                    refusal = 2;
                } else if (GetDogStat(dog, 3) == 0x2710) {
                    refusal = 4;
                } else if (GetDogStat(dog, 4) == 0x2710) {
                    refusal = 5;
                } else if (GetDogStat(dog, 7) == 0) {
                    refusal = 6;
                }
            }
            break;
        case 3:
            if (IsDogSettledIn(save) == 0) {
                refusal = 0;
            } else {
                showClock = gClockAndTouch;
                if (IsContestLimitReached(save, &showClock->mDate, &showClock->mTime) != 0) {
                    refusal = 2;
                } else if (GetDogStat(dog, 3) == 0x2710) {
                    refusal = 4;
                } else if (GetDogStat(dog, 4) == 0x2710) {
                    refusal = 5;
                } else if (GetDogStat(dog, 7) == 0) {
                    refusal = 6;
                }
            }
            break;
        case 2:
            if (IsDogSettledIn(save) == 0) {
                refusal = 0;
            } else {
                agilityClock = gClockAndTouch;
                if (IsContestLimitReached(save, &agilityClock->mDate, &agilityClock->mTime) != 0) {
                    refusal = 2;
                } else if (save->mAgilityClass <= 0) {
                    refusal = 3;
                } else if (GetDogStat(dog, 3) == 0x2710) {
                    refusal = 4;
                } else if (GetDogStat(dog, 4) == 0x2710) {
                    refusal = 5;
                } else if (GetDogStat(dog, 7) == 0) {
                    refusal = 6;
                }
            }
            break;
        case 4:
        case 5:
            if (IsDogSettledIn(save) == 0) {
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
            if (gConsole->mKeepPressDone == 1) {
                field->mPickedDogIndex = -2;
                field->mStep = 2;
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
                OpenMessageWindow(0, message->mMessageId, message->mVariant, GetPickedDogNameInsert, 0);
            } else {
                field->mRunStep = 2;
                OpenMessageWindow(0, 0x44d, GetDogSelectMessageVariant(gFieldWork->mModeWork), GetPickedDogNameInsert,
                                  0);
            }
            SetSelectedDog(GetPickedDogIndex());
            return;
        case 1:
            if (gMessageWindow->mIsClosed == 0) {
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
            field->mStep = 2;
            field->mStateFrames = 0;
            return;
        case 2:
            window = gMessageWindow;
            if (window->mIsClosed == 0) {
                return;
            }
            choice = window->mChoice;
            switch (choice) {
                default:
                    return;
                case 0:
                    field->mPickedDogIndex = GetPickedDogIndex();
                    field->mStep = 2;
                    field->mStateFrames = 0;
                    return;
                case 1:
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
                    field->mStep = 2;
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
        case 0:
            TryFinishFieldEnter(field);
            return;
        case 1:
            UpdateDogSelectPrompt(field);
            return;
        case 4:
            if (IsFieldLeaveDone(field) == 0) {
                return;
            }
            EnterNextFieldState(field);
            return;
        case 2:
        case 3:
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
    task->mState = 1;
    task->mDone = 1;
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
        case 0:
            task->mState = 0x400;
            task->mStateFrames = 0;
            return;
        case 0x400:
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
    task->mKind = 7;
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
        case 1:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 2;
            break;
        case 7:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 9;
            break;
        case 3:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 5;
            break;
        case 4:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 6;
            break;
        case 5:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 7;
            break;
        case 6:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 8;
            break;
        case 8:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 0xa;
            args = task->mArgs;
            if (args) {
                args->mItemId = gFieldControl->mItemId;
            }
            break;
        case 9:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 0xb;
            secondArgs = task->mArgs;
            if (secondArgs) {
                secondArgs->mItemId = gFieldControl->mItemId;
            }
            break;
        case 0x14:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 0x18;
            thirdArgs = task->mArgs;
            if (thirdArgs) {
                thirdArgs->mItemId = gFieldControl->mItemId;
            }
            break;
        case 0xa:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 0xd;
            break;
        case 0xc:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 0xf;
            break;
        case 0xd:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 0x10;
            break;
        case 0xe:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 0x11;
            break;
        case 0x10:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 0x13;
            break;
        case 0x11:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 0x14;
            break;
        case 0x13:
            task->mState = 1;
            task->mDone = 1;
            task->mNextActivity = 0x16;
            lastArgs = task->mArgs;
            if (!lastArgs) {
                return;
            }
            lastArgs->mEventKind = gFieldControl->mTutorialEventKind;
            lastArgs = task->mArgs;
            lastArgs->mEventDogIndex = gFieldControl->mTutorialDogIndex;
            break;
        case 2:
            task->mState = 1;
            task->mDone = 1;
            break;
        default:
            break;
        case 0:
            break;
        case 0xb:
            break;
        case 0xf:
            break;
        case 0x12:
            break;
    }
}
