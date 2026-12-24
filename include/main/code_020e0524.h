#pragma once

#include "types.h"

struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020e0cb0Z;
struct Unk020e0e90;

struct Unk020e0cb0Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020e0e90 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ s32 mUnk_18;
    /* 1c */ s16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s32 mUnk_24;
};

void func_020e0524(struct Unk0203b934_108 *a0);
void func_020e0abc(void);
void func_020e0af4(struct Unk0203b934_108 *a0);
s32 func_020e0c00(struct Unk0203b934_108 *a0);
s32 func_020e0c84(struct Unk0203b934_108 *a0);
void func_020e0cb0(s32 a0, s32 a1);
void func_020e0cd8(struct Unk0203b934_108 *a0);
void func_020e0de4(void);
void func_020e0dfc(struct Unk0203b934_108 *a0);
struct Unk020e0e90 *func_020e0e38(struct Unk0207d42cB **a0);
void func_020e0e90(struct Unk020e0e90 *a0);
void func_020e10cc(struct Unk020e0e90 *a0);
