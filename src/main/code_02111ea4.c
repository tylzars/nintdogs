#include "main/code_02111ea4.h"
#include "main/code_02111e28.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_02077aa8.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_021112e8.h"
#include "main/code_0211194c.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"

const struct ColorBytes gEmissionColors[4] = {{15, 9, 18}, {22, 22, 21}, {15, 10, 10}, {23, 23, 21}};
const struct LightVectorSet gLightVectorSets[2] = {
    {{{-2048, -2867, -2048}, {2048, 2867, 2048}, {4096, 0, 0}}},
    {{{-2048, -2867, -2048}, {2048, 2867, 2048}, {4096, 0, 0}}},
};
const struct ColorBytes gTimeOfDayLightColors[2][4][3] = {
    {{{25, 19, 31}, {0, 0, 0}, {31, 20, 20}},
     {{31, 31, 31}, {9, 9, 7}, {31, 31, 31}},
     {{31, 27, 17}, {0, 0, 0}, {31, 18, 6}},
     {{31, 31, 23}, {9, 9, 7}, {12, 14, 18}}},
    {{{25, 19, 31}, {0, 0, 0}, {31, 20, 20}},
     {{31, 31, 31}, {9, 9, 7}, {31, 31, 31}},
     {{31, 27, 17}, {0, 0, 0}, {31, 18, 6}},
     {{31, 31, 23}, {9, 9, 7}, {12, 14, 18}}},
};
char *gEffectFileNames[1] = {"Effect/all.spa"};

struct EffectSystem *gEffects;

// reads the clock and sets the time of day by the lighting mode
void UpdateTimeOfDay(void) {
    struct ClockAndTouch *clock;
    u32 hour;
    u32 minute;
    s32 timeOfDay;

    clock = gClockAndTouch;
    hour = clock->mTime.mHour;
    gClockHour = hour;
    minute = clock->mTime.mMinute;
    gClockMinute = minute;
    switch (gLightingMode) {
        default:
            if (gLightingMode == LIGHTING_MODE_FIXED_DAY) {
                gTimeOfDay = TIME_OF_DAY_DAY;
            }
            break;
        case LIGHTING_MODE_CLOCK:
            if (hour < 6) {
                gTimeOfDay = TIME_OF_DAY_NIGHT;
            } else if (hour < 7) {
                gTimeOfDay = TIME_OF_DAY_MORNING;
            } else if (hour < 0x12) {
                gTimeOfDay = TIME_OF_DAY_DAY;
            } else if (hour < 0x13) {
                gTimeOfDay = TIME_OF_DAY_EVENING;
            } else {
                gTimeOfDay = TIME_OF_DAY_NIGHT;
            }
            break;
        case LIGHTING_MODE_DAY_NIGHT:
            if (hour < 6) {
                gTimeOfDay = TIME_OF_DAY_NIGHT;
            } else if (hour < 7 && minute < 0x1e) {
                gTimeOfDay = TIME_OF_DAY_NIGHT;
            } else if (hour < 0x12) {
                gTimeOfDay = TIME_OF_DAY_DAY;
            } else if (hour < 0x13 && *(u32 *) &gClockMinute < 0x1e) {
                gTimeOfDay = TIME_OF_DAY_DAY;
            } else {
                gTimeOfDay = TIME_OF_DAY_NIGHT;
            }
            break;
    }
    timeOfDay = gTimeOfDay;
    if (timeOfDay == gPrevTimeOfDay) {
        return;
    }
    SetAmbientTimeOfDay((u16) timeOfDay);
    gPrevTimeOfDay = gTimeOfDay;
}

static inline void CopyColor(u8 *dst, const u8 *src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

static inline void BlendColors(const u8 *from, const u8 *dest, u8 *out, s32 weight) {
    s32 channel;
    s32 mixed;
    s32 fromValue;
    s32 destValue;

    for (channel = 0; channel < 3; channel++) {
        fromValue = from[channel];
        destValue = dest[channel];
        mixed = (fromValue * (0x1000 - weight) + destValue * weight) >> 12;
        if (mixed > 0x1f) {
            mixed = 0x1f;
        }
        out[channel] = mixed;
    }
}

// light color of a set for the time of day, blended with the next one in the morning and evening
s32 ComputeLightColor(s32 lightSet, s32 lightIndex) {
    s32 timeOfDay;
    u32 minute;
    s32 weight;
    s32 hour;
    struct ColorBytes fromColor;
    struct ColorBytes mixedColor;
    struct ColorBytes destColor;

    timeOfDay = gTimeOfDay;
    if (timeOfDay == TIME_OF_DAY_NIGHT || timeOfDay == TIME_OF_DAY_DAY) {
        return (u16) (gTimeOfDayLightColors[lightSet][timeOfDay][lightIndex].mUnk_00 |
                      (gTimeOfDayLightColors[lightSet][timeOfDay][lightIndex].mUnk_01 << 5) |
                      (gTimeOfDayLightColors[lightSet][timeOfDay][lightIndex].mUnk_02 << 0xa));
    }
    minute = gClockMinute;
    weight = minute << 7;
    if (minute >= 0x1e) {
        weight = minute - 0x1e << 7;
    }
    hour = gClockHour;
    if (hour == 6) {
        if (minute < 0x1e) {
            fromColor.mUnk_00 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_NIGHT][lightIndex].mUnk_00;
            fromColor.mUnk_01 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_NIGHT][lightIndex].mUnk_01;
            fromColor.mUnk_02 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_NIGHT][lightIndex].mUnk_02;
            destColor.mUnk_00 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_MORNING][lightIndex].mUnk_00;
            destColor.mUnk_01 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_MORNING][lightIndex].mUnk_01;
            destColor.mUnk_02 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_MORNING][lightIndex].mUnk_02;
        } else {
            fromColor.mUnk_00 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_MORNING][lightIndex].mUnk_00;
            fromColor.mUnk_01 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_MORNING][lightIndex].mUnk_01;
            fromColor.mUnk_02 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_MORNING][lightIndex].mUnk_02;
            destColor.mUnk_00 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_DAY][lightIndex].mUnk_00;
            destColor.mUnk_01 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_DAY][lightIndex].mUnk_01;
            destColor.mUnk_02 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_DAY][lightIndex].mUnk_02;
        }
    }
    if (hour == 0x12) {
        if (minute < 0x1e) {
            fromColor.mUnk_00 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_DAY][lightIndex].mUnk_00;
            fromColor.mUnk_01 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_DAY][lightIndex].mUnk_01;
            fromColor.mUnk_02 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_DAY][lightIndex].mUnk_02;
            destColor.mUnk_00 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_EVENING][lightIndex].mUnk_00;
            destColor.mUnk_01 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_EVENING][lightIndex].mUnk_01;
            destColor.mUnk_02 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_EVENING][lightIndex].mUnk_02;
        } else {
            fromColor.mUnk_00 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_EVENING][lightIndex].mUnk_00;
            fromColor.mUnk_01 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_EVENING][lightIndex].mUnk_01;
            fromColor.mUnk_02 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_EVENING][lightIndex].mUnk_02;
            destColor.mUnk_00 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_NIGHT][lightIndex].mUnk_00;
            destColor.mUnk_01 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_NIGHT][lightIndex].mUnk_01;
            destColor.mUnk_02 = gTimeOfDayLightColors[lightSet][TIME_OF_DAY_NIGHT][lightIndex].mUnk_02;
        }
    }
    BlendColors(&fromColor.mUnk_00, &destColor.mUnk_00, &mixedColor.mUnk_00, weight);
    return (u16) (mixedColor.mUnk_00 | (mixedColor.mUnk_01 << 5) | (mixedColor.mUnk_02 << 0xa));
}

// sets the emission color for the time of day, blended with the next one in the morning and evening
void UpdateEmissionColor(void) {
    s32 timeOfDay;
    u32 minute;
    s32 weight;
    s32 hour;
    struct ColorBytes fromColor;
    struct ColorBytes destColor;

    timeOfDay = gTimeOfDay;
    if (timeOfDay == TIME_OF_DAY_NIGHT || timeOfDay == TIME_OF_DAY_DAY) {
        CopyColor((u8 *) &gEmissionColor, (u8 *) &gEmissionColors[timeOfDay]);
        return;
    }
    minute = gClockMinute;
    weight = minute << 7;
    if (minute >= 0x1e) {
        weight = minute - 0x1e << 7;
    }
    hour = gClockHour;
    if (hour == 6) {
        if (minute < 0x1e) {
            fromColor = gEmissionColors[TIME_OF_DAY_NIGHT];
            destColor = gEmissionColors[TIME_OF_DAY_MORNING];
        } else {
            fromColor = gEmissionColors[TIME_OF_DAY_MORNING];
            destColor = gEmissionColors[TIME_OF_DAY_DAY];
        }
    }
    if (hour == 0x12) {
        if (minute < 0x1e) {
            fromColor = gEmissionColors[TIME_OF_DAY_DAY];
            destColor = gEmissionColors[TIME_OF_DAY_EVENING];
        } else {
            fromColor = gEmissionColors[TIME_OF_DAY_EVENING];
            destColor = gEmissionColors[TIME_OF_DAY_NIGHT];
        }
    }
    BlendColors(&fromColor.mUnk_00, &destColor.mUnk_00, &gEmissionColor.mUnk_00, weight);
}

void UpdateTimeOfDayLight(struct LightNode *light) {
    struct Field *field;
    s32 lightSet;
    s32 lightId;
    s32 lightIndex;

    field = gField;
    lightSet = 0;
    if (field && field->mFieldIndex == 0x18) {
        lightSet = 1;
    }
    if (gLightingMode == LIGHTING_MODE_CLOCK && light->mLightId == 0) {
        UpdateTimeOfDay();
    }
    lightId = light->mLightId;
    if (lightId == 0) {
        lightIndex = 0;
    } else if (lightId == 1) {
        lightIndex = 1;
    } else if (lightId == 2) {
        lightIndex = 2;
    } else {
        lightIndex = 0;
    }
    light->mColor = ComputeLightColor(lightSet, lightIndex);
    light->mDirX = gLightVectorSets[lightSet].mVectors[lightIndex].mX;
    light->mDirY = gLightVectorSets[lightSet].mVectors[lightIndex].mY;
    light->mDirZ = gLightVectorSets[lightSet].mVectors[lightIndex].mZ;
    if (light->mLightId == 0) {
        UpdateEmissionColor();
    }
    UpdateLight(light);
}

// allocates a light node whose color follows the time of day
struct LightNode *CreateTimeOfDayLight(NNSFndHeapHandle heap, s32 lightId) {
    struct LightNode *light;
    s32 lightSet;
    struct Field *field;
    s32 storedId;
    s32 lightIndex;

    light = HeapAlloc(heap, 0x34);
    lightSet = 0;
    InitLight(light, lightId);
    field = gField;
    if (field && field->mFieldIndex == 0x18) {
        lightSet = 1;
    }
    if (light->mLightId == 0) {
        gPrevTimeOfDay = 4;
        UpdateTimeOfDay();
    }
    storedId = light->mLightId;
    if (storedId == 0) {
        lightIndex = 0;
    } else if (storedId == 1) {
        lightIndex = 1;
    } else if (storedId == 2) {
        lightIndex = 2;
    } else {
        lightIndex = 0;
    }
    light->mColor = ComputeLightColor(lightSet, lightIndex);
    light->mDirX = gLightVectorSets[lightSet].mVectors[lightIndex].mX;
    light->mDirY = gLightVectorSets[lightSet].mVectors[lightIndex].mY;
    light->mDirZ = gLightVectorSets[lightSet].mVectors[lightIndex].mZ;
    if (light->mLightId == 0) {
        UpdateEmissionColor();
    }
    SetNodeUpdateCallback(&light->mNode, UpdateTimeOfDayLight);
    return light;
}

void SetLightingMode(s32 mode) {
    gLightingMode = mode;
}

s32 GetTimeOfDay(void) {
    return gTimeOfDay;
}

void *AllocEffectMemory(u32 size) {
    return HeapAlloc(gEffects->mHeap, size);
}

s32 AllocEffectTexVram(s32 size, s32 is4x4) {
    return (NNS_GfdDefaultFuncAllocTexVram(size, is4x4, 0) & 0xffff) << 3;
}

s32 AllocEffectPlttVram(s32 size, s32 is4Color) {
    return (NNS_GfdDefaultFuncAllocPlttVram(size, is4Color, 0) & 0xffff) << 3;
}

void CreateEffects(void *parentHeap) {
    s32 scene;
    NNSFndHeapHandle heap;
    struct EffectSystem *effects;
    s32 sceneId;

    scene = gFieldSetup->mMode;
    heap = (scene == 8 || scene == 0x10) ? CreateFrmHeapFromFront(parentHeap, 0x4b000)
                                         : CreateFrmHeapFromFront(parentHeap, 0xb000);
    effects = HeapAllocAligned(heap, 0x10, 4);
    gEffects = effects;
    effects->mParentHeap = parentHeap;
    gEffects->mHeap = heap;
    sceneId = gFieldSetup->mMode;
    if (sceneId == 8 || sceneId == 0x10) {
        gEffects->mManager = SPLManager_Create(AllocEffectMemory, 0x40, 0x320, 0xd, 0xe, 0x3d);
        return;
    }
    gEffects->mManager = SPLManager_Create(AllocEffectMemory, 0x14, 0x3c, 0x1e, 0x1f, 0x3d);
}

struct EffectSystem **ReleaseEffectHeap(void) {
    HeapDestroy(gEffects->mHeap);
    gEffects = NULL;
    return &gEffects;
}

void UpdateEffects(void) {
    struct EffectSystem *effects;

    effects = gEffects;
    if (!effects) {
        return;
    }
    SPLManager_Update(effects->mManager);
}

void DrawEffects(MtxFx43 *viewMtx) {
    struct EffectSystem *effects;

    effects = gEffects;
    if (!effects) {
        return;
    }
    SPLManager_Draw(effects->mManager, viewMtx);
}

s32 LoadEffectResources(s32 fileIndex) {
    struct EffectSystem *effects;

    effects = gEffects;
    effects->mResourceFile = LoadFileToHeap(effects->mHeap, gEffectFileNames[fileIndex]);
    DeleteAllEmitters(effects->mManager);
    SPLManager_LoadResources(effects->mManager, effects->mResourceFile);
    SPLManager_UploadTexturesEx(effects->mManager, AllocEffectTexVram);
    SPLManager_UploadPalettesEx(effects->mManager, AllocEffectPlttVram);
    SPLManager_UploadTextures(effects->mManager);
    return SPLManager_UploadPalettes(effects->mManager);
}

#pragma define_section DTCM ".dtcm" abs32 RWX
#pragma section DTCM begin
s8 gTimeOfDay = 0;
s8 gPrevTimeOfDay = 0;
u8 gLightingMode = 0;
struct ColorBytes gEmissionColor = {0};
u32 gClockMinute = 0;
s32 gClockHour = 0;

#pragma section DTCM end
