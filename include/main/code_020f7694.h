#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk020cb9f8;
struct Unk020f7ba4Y;
struct Unk020f7ba4Z;

struct Unk020f7c7c {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk020cb9f8 *mUnk_08;
    /* 000c */ u16 mUnk_0c;
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ u8 pad_10[0x1c00];
    /* 1c10 */ s32 mUnk_1c10;
    /* 1c14 */ u16 mUnk_1c14;
    /* 1c16 */ u16 mUnk_1c16;
};

struct Unk020f7ba4Z {
    /* 0 */ void *mUnk_00[165];
};

struct Unk020f7ba4Y {
    /* 0000 */ s32 pad_00[2077];
    /* 2074 */ struct Unk020f7ba4Z mUnk_2074[17];
    /* 4c48 */ s32 pad_4c48[32];
    /* 4cc8 */ u8 mUnk_4cc8[0x4];
};

extern struct Unk02145f98B data_02144df8;

s32 func_020f7694(s32 a0, s32 a1);
s32 func_020f7b14(void);
void func_020f7b94(void);
void func_020f7ba4(s32 a0, s32 a1, s32 a2, s32 a3);
void func_020f7be8(s32 *a0);
void func_020f7c18(s32 *a0);
void func_020f7c24(s32 *a0);
void func_020f7c5c(s32 *a0);
void func_020f7c74(void);
void func_020f7c78(void);
void func_020f7c7c(struct Unk020f7c7c *a0);
void func_020f8240(void);
void func_020f8244(void);
