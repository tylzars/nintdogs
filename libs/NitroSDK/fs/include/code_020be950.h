#pragma once

#include "types.h"

struct Unk020be950Z;
struct Unk020c0278;
struct Unk020c046c;
struct Unk020c056c;
struct Unk0212c5b8;
struct Unk02155660;

struct Unk020be950Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[3];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ s32 mUnk_40;
};

struct Unk020c0278 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk020c046c {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk020c056c {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk0212c5b8 {
    /* 0 */ u8 mUnk_00[4];
};

extern struct Unk0212c5b8 data_0212c5b8[];

void func_020be950(struct Unk020c046c *a0);
void func_020bec64(struct Unk020c0278 *a0);
void func_020bec94(struct Unk020c046c *a0);
void func_020beccc(struct Unk020c056c *a0);
void func_020becfc(s32 (*a0)());
void func_020bed10(s32 (*a0)());
void func_020bed24(s32 (*a0)());
void func_020bed38(void *a0, u32 a1);
void func_020bedd8(void *a0, u32 a1);
s32 func_020bee78(void);
s32 func_020bee8c(void);
struct Unk02155660 *func_020beea0(void);
s32 func_020beeb4(void);
s32 func_020bef14(void);
s32 func_020bef20(void);
void func_020bef34(s32 a0, s32 a1, s32 a2);
s32 func_020bf090(void);
void func_020bf148(void);
s32 *func_020bf1c4(void);
void func_020bf254(void);
void func_020bf3e0(s32 a0);
