#pragma once

#include "types.h"

struct Unk020344e8;
struct Unk020344e8B;

struct Unk020344e8 {
    /* 000 */ u8 pad_00[0x74];
    /* 074 */ struct Unk020344e8B *mUnk_74;
    /* 078 */ u8 pad_78[0x46];
    /* 0be */ s8 mUnk_be;
    /* 0bf */ u8 pad_bf[0x2b];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x62];
    /* 14e */ s16 mUnk_14e;
    /* 150 */ u8 pad_150[0x2];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0xe];
    /* 162 */ s16 mUnk_162;
};

struct Unk020344e8B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s16 mUnk_18;
};

s32 func_020344e8(struct Unk020344e8 *a0);
