#pragma once

#include "types.h"

struct DayColors;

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
extern struct DayColors *gDayColors;

void AdvanceDayColors(struct DayColors *colors, u32 *clockHour, BOOL isInit);
void CreateDayColors(void *heap);
struct DayColors **ClearDayColorsPointer(void);
void UpdateDayColors(void);
