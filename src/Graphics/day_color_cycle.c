#include "Graphics/day_color_cycle.h"
#include "Contest/agility_ranking.h"
#include "Contest/contest_select_state.h"
#include "System/game_heap_helpers.h"
#include "System/clock_and_touch.h"
#include "fixed_divide_and_inverse.h"
#include "System/debug_monitor.h"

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
