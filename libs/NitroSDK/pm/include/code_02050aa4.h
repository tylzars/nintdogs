#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02050cbc;
struct Unk02050cbcX;
struct Unk02050cbcY;
struct Unk02050cbcZ;
struct Unk02050fb8;

struct Unk02050cbc {
    /* 000 */ u8 pad_00[0x18c];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x4];
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 pad_198[0x108];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x4];
    /* 2a8 */ s32 mUnk_2a8;
};

struct Unk02050cbcX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
};

struct Unk02050cbcY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
};

struct Unk02050cbcZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
};

struct Unk02050fb8 {
    /* 000 */ u8 pad_00[0x18c];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x4];
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 pad_198[0x108];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x4];
    /* 2a8 */ s32 mUnk_2a8;
};

s32 func_02050aa4(void *a0, void *a1, s32 a2);
s32 func_02050bfc(struct Unk0200cf88 *a0);
s32 func_02050cbc(struct Unk02050cbc *a0, struct Unk0200cf88 *a1);
