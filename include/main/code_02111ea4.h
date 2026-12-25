#pragma once

#include "code_020a6d78.h"
#include "main/code_02111e28.h"
#include "matrix_4x3_basic_2.h"

struct LightNode;

#define TIME_OF_DAY_MORNING 0
#define TIME_OF_DAY_DAY 1
#define TIME_OF_DAY_EVENING 2
#define TIME_OF_DAY_NIGHT 3
#define LIGHTING_MODE_CLOCK 0
#define LIGHTING_MODE_DAY_NIGHT 1
#define LIGHTING_MODE_FIXED_DAY 2

extern const struct ColorBytes gEmissionColors[];
extern const struct LightVectorSet gLightVectorSets[];
extern const struct ColorBytes gTimeOfDayLightColors[][4][3];
extern char *gEffectFileNames[];
extern s8 gPrevTimeOfDay;
extern u8 gLightingMode;
extern s8 gTimeOfDay;
extern u32 gClockMinute;
extern s32 gClockHour;
extern struct ColorBytes gEmissionColor;
extern struct EffectSystem *gEffects;

void UpdateTimeOfDay(void);
s32 ComputeLightColor(s32 lightSet, s32 lightIndex);
void UpdateEmissionColor(void);
void UpdateTimeOfDayLight(struct LightNode *light);
struct LightNode *CreateTimeOfDayLight(NNSFndHeapHandle heap, s32 lightId);
void SetLightingMode(s32 mode);
s32 GetTimeOfDay(void);
void *AllocEffectMemory(u32 size);
s32 AllocEffectTexVram(s32 size, s32 is4x4);
s32 AllocEffectPlttVram(s32 size, s32 is4Color);
void CreateEffects(void *parentHeap);
struct EffectSystem **ReleaseEffectHeap(void);
void UpdateEffects(void);
void DrawEffects(MtxFx43 *viewMtx);
s32 LoadEffectResources(s32 fileIndex);
