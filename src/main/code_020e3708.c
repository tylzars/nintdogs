#include "main/code_020e3708.h"
#include "main/code_020e410c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d6808.h"
#include "main/code_020d21e4.h"
#include "main/code_020d8594.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020e11cc.h"
#include "main/code_020e5be4.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"

s32 gDayColorsHourPerFrame;

u16 gDayColorHigh = 0x1f;
u16 gDawnColorLow = 0x1a;
u16 gDawnColorMid = 0xe;
u16 gDawnColorHigh = 0x19;
u16 gDayColorLow = 0x1f;
u16 gDayColorMid = 0x1f;
u16 gNightColorLow = 3;
u16 gNightColorMid = 4;
u16 gDuskColorMid = 0x1f;
u16 gDuskColorHigh = 0x1f;
u16 gNightColorHigh = 8;
u16 gDuskColorLow = 0x1f;
struct DayColors *gDayColors;

void AdvanceDayColors(struct DayColors *colors, s32 clockHourAddr, s32 isInit) {
    s32 hour;

    colors->mHour += gDayColorsHourPerFrame;
    if (colors->mHour >= 0x18000) {
        colors->mHour -= 0x18000;
    }
    hour = colors->mHour;
    if (hour < 0x5000) {
        colors->mFromColor = gNightColorLow | (gNightColorMid << 5) | (gNightColorHigh << 10);
        colors->mToColor = gNightColorLow | (gNightColorMid << 5) | (gNightColorHigh << 10);
        colors->mBlend = 0;
        colors->mTimeOfDay = 3;
    } else if (hour < 0x5800) {
        colors->mFromColor = gNightColorLow | (gNightColorMid << 5) | (gNightColorHigh << 10);
        colors->mToColor = gDawnColorLow | (gDawnColorMid << 5) | (gDawnColorHigh << 10);
        colors->mBlend = FX_Div(hour - 0x5000, 0x800);
        colors->mTimeOfDay = 0;
    } else if (hour < 0x6800) {
        colors->mFromColor = gDawnColorLow | (gDawnColorMid << 5) | (gDawnColorHigh << 10);
        colors->mToColor = gDawnColorLow | (gDawnColorMid << 5) | (gDawnColorHigh << 10);
        colors->mBlend = 0;
        colors->mTimeOfDay = 0;
    } else if (hour < 0x7000) {
        colors->mFromColor = gDawnColorLow | (gDawnColorMid << 5) | (gDawnColorHigh << 10);
        colors->mToColor = gDayColorLow | (gDayColorMid << 5) | (gDayColorHigh << 10);
        colors->mBlend = FX_Div(hour - 0x6800, 0x800);
        colors->mTimeOfDay = 0;
    } else if (hour < 0x11000) {
        colors->mFromColor = gDayColorLow | (gDayColorMid << 5) | (gDayColorHigh << 10);
        colors->mToColor = gDayColorLow | (gDayColorMid << 5) | (gDayColorHigh << 10);
        colors->mBlend = 0;
        colors->mTimeOfDay = 1;
    } else if (hour < 0x11800) {
        colors->mFromColor = gDayColorLow | (gDayColorMid << 5) | (gDayColorHigh << 10);
        colors->mToColor = gDuskColorLow | (gDuskColorMid << 5) | (gDuskColorHigh << 10);
        colors->mBlend = FX_Div(hour - 0x11000, 0x800);
        colors->mTimeOfDay = 1;
    } else if (hour < 0x12800) {
        colors->mFromColor = gDuskColorLow | (gDuskColorMid << 5) | (gDuskColorHigh << 10);
        colors->mToColor = gDuskColorLow | (gDuskColorMid << 5) | (gDuskColorHigh << 10);
        colors->mBlend = 0;
        colors->mTimeOfDay = 2;
    } else if (hour < 0x13000) {
        colors->mFromColor = gDuskColorLow | (gDuskColorMid << 5) | (gDuskColorHigh << 10);
        colors->mToColor = gNightColorLow | (gNightColorMid << 5) | (gNightColorHigh << 10);
        colors->mBlend = FX_Div(hour - 0x12800, 0x800);
        colors->mTimeOfDay = 2;
    } else {
        colors->mFromColor = gNightColorLow | (gNightColorMid << 5) | (gNightColorHigh << 10);
        colors->mToColor = gNightColorLow | (gNightColorMid << 5) | (gNightColorHigh << 10);
        colors->mBlend = 0;
        colors->mTimeOfDay = 3;
    }
}

void CreateDayColors(void *heap) {
    struct DayColors *colors;

    colors = HeapAlloc(heap, 0x14);
    *(&gDayColors) = colors;
    colors->mHour = 0xc000;
    gDayColors->mTimeOfDay = 0xffff;
    gDayColors->mFromColor = 0;
    gDayColors->mToColor = 0;
    gDayColors->mBlend = 0;
    gDayColors->mLight = NULL;
    AdvanceDayColors(*(&gDayColors), (s32) &gClockAndTouch->mTime.mHour, 1);
    SetDebugMonitorCallback(0xd, NopDayColorsCallback);
}

struct DayColors **ClearDayColorsPointer(void) {
    gDayColors = NULL;
    return &gDayColors;
}

void UpdateDayColors(void) {
    AdvanceDayColors(*(&gDayColors), (s32) &gClockAndTouch->mTime.mHour, 0);
}

void NopAgilityCompeTaskCallback(void) {}

static inline s16 ComputeAgilityTotal(s16 score, s16 overFrames) {
    s16 penalty;

    penalty = overFrames * 100 / 60;
    if (penalty < 0) {
        penalty = 0;
    }
    return score * 100 - penalty;
}

s32 RankAgilityCompe(struct CompeFieldArgs *compe, s16 score, s16 time) {
    struct CompeEntrant *entrant;
    s16 rivalTotal;
    s16 place;
    s32 isTie;
    s16 rivalIndex;
    s16 limit;
    s16 total;

    place = 1;
    isTie = 0;
    limit = (s16) GetAgilityTimeLimit() * 60;
    total = ComputeAgilityTotal(score, time - limit);
    for (rivalIndex = 3; rivalIndex >= 1; rivalIndex--) {
        entrant = &compe->mEntrants[rivalIndex];
        rivalTotal = ComputeAgilityTotal(entrant->mScore, entrant->mTime - limit);
        if (total < rivalTotal) {
            place = entrant->mPlace + 1;
            break;
        }
        if (total == rivalTotal) {
            if (time > entrant->mTime) {
                place = entrant->mPlace + 1;
                break;
            }
            if (time == entrant->mTime) {
                place = entrant->mPlace;
                isTie = 1;
                break;
            }
        }
    }
    compe->mPlace = place;
    compe->mTiedForFirst = 0;
    compe->mAgilityScore = score;
    compe->mAgilityTotal = total;
    compe->mAgilityTime = time;
    if (place <= 1) {
        SetCompeFirstEntrant(compe, place, score, time, isTie);
    } else if (place < 4) {
        SetCompeEntrant(compe, place, score, time);
    }
    return place;
}

static inline void AddAgilityTimeLimit(struct CompeEntrant *entrants, s16 limit) {
    s16 entrantIndex;
    s32 frames;
    struct CompeEntrant *entrant;

    frames = limit;
    entrant = entrants;
    for (entrantIndex = 0; entrantIndex < 4; entrantIndex++) {
        if (entrantIndex > 0) {
            entrant->mTime += frames;
        }
        entrant++;
    }
}

void UpdateAgilityCompeTask(struct FieldModeWork *task) {
    switch (task->mState) {
        case 0: {
            struct CompeFieldArgs *compe;

            task->mState = 0x700;
            task->mStateFrames = 0;
            compe = task->mArgs;
            if (compe == NULL) {
                return;
            }
            AddAgilityTimeLimit(compe->mEntrants, (s16) GetAgilityTimeLimit() * 60);
            break;
        }
        case 0x700:
            if (AreBrightnessFadesClear() == 0) {
                return;
            }
            if (gFieldWork->mCompeClass != 0) {
                task->mState = 0x701;
            } else {
                task->mState = 0x706;
                OpenAgPoint();
            }
            task->mStateFrames = 0;
            break;
        case 0x701:
            if (IsAgScriptCountCue() == 0) {
                return;
            }
            task->mState = 0x702;
            task->mStateFrames = 0;
            OpenAgiMapAndCountNumber();
            StopMusic(0x78);
            MoveAreaSoundVolume(0, 0x28, 0x78);
            break;
        case 0x702:
            task->mStartTimer--;
            if (task->mStartTimer > 0) {
                return;
            }
            task->mState = 0x703;
            task->mStateFrames = 0;
            PlayAreaSound(5);
            gFieldControl->mFlags |= 1;
            gFieldControl->mFlags |= 2;
            StartAgilityRun();
            break;
        case 0x703:
            if (gFieldControl->mCourseResult == 0) {
                return;
            }
            task->mState = 0x704;
            task->mStateFrames = 0;
            StopMusic(0x3c);
            gFieldControl->mFlags &= ~1;
            gFieldControl->mFlags &= ~2;
            break;
        case 0x706: {
            struct DogObject *dog;
            struct DogSaveData *save;

            if (gFieldControl->mExitCode == 0) {
                return;
            }
            dog = GetDogObject(gFieldSetup->mDogIndex);
            save = GetDogSaveData(dog);
            if (save->mAgilityClass == 0) {
                SetDogContestClass(save, 1, 1);
                SetDogSavePending(dog);
            }
            task->mState = 1;
            task->mDone = 1;
            break;
        }
        case 0x704:
            task->mStateFrames++;
            if (task->mStateFrames < 60) {
                return;
            }
            RankAgilityCompe(task->mArgs, gFieldControl->mFaultPoints, gFieldControl->mCourseFrames);
            ApplyCompeResult(task, task->mArgs);
            task->mState = 0x705;
            task->mStateFrames = 0;
            if (gFieldControl->mCourseResult == 1) {
                ShowAgCourseDone();
            } else {
                ShowAgTimeOut();
            }
            break;
        case 0x705:
            if (IsScriptEndCue() != 0) {
                task->mState = 1;
                task->mDone = 1;
            }
            break;
    }
}
