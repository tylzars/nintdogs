#pragma once

#include "types.h"
#include "code_02071e20.h"

struct View3d;
struct DisplaySettings;
struct OamBuffer;
struct DualOamBuffers;

struct DualOamBuffers {
    /* 0 */ struct OamBuffer *mMainOam;
    /* 4 */ struct OamBuffer *mSubOam;
};

extern struct View3d *gShopScene;
extern struct DualOamBuffers *gShopOamBuffers;

s32 RunShopScreen(s32 shopKind);
void DrawShopWhileFading(void);
void UpdateShopWhileFading(void);
void InitShopScreen(s32 shopKind);
struct DisplaySettings *CreateShopDisplay(NNSFndHeapHandle heap);
void NopShopCallback3(void);
