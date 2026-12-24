#pragma once

#include "types.h"

struct Unk0200cf88;

struct Unkov006_0215f524 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ Vec3 mUnk_08;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ s32 mUnk_30;
};

struct Unkov006_0215f524B {
    /* 00 */ u8 pad_00[0x26];
    /* 26 */ s16 mUnk_26;
};

void func_ov006_0215f524(struct Unk0200cf88 *a0, s32 *a1, s32 a2, s32 a3);
