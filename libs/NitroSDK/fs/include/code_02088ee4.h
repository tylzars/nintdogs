#pragma once

#include "types.h"
#include "code_02070c3c.h"

struct Unk02089640Z;
struct Unk02097a2c;
struct Unk020992dcV;
struct Unk020992dcW;
struct Unk020992dcX;
struct Unk020992dcY;
struct Unk02154228;
struct Unk0215422c;
struct Unk02154234;
struct Unk02154300;
struct Unk0215433c;
struct Unk02154350;
struct Unk02154efcB;

struct Unk02089640Z {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x5];
};

struct Unk02154efcB {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01[0x4];
};

struct Unk02097a2c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 mUnk_08;
    /* c */ struct Unk02154efcB mUnk_0c;
};

struct Unk020992dcW {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s8 mUnk_02;
};

struct Unk020992dcV {
    /* 0 */ s32 pad_00[3];
    /* c */ struct Unk020992dcW mUnk_0c;
};

struct Unk020992dcY {
    /* 0 */ s8 mUnk_00[1];
    /* 1 */ s8 mUnk_01[1];
};

struct Unk020992dcX {
    /* 0 */ s32 pad_00[3];
    /* c */ struct Unk020992dcY mUnk_0c;
};

struct Unk02154234 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 pad_04[0x6];
    /* a */ u16 mUnk_0a;
};

struct Unk02154300 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ struct Unk02097a2c *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 pad_20[1];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u32 mUnk_2c;
};

extern struct Unk02089640Z data_02129424[];
extern struct Unk02154234 data_02154234;
extern s32 data_0215424c;
extern struct Unk020992dcX *data_021542fc;
extern struct Unk02154300 data_02154300;
extern struct Unk0215433c data_0215433c;
extern struct Unk02154350 data_02154350;

void func_02088ee4(void);
void func_02088f38(void);
s32 func_02088f64(void);
struct Unk0215422c *func_02088f90(void);
struct Unk02154228 *func_02088fa4(void);
void func_02088fdc(s32 a0);
s32 func_02089050(void);
s32 func_02089098(void);
void func_020890f8(void);
void func_02089150(s32 a0);
void func_0208920c(s32 a0);
s32 func_02089240(void);
void func_02089248(void);
s32 func_0208927c(struct Unk0215433c *a0);
s32 func_02089348(s32 a0);
void func_02089388(void);
struct Unk0215433c *func_020893f8(s32 a0);
void func_02089640(s32 a0);
void func_02089a24(s32 a0, void *a1);
