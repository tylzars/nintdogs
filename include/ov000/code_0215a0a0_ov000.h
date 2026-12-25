#pragma once

#include "types.h"

struct Unk020ca6f4;
struct Unk0200562c;
struct Unk0207d42cB;
struct Unk02006cb4;
struct DualOamBuffers;

struct DualOamBuffers {
    /* 0 */ struct Unk02006cb4 *mMainOam;
    /* 4 */ struct Unk02006cb4 *mSubOam;
};

extern struct Unk020ca6f4 *gShopScene;
extern struct DualOamBuffers *gShopOamBuffers;

s32 RunShopScreen(s32 shopKind);
void DrawShopWhileFading(void);
void UpdateShopWhileFading(void);
void InitShopScreen(s32 shopKind);
struct Unk0200562c *CreateShopDisplay(struct Unk0207d42cB **heap);
void NopShopCallback3(void);
