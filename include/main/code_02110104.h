#pragma once

#include "types.h"

struct Unk021100c0;
struct Unk0211078c;
struct Unk021107c8W;
struct Unk021107c8X;
struct Unk021107c8Y;
struct Unk021107c8Z;

struct Unk0211078c {
    /* 000 */ u8 pad_00[0xb4];
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ u8 pad_b8[0xb4];
    /* 16c */ s32 mUnk_16c;
};

struct Unk021107c8Y {
    /* 0 */ s32 pad_00[12];
};

struct Unk021107c8W {
    /* 0 */ struct Unk021107c8Y mUnk_00;
};

struct Unk021107c8Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk021107c8X {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ struct Unk021107c8Z mUnk_bc;
    /* 0c0 */ s32 pad_c0[2];
    /* 0c8 */ struct Unk021107c8Y mUnk_c8;
    /* 0f8 */ s32 pad_f8[38];
    /* 190 */ u8 mUnk_190[0x4];
};

void func_02110104(struct Unk021100c0 *a0);
