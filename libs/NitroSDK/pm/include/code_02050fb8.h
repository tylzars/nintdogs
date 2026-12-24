#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

struct Unk0200cf88;
struct Unk02012dc8;
struct Unk02027f7c;
struct Unk02050fb8;
struct Unk02050fb8Z;
struct Unk02050fb8C;
struct Unk02051444;

struct Unk02050fb8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
};

struct Unk02050fb8C {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk02051444 {
    /* 000 */ u8 pad_00[0xea];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0xa0];
    /* 18c */ Vec3 mUnk_18c;
    /* 198 */ u8 pad_198[0xc];
    /* 1a4 */ Vec3 mUnk_1a4;
    /* 1b0 */ u8 pad_1b0[0x30];
    /* 1e0 */ MtxFx43 mUnk_1e0;
    /* 210 */ u8 pad_210[0xc0];
    /* 2d0 */ Vec3 mUnk_2d0;
    /* 2dc */ Vec3 mUnk_2dc;
    /* 2e8 */ u8 pad_2e8[0x700];
    /* 9e8 */ struct Unk02050fb8C *mUnk_9e8;
};

s32 func_02050fb8(struct Unk02050fb8 *a0, struct Unk0200cf88 *a1);
struct Unk02027f7c *func_020511a8(struct Unk0200cf88 *a0);
s32 func_02051220(struct Unk02012dc8 *a0, void *a1);
s32 func_02051444(struct Unk02051444 *a0);
struct Unk02027f7c *func_0205146c(struct Unk0200cf88 *a0);
