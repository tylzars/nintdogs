#pragma once

#include "types.h"

struct Unk020fd7f4;
struct Unk020fdfd4V;
struct Unk020fdfd4W;
struct Unk020fdfd4X;
struct Unk020fdfd4Z;
struct Unk020fe530Z;

struct Unk020fdfd4W {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[4];
    /* 38 */ struct Unk020fdfd4Z *mUnk_38;
};

struct Unk020fdfd4V {
    /* 0000 */ s32 pad_00[1864];
    /* 1d20 */ s32 mUnk_1d20;
    /* 1d24 */ s32 pad_1d24[380];
    /* 2314 */ struct Unk020fdfd4W mUnk_2314;
    /* 2350 */ s32 pad_2350[10554];
    /* c838 */ s32 mUnk_c838;
    /* c83c */ s32 mUnk_c83c;
};

struct Unk020fe530Z {
    /* 0000 */ s32 pad_00[5];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 pad_18[1809];
    /* 1c5c */ s32 mUnk_1c5c;
};

extern s32 data_02145340[];
extern u8 data_021453cc[];
extern u8 data_021453d4[];
extern u8 data_021453dc[];
extern u8 data_021453e4[];
extern u8 data_02145400[];
extern u8 data_02145418[];
extern u8 data_02145430[];
extern u8 data_02145444[];
extern u8 data_02145448[];
extern u8 data_02145464[];
extern u8 data_0214547c[];
extern u8 data_02145490[];
extern u8 data_02145494[];
extern u8 data_021454b4[];
extern u8 data_021454cc[];
extern u8 data_021454e0[];
extern u8 data_021454e4[];
extern u8 data_02145500[];
extern u8 data_02145518[];
extern u8 data_0214552c[];
extern u8 data_02145530[];
extern u8 data_0214554c[];
extern u8 data_02145564[];
extern u8 data_02145578[];
extern u8 data_0214557c[];

void func_020fda08(struct Unk020fd7f4 *a0);
void func_020fdd04(struct Unk020fd7f4 *a0);
void func_020fde04(struct Unk020fd7f4 *a0);
void func_020fdfd4(struct Unk020fdfd4X *a0, s32 a1, s32 a2);
