#pragma once

#include "types.h"

struct Unk0203b934_108;
struct Unk020de73c;
struct Unk020de854;

struct Unk020de73c {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ u16 mUnk_24;
};

struct Unk020de854 {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u8 pad_3c[0x8];
    /* 44 */ u16 mUnk_44;
    /* 46 */ s16 mUnk_46;
    /* 48 */ s32 (*mUnk_48)();
    /* 4c */ s32 (*mUnk_4c)();
};

void func_020dd924(struct Unk0203b934_108 *a0);
