#pragma once

#include "types.h"
#include "main/code_020208f4.h"

struct Unk02071ae4B;
struct Unk02071ae4C;
struct Unk02071bb8B;
struct Unk0207e0d0;
struct Unk02087f84;
struct Unk0215087c;

struct Unk02071ae4C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0xc];
};

struct Unk02071ae4B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u32 mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ struct Unk02071ae4C mUnk_14[1];
};

struct Unk02071bb8B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk0207e0d0 {
    /* 00 */ u8 pad_00[0x58];
    /* 58 */ s32 mUnk_58;
};

struct Unk0215087c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk02087f84 mUnk_34;
    /* 80 */ struct Unk02071ae4B *mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ struct Unk02071bb8B *mUnk_88;
};

extern struct Unk0215087c *sCurrent;

struct Unk0215087c *func_02071e10(void);
