#pragma once

#include "types.h"

struct Unk020c0278;
struct Unk020c046c;
struct Unk020c056c;
struct Unk0212c5b8;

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

extern const struct Unk0212c5b8 data_0212c5b8[];

void func_020be950(struct Unk020c046c *a0);
void func_020bec64(struct Unk020c0278 *a0);
void func_020bec94(struct Unk020c046c *a0);
void func_020beccc(struct Unk020c056c *a0);
void func_020becfc(void (*a0)());
void func_020bed10(void (*a0)());
void func_020bed24(void (*a0)());
void func_020bed38(void *a0, u16 a1);
void func_020bedd8(void *a0, u16 a1);
s32 func_020bee78(void);
s32 func_020bee8c(void);
s32 func_020beea0(void);
s32 func_020beeb4(void);
s32 func_020bef14(void);
s32 func_020bef20(void);
void func_020bef34(void);
s32 func_020bf090(void);
s32 func_020bf148(void);
s32 func_020bf1c4(void);
void func_020bf254(void);
void func_020bf3e0(s32 a0);
