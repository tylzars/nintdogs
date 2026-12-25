#pragma once

#include "types.h"

struct FieldModeWork;
struct Unk0203b934_108;
struct Unk02159ea0B;
struct CompeFieldArgs;

struct Unk02159ea0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u16 mUnk_10;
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
struct Unk02159ea0B **ClearDayColorsPointer(void);
void CreateDayColors(void *heap);
s32 RankAgilityCompe(struct CompeFieldArgs *compe, s16 score, s16 time);
void AdvanceDayColors(struct Unk02159ea0B *colors, s32 clockHourAddr, s32 isInit);
