#pragma once

#include "types.h"

struct Unk02063fc0U;
struct Unk02063fc0V;
struct Unk02063fc0W;
struct Unk02063fc0X;
struct Unk02063fc0Y;
struct Unk02063fc0Z;

struct Unk02063fc0U {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0xfe];
};

struct Unk02063fc0Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk02063fc0Y {
    /* 000 */ s32 pad_00[64];
    /* 100 */ struct Unk02063fc0Z mUnk_100;
};

struct Unk02063fc0X {
    /* 000 */ s32 pad_00[512];
    /* 800 */ struct Unk02063fc0Y mUnk_800;
};

struct Unk02063fc0W {
    /* 000 */ s32 pad_00[192];
    /* 300 */ struct Unk02063fc0X mUnk_300;
};

struct Unk02063fc0V {
    /* 000 */ struct Unk02063fc0W *mUnk_00;
    /* 004 */ struct Unk02063fc0X *mUnk_04;
    /* 008 */ s32 pad_08[1];
    /* 00c */ struct Unk02063fc0Y *mUnk_0c;
    /* 010 */ struct Unk02063fc0Z *mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u8 pad_16[0x146];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 pad_160[552];
    /* a00 */ struct Unk02063fc0W mUnk_a00;
};

void DC_InvalidateRange(void *a0, u32 a1);
void DC_StoreRange(const void *a0, u32 a1);
extern u8 data_0214dfec[];
extern struct Unk02063fc0U data_0214e060[10];
extern u8 gWirelessRequestQueue[];

s32 func_02063fc0(struct Unk02063fc0V *a0, u32 a1, s32 a2);
s32 func_020641a8(void *a0, u16 a1);
