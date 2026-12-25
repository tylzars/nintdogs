#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"

#define TIME_OF_DAY_MORNING 0
#define TIME_OF_DAY_DAY 1
#define TIME_OF_DAY_EVENING 2
#define TIME_OF_DAY_NIGHT 3
#define LIGHTING_MODE_CLOCK 0
#define LIGHTING_MODE_DAY_NIGHT 1
#define LIGHTING_MODE_FIXED_DAY 2
struct LightNode;
struct EffectSystem;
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
