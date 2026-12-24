#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02012dc8;
struct Unk02027f7c;
struct Unk02050fb8;
struct Unk02050fb8Z;
struct Unk02051444;

struct Unk02050fb8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
};

struct Unk02051444 {
    /* 00 */ u8 pad_00[0xea];
    /* ea */ s16 mUnk_ea;
};

s32 func_02050fb8(struct Unk02050fb8 *a0, struct Unk0200cf88 *a1);
struct Unk02027f7c *func_020511a8(struct Unk0200cf88 *a0);
s32 func_02051220(struct Unk02012dc8 *a0);
s32 func_02051444(struct Unk02051444 *a0);
struct Unk02027f7c *func_0205146c(struct Unk0200cf88 *a0);
