#pragma once

#include "code_02071e20.h"

struct View3d;

#define SHOP_KIND_NORMAL 0
#define SHOP_KIND_DISCOUNT 1
#define SHOP_KIND_RECYCLE 2
#define SHOP_KIND_REFORM 3
#define SHOP_KIND_KENNEL 4

struct DualOamBuffers {
    /* 0 */ struct OamBuffer *mMainOam;
    /* 4 */ struct OamBuffer *mSubOam;
};

extern struct View3d *gShopScene;
extern struct DualOamBuffers *gShopOamBuffers;

void NopShopCallback3(void);
struct DisplaySettings *CreateShopDisplay(NNSFndHeapHandle heap);
void InitShopScreen(s32 shopKind);
void UpdateShopWhileFading(void);
void DrawShopWhileFading(void);
s32 RunShopScreen(s32 shopKind);
