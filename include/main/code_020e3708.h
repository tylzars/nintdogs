#pragma once

#include "types.h"

struct Unk0203b934_108;
struct Unk02159ea0B;
struct Unk020d9b88;
struct Unk020e3708;

struct Unk02159ea0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

struct Unk020e3708 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ struct Unk020d9b88 *mUnk_1c;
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

void UpdateAgilityCompeTask(struct Unk020e3708 *task);
void NopAgilityCompeTaskCallback(void);
void UpdateDayColors(void);
struct Unk02159ea0B **ClearDayColorsPointer(void);
void CreateDayColors(void *heap);
s32 RankAgilityCompe(struct Unk020d9b88 *compe, s16 score, s16 time);
void AdvanceDayColors(struct Unk02159ea0B *colors, s32 clockHourAddr, s32 isInit);
