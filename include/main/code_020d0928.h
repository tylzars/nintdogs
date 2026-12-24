#pragma once

#include "types.h"

struct Unk0207d42cB;
struct Unk020d154c;
struct Unk020d18acW;
struct Unk020edc34;

struct Unk020d0cc8D {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020d18acW {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 mUnk_14;
};

s32 OS_GetLockID(void);
extern struct Unk020edc34 *data_02143c0c;
extern void *data_02159e3c;

void *func_020d0928(s32 a0);
struct Unk020d154c *func_020d0c6c(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_020d0cc8(void);
s32 func_020d0f88(void *a0);
s32 func_020d10ac(void);
s32 func_020d10dc(s32 a0);
s32 func_020d1100(s32 a0);
s32 func_020d1124(void);
s32 func_020d1144(void);
s32 func_020d1164(void *a0, s32 a1, s32 a2);
struct Unk020edc34 *func_020d128c(void);
s32 func_020d129c(void);
void func_020d12b0(struct Unk0207d42cB **a0);
void func_020d131c(struct Unk0207d42cB **a0);
void func_020d135c(s32 a0);
