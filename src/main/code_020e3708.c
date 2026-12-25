#include "main/code_020e3708.h"
#include "main/code_020e410c.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "main/code_020d6808.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e11cc.h"
#include "main/code_020e5be4.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "ov006/code_02160088.h"
#include "main/code_020dbb00.h"

#define DAY_PERIOD_DAWN 0
#define DAY_PERIOD_DAY 1
#define DAY_PERIOD_DUSK 2
#define DAY_PERIOD_NIGHT 3
#define DAY_PERIOD_NONE 0xffff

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

static inline u16 PackColor(u16 low, u16 middle, u16 high) {
    return low | (middle << 5) | (high << 10);
}

void AdvanceDayColors(struct DayColors *colors, u32 *clockHour, BOOL isInit) {
    s32 hour;

    colors->mHour += gDayColorsHourPerFrame;
    if (colors->mHour >= 0x18000) {
        colors->mHour -= 0x18000;
    }
    hour = colors->mHour;
    if (hour < 0x5000) {
        colors->mFromColor = PackColor(gNightColorLow, gNightColorMid, gNightColorHigh);
        colors->mToColor = PackColor(gNightColorLow, gNightColorMid, gNightColorHigh);
        colors->mBlend = 0;
        colors->mTimeOfDay = DAY_PERIOD_NIGHT;
    } else if (hour < 0x5800) {
        colors->mFromColor = PackColor(gNightColorLow, gNightColorMid, gNightColorHigh);
        colors->mToColor = PackColor(gDawnColorLow, gDawnColorMid, gDawnColorHigh);
        colors->mBlend = FX_Div(hour - 0x5000, 0x800);
        colors->mTimeOfDay = DAY_PERIOD_DAWN;
    } else if (hour < 0x6800) {
        colors->mFromColor = PackColor(gDawnColorLow, gDawnColorMid, gDawnColorHigh);
        colors->mToColor = PackColor(gDawnColorLow, gDawnColorMid, gDawnColorHigh);
        colors->mBlend = 0;
        colors->mTimeOfDay = DAY_PERIOD_DAWN;
    } else if (hour < 0x7000) {
        colors->mFromColor = PackColor(gDawnColorLow, gDawnColorMid, gDawnColorHigh);
        colors->mToColor = PackColor(gDayColorLow, gDayColorMid, gDayColorHigh);
        colors->mBlend = FX_Div(hour - 0x6800, 0x800);
        colors->mTimeOfDay = DAY_PERIOD_DAWN;
    } else if (hour < 0x11000) {
        colors->mFromColor = PackColor(gDayColorLow, gDayColorMid, gDayColorHigh);
        colors->mToColor = PackColor(gDayColorLow, gDayColorMid, gDayColorHigh);
        colors->mBlend = 0;
        colors->mTimeOfDay = DAY_PERIOD_DAY;
    } else if (hour < 0x11800) {
        colors->mFromColor = PackColor(gDayColorLow, gDayColorMid, gDayColorHigh);
        colors->mToColor = PackColor(gDuskColorLow, gDuskColorMid, gDuskColorHigh);
        colors->mBlend = FX_Div(hour - 0x11000, 0x800);
        colors->mTimeOfDay = DAY_PERIOD_DAY;
    } else if (hour < 0x12800) {
        colors->mFromColor = PackColor(gDuskColorLow, gDuskColorMid, gDuskColorHigh);
        colors->mToColor = PackColor(gDuskColorLow, gDuskColorMid, gDuskColorHigh);
        colors->mBlend = 0;
        colors->mTimeOfDay = DAY_PERIOD_DUSK;
    } else if (hour < 0x13000) {
        colors->mFromColor = PackColor(gDuskColorLow, gDuskColorMid, gDuskColorHigh);
        colors->mToColor = PackColor(gNightColorLow, gNightColorMid, gNightColorHigh);
        colors->mBlend = FX_Div(hour - 0x12800, 0x800);
        colors->mTimeOfDay = DAY_PERIOD_DUSK;
    } else {
        colors->mFromColor = PackColor(gNightColorLow, gNightColorMid, gNightColorHigh);
        colors->mToColor = PackColor(gNightColorLow, gNightColorMid, gNightColorHigh);
        colors->mBlend = 0;
        colors->mTimeOfDay = DAY_PERIOD_NIGHT;
    }
}

void CreateDayColors(void *heap) {
    struct DayColors *colors;

    colors = HeapAlloc(heap, sizeof(struct DayColors));
    *(&gDayColors) = colors;
    colors->mHour = 0xc000;
    gDayColors->mTimeOfDay = DAY_PERIOD_NONE;
    gDayColors->mFromColor = 0;
    gDayColors->mToColor = 0;
    gDayColors->mBlend = 0;
    gDayColors->mLight = NULL;
    AdvanceDayColors(*(&gDayColors), &gClockAndTouch->mTime.mHour, TRUE);
    SetDebugMonitorCallback(0xd, NopDayColorsCallback);
}

struct DayColors **ClearDayColorsPointer(void) {
    gDayColors = NULL;
    return &gDayColors;
}

void UpdateDayColors(void) {
    AdvanceDayColors(*(&gDayColors), &gClockAndTouch->mTime.mHour, FALSE);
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
    BOOL isTiedForFirst;
    s16 rivalIndex;
    s16 limit;
    s16 total;

    place = 1;
    isTiedForFirst = FALSE;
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
                isTiedForFirst = TRUE;
                break;
            }
        }
    }
    compe->mPlace = place;
    compe->mTiedForFirst = FALSE;
    compe->mAgilityScore = score;
    compe->mAgilityTotal = total;
    compe->mAgilityTime = time;
    if (place <= 1) {
        SetCompeFirstEntrant(compe, place, score, time, isTiedForFirst);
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
        case FIELD_WORK_STATE_START: {
            struct CompeFieldArgs *compe;

            task->mState = AGILITY_WORK_FADE_IN;
            task->mStateFrames = 0;
            compe = task->mArgs;
            if (compe == NULL) {
                return;
            }
            AddAgilityTimeLimit(compe->mEntrants, (s16) GetAgilityTimeLimit() * 60);
            break;
        }
        case AGILITY_WORK_FADE_IN:
            if (!AreBrightnessFadesClear()) {
                return;
            }
            if (gFieldWork->mCompeClass != CONTEST_CLASS_NONE) {
                task->mState = AGILITY_WORK_COUNT_CUE;
            } else {
                task->mState = AGILITY_WORK_FROM_WALK;
                OpenAgPoint();
            }
            task->mStateFrames = 0;
            break;
        case AGILITY_WORK_COUNT_CUE:
            if (!IsAgScriptCountCue()) {
                return;
            }
            task->mState = AGILITY_WORK_COUNTDOWN;
            task->mStateFrames = 0;
            OpenAgiMapAndCountNumber();
            StopMusic(0x78);
            MoveAreaSoundVolume(0, 0x28, 0x78);
            break;
        case AGILITY_WORK_COUNTDOWN:
            task->mStartTimer--;
            if (task->mStartTimer > 0) {
                return;
            }
            task->mState = AGILITY_WORK_RUN;
            task->mStateFrames = 0;
            PlayAreaSound(AREA_SOUND_COMPE_START);
            gFieldControl->mFlags |= FIELD_FLAG_TOUCH;
            gFieldControl->mFlags |= FIELD_FLAG_HEARING;
            StartAgilityRun();
            break;
        case AGILITY_WORK_RUN:
            if (gFieldControl->mCourseResult == AGILITY_END_NONE) {
                return;
            }
            task->mState = AGILITY_WORK_RUN_END;
            task->mStateFrames = 0;
            StopMusic(0x3c);
            gFieldControl->mFlags &= ~FIELD_FLAG_TOUCH;
            gFieldControl->mFlags &= ~FIELD_FLAG_HEARING;
            break;
        case AGILITY_WORK_FROM_WALK: {
            struct DogObject *dog;
            struct DogSaveData *save;

            if (gFieldControl->mExitCode == FIELD_EXIT_NONE) {
                return;
            }
            dog = GetDogObject(gFieldSetup->mDogIndex);
            save = GetDogSaveData(dog);
            if (save->mAgilityClass == 0) {
                SetDogContestClass(save, COMPE_KIND_AGILITY, 1);
                SetDogSavePending(dog);
            }
            task->mState = FIELD_WORK_STATE_DONE;
            task->mDone = TRUE;
            break;
        }
        case AGILITY_WORK_RUN_END:
            task->mStateFrames++;
            if (task->mStateFrames < 60) {
                return;
            }
            RankAgilityCompe(task->mArgs, gFieldControl->mFaultPoints, gFieldControl->mCourseFrames);
            ApplyCompeResult(task, task->mArgs);
            task->mState = AGILITY_WORK_END_SCRIPT;
            task->mStateFrames = 0;
            if (gFieldControl->mCourseResult == AGILITY_END_COURSE_DONE) {
                ShowAgCourseDone();
            } else {
                ShowAgTimeOut();
            }
            break;
        case AGILITY_WORK_END_SCRIPT:
            if (IsScriptEndCue()) {
                task->mState = FIELD_WORK_STATE_DONE;
                task->mDone = TRUE;
            }
            break;
    }
}
