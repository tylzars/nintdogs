#pragma once

#include "types.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"

struct Unk02111fc4;
struct Unk0207d42cB;
struct ItemObject;
struct LightNode;
struct LightVectorSet;
struct LightVector;
struct Unk02140fe8;
struct Unk0215a070;

struct LightVector {
    /* 0 */ s16 mX;
    /* 2 */ s16 mY;
    /* 4 */ s16 mZ;
};

struct LightVectorSet {
    /* 0 */ struct LightVector mVectors[3];
};

extern const struct Unk027c0bbc gEmissionColors[];
extern const struct LightVectorSet gLightVectorSets[];
extern const struct Unk027c0bbc gTimeOfDayLightColors[][4][3];
extern char *gEffectFileNames[];
extern s8 gPrevTimeOfDay;
extern u8 gLightingMode;
extern s8 gTimeOfDay;
extern u32 gClockMinute;
extern s32 gClockHour;

void InitBiscuitItem(struct ItemObject *item, struct Unk0207d42cB **heap);
