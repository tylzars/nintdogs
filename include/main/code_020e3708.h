#pragma once

#include "types.h"

struct CompeFieldArgs;
struct FieldModeWork;

struct DayColors {
    /* 00 */ s32 mHour;
    /* 04 */ u16 mFromColor;
    /* 06 */ u16 mToColor;
    /* 08 */ s32 mBlend;
    /* 0c */ void *mLight;
    /* 10 */ u16 mTimeOfDay;
};

void NopAgilityCompeTaskCallback(void);
s32 RankAgilityCompe(struct CompeFieldArgs *compe, s16 score, s16 time);
void UpdateAgilityCompeTask(struct FieldModeWork *task);
