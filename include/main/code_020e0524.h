#pragma once

#include "types.h"

struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020dece0;
struct Unk020e0524W;
struct Unk020e0524X;
struct Unk020e0524Y;
struct Unk020e0524Z;
struct Unk020e0af4Y;
struct Unk020e0af4Z;
struct Unk020e0c00Z;
struct Unk020e0cb0Z;
struct Unk020e0dfc;
struct Unk020e0e38;
struct Unk020e0e90;

struct Unk020e0524W {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020e0524X {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020e0524Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020e0524Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020e0af4Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020e0af4Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020e0c00Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020e0cb0Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020e0dfc {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u8 pad_28[0x54];
    /* 7c */ u16 mUnk_7c;
};

struct Unk020e0e90 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
};

void func_020e0524(struct Unk0203b934_108 *a0);
void func_020e0abc(void);
void func_020e0af4(struct Unk020dece0 *a0);
s32 func_020e0c00(struct Unk0203b934_108 *a0);
s32 func_020e0c84(struct Unk0203b934_108 *a0);
void func_020e0cb0(s32 a0, s32 a1);
void func_020e0cd8(struct Unk0203b934_108 *a0);
void func_020e0de4(void);
void func_020e0dfc(struct Unk020e0dfc *a0);
struct Unk020e0e38 *func_020e0e38(struct Unk0207d42cB **a0);
void func_020e0e90(struct Unk020e0e90 *a0);
void func_020e10cc(struct Unk020e0e90 *a0);
