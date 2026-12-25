#pragma once

#include "types.h"

struct FieldModeWork;
struct FieldControl;
struct DayColors;
struct CompeFieldArgs;

struct DayColors {
    /* 00 */ s32 mHour;
    /* 04 */ u16 mFromColor;
    /* 06 */ u16 mToColor;
    /* 08 */ s32 mBlend;
    /* 0c */ void *mLight;
    /* 10 */ u16 mTimeOfDay;
};

extern s32 gDayColorsHourPerFrame;
extern u16 gDayColorHigh;
extern u16 gDuskColorLow;
extern u16 gNightColorHigh;
extern u16 gDuskColorHigh;
extern u16 gDuskColorMid;
extern u16 gNightColorMid;
extern u16 gNightColorLow;
extern u16 gDayColorMid;
extern u16 gDayColorLow;
extern u16 gDawnColorHigh;
extern u16 gDawnColorMid;
extern u16 gDawnColorLow;

void UpdateAgilityCompeTask(struct FieldModeWork *task);
void NopAgilityCompeTaskCallback(void);
void UpdateDayColors(void);
struct DayColors **ClearDayColorsPointer(void);
void CreateDayColors(void *heap);
s32 RankAgilityCompe(struct CompeFieldArgs *compe, s16 score, s16 time);
void AdvanceDayColors(struct DayColors *colors, s32 clockHourAddr, s32 isInit);
