#pragma once

#include "types.h"

struct Unk020db208Z;
struct Unk020db7fc;
struct Unk02159e84;

struct Unk020db208Z {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ s8 mUnk_03;
};

struct Unk020db7fc {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
};

void func_020db09c(struct Unk02159e84 *a0);
s32 func_020db208(struct Unk02159e84 *a0);
void func_020db600(void);
void func_020db638(s32 a0);
s32 func_020db69c(void);
void func_020db7fc(struct Unk020db7fc *a0);
void func_020db9a8(void);
s32 func_020dba70(void);
s32 func_020dbab8(void);
