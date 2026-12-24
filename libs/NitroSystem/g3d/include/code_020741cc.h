#pragma once

#include "types.h"
#include "render_object_resources_2.h"

struct Unk020741d4;

struct Unk020741d4 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
};

void func_020741cc(NNSG3dResTex *a0, s32 a1);
