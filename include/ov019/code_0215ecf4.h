#pragma once

#include "types.h"

struct Unk020ca3a8;
struct Unk020ca530;
struct Unk02159e2c;
struct Unkov019_0215ecf4;
struct Unkov019_0215ee18X;
struct Unkov019_0215ee18Y;
struct Unkov019_0215ee18Z;
struct Unkov019_0215ef64U;
struct Unkov019_0215ef64W;
struct Unkov019_0215ef64X;
struct Unkov019_0215ef64Y;
struct Unkov019_0215f6bc;

struct Unkov019_0215ecf4 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215ee18X {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x2];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0x6];
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0xe];
};

struct Unkov019_0215ee18Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov019_0215ee18Z {
    /* 0 */ struct Unk02159e2c *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov019_0215ef64U {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk020ca530 *mUnk_04[50];
    /* cc */ void *mUnk_cc;
};

struct Unkov019_0215ef64W {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unkov019_0215ef64Y {
    /* 0 */ s32 pad_00[1];
};

struct Unkov019_0215ef64X {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ struct Unkov019_0215ef64Y mUnk_48;
    /* 4c */ s32 pad_4c[8];
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
};

extern struct Unkov019_0215ef64W data_02125264;
extern s32 (*data_ov019_0215f278[])();
extern u8 data_ov019_0215f5f0[];
extern u8 data_ov019_0215f608[];
extern u8 data_ov019_0215f624[];
extern u8 data_ov019_0215f640[];
extern u8 data_ov019_0215f65c[];
extern u8 data_ov019_0215f678[];
extern struct Unk020ca3a8 *data_ov019_0215f6b4;
extern struct Unkov019_0215ee18Z *data_ov019_0215f6b8;
extern struct Unkov019_0215ef64U data_ov019_0215f6bc;

void func_ov019_0215ecf4(struct Unkov019_0215ecf4 *a0);
void func_ov019_0215ed1c(void);
void func_ov019_0215ed20(void);
void func_ov019_0215ed24(void);
void func_ov019_0215ed28(void);
void func_ov019_0215ed2c(void);
void func_ov019_0215ed30(void);
void func_ov019_0215ed34(void);
void func_ov019_0215ed38(void);
void func_ov019_0215edf8(void);
void func_ov019_0215edfc(void);
void func_ov019_0215ee18(void);
struct Unk02159e2c *func_ov019_0215ef64(void *a0);
void func_ov019_0215f23c(void);
struct Unkov019_0215f6bc *func_ov019_0215f240(void);
