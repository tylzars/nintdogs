#pragma once

#include "types.h"

struct Unk02097a2c;
struct Unk02098c60Z;
struct Unk020992dcV;
struct Unk020992dcX;
struct Unk020992dcZ;
struct Unk02099544Z;
struct Unk020998a8Y;
struct Unk020998a8Z;
struct Unk020998c8Y;
struct Unk020998c8Z;
struct Unk021545d8;
struct Unk02154e24;
struct Unk02154e28B;
struct Unk02154e2c;
struct Unk02154efcB;

struct Unk02098c60Z {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
};

struct Unk020992dcZ {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk02099544Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020998a8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[5];
};

struct Unk020998a8Y {
    /* 00 */ s32 pad_00[42];
    /* a8 */ struct Unk020998a8Z mUnk_a8[1];
};

struct Unk020998c8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[5];
};

struct Unk020998c8Y {
    /* 00 */ s32 pad_00[42];
    /* a8 */ struct Unk020998c8Z mUnk_a8[1];
};

struct Unk02154e24 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk02154e28B {
    /* 0 */ s8 mUnk_00;
    /* 1 */ u8 mUnk_01[0x4];
};

extern s32 data_0213d1a8;
extern struct Unk020992dcZ *data_02154e20;
extern struct Unk02154e24 data_02154e24;
extern struct Unk02154e28B *data_02154e28;
extern struct Unk02154e2c *data_02154e2c;
extern s32 data_02154e30;
extern s32 data_02154e34;
extern s32 data_02154e38;
extern s32 data_02154e3c;
extern s32 data_02154e40;
extern u8 data_02154e44[];
extern u8 data_02154e48[];
extern s32 data_02154e4c;
extern s32 data_02154ef0;
extern s32 data_02154ef4;
extern s32 data_02154ef8;
extern struct Unk02154efcB *data_02154efc;
extern s32 data_02154f00;
extern s32 data_02154f04;

void func_02098c60(u32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_02098e24(void);
s32 func_02099120(void);
void func_02099164(void);
void func_020992dc(struct Unk020992dcX *a0, struct Unk020992dcV *a1, s32 a2, s32 a3);
void func_02099544(s32 a0);
void func_02099630(void);
s32 func_02099660(void);
void func_02099670(struct Unk02097a2c *a0, s32 a1, s32 a2);
void func_020996c8(void);
void func_020997dc(void);
void func_020997f0(struct Unk02097a2c *a0);
s32 func_02099844(s32 a0);
s32 func_02099860(s32 a0);
s32 func_02099868(void);
s32 func_02099870(void);
struct Unk021545d8 *func_02099878(void);
struct Unk021545d8 *func_02099890(void);
s32 func_020998a8();
s32 func_020998c8();
s32 func_020998e8(void);
void func_020998f8(void);
