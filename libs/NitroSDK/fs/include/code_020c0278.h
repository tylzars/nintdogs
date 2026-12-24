#pragma once

#include "types.h"
#include "code_0206dc00.h"
#include "code_0206f6c4.h"

struct Unk020bde30;
struct Unk020bfff4;
struct Unk020c0278;
struct Unk020c02d0;
struct Unk020c0410;
struct Unk020c046c;
struct Unk020c0514;
struct Unk020c056c;
struct Unk020c1028B;
struct Unk02155680;
struct Unk021556a0;
struct Unk021556e0;
struct Unk02156ec0;

struct Unk020c02d0 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk020c0514 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk020c1028B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02156ec0 {
    /* 000 */ struct Unk02156ec0 *mUnk_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ WBTBlockInfoList mUnk_08;
    /* 03c */ u8 *mUnk_3c;
    /* 040 */ void *mUnk_40[16];
    /* 080 */ struct Unk020c1028B *mUnk_80[16];
    /* 0c0 */ void *mUnk_c0[16];
    /* 100 */ u8 mUnk_100;
    /* 101 */ u8 pad_101[0x9];
    /* 10a */ u16 mUnk_10a;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 *mUnk_118;
    /* 11c */ s32 mUnk_11c;
    /* 120 */ void *mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mUnk_12c;
    /* 12e */ s16 mUnk_12e;
    /* 130 */ s16 mUnk_130;
};

extern u8 data_02140b64[];
extern u8 data_02140b6c[];
extern u8 data_02140b78[];
extern u8 data_02140b84[];
extern u8 data_02140b90[];
extern u8 data_021557a0[];
extern u16 data_02156ea0;
extern u16 data_02156ea4;
extern s16 data_02156ea8;
extern s32 data_02156eac;
extern s32 data_02156eb0;
extern s32 data_02156eb4;
extern s32 data_02156eb8;
extern s32 data_02156ebc;

s32 func_020c0278(struct Unk020c0278 *a0);
s32 func_020c02ac(void (*a0)(), void *a1);
s32 func_020c02d0(struct Unk020c02d0 *a0);
s32 func_020c0354(void (*a0)(), u16 a1, u16 *a2);
s32 func_020c0410(struct Unk020c0410 *a0);
void func_020c0448(void (*a0)(), void *a1);
s32 func_020c046c(struct Unk020c046c *a0);
s32 func_020c04f0(void (*a0)(), void *a1);
s32 func_020c0514(struct Unk020c0514 *a0);
void func_020c0548(void (*a0)(), void *a1);
s32 func_020c056c(struct Unk020c056c *a0);
s32 func_020c05a4(void (*a0)(), void *a1);
s32 func_020c05c8(u8 *a0, s32 (*a1)(), void (*a2)(), u16 *a3);
s32 func_020c0678(u16 *a0);
s32 func_020c0720(u16 a0, u16 *a1);
void func_020c07c8(s32 a0);
s32 func_020c07ec(void);
s32 func_020c07fc(void);
s32 func_020c080c(void);
struct Unk021556e0 *func_020c081c(void);
struct Unk02155680 *func_020c0828(void);
struct Unk021556a0 *func_020c0834(void);
void func_020c0840(void);
void func_020c0898(void);
struct Unk02155680;
struct Unk021556e0;
struct Unk020c056c;
struct Unk020c0514;
struct Unk020c046c;
struct Unk020c0410;
void func_020c0840(void);
struct Unk02155680 *func_020c0828(void);
struct Unk021556e0 *func_020c081c(void);
s32 func_020c0720(u16 a0, u16 *a1);
s32 func_020c0678(u16 *a0);
s32 func_020c05a4(void (*a0)(), void *a1);
s32 func_020c056c(struct Unk020c056c *a0);
void func_020c0548(void (*a0)(), void *a1);
s32 func_020c0514(struct Unk020c0514 *a0);
s32 func_020c04f0(void (*a0)(), void *a1);
s32 func_020c046c(struct Unk020c046c *a0);
void func_020c0448(void (*a0)(), void *a1);
s32 func_020c0410(struct Unk020c0410 *a0);
