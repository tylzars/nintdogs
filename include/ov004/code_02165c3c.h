#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk02027f7c;
struct Unk021399dc;
struct Unkov004_02165830;
struct Unkov004_02165d10Z;
struct Unkov004_02166090Z;
struct Unkov004_021663b0;
struct Unkov004_021663b0B;
struct Unkov004_021663b0Z;

struct Unkov004_02165d10Z {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x6];
};

struct Unkov004_02166090Z {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unkov004_021663b0B {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unkov004_021663b0 {
    /* 000 */ u8 pad_00[0x8e];
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x16];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x4a];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x20];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x158];
    /* 26c */ struct Unkov004_021663b0B mUnk_26c;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x110];
    /* 3b4 */ struct Unk021399dc mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x30];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ u8 pad_3f4[0x8];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u8 pad_400[0x84];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
};

struct Unkov004_021663b0Z {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

void func_ov004_02165c3c(struct Unkov004_02165830 *a0);
void func_ov004_02165d10(struct Unkov004_02165830 *a0, s32 a1);
void func_ov004_02166090(struct Unk02027f7c *a0);
void func_ov004_021663b0(struct Unkov004_021663b0 *a0);
