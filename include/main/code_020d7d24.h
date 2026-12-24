#pragma once

#include "types.h"
#include "main/code_020cd9f0.h"

struct Unk0207d42cB;
struct Unk020cdee8;
struct Unk020e565c;
struct Unk020e565cC;
struct Unk020e565cD;
struct Unk020e58c4;
struct Unk02159e74B;

struct Unk020d7f64D {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020d7f64C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u16 mUnk_10;
};

struct Unk020d7f64B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk020e565cC {
    /* 0 */ u8 pad_00[0x13c];
};

struct Unk020e565cD {
    /* 0 */ u8 pad_00[0x40];
};

struct Unk020e565c {
    /* 0000 */ u16 mUnk_00;
    /* 0002 */ u16 mUnk_02;
    /* 0004 */ u8 mUnk_04[0x85c];
    /* 0860 */ struct Unk020e565cC mUnk_860;
    /* 099c */ u8 pad_99c[0x1774];
    /* 2110 */ struct Unk020e565cD mUnk_2110;
    /* 2150 */ u8 pad_2150[0x4c0];
    /* 2610 */ u16 mUnk_2610;
    /* 2612 */ u16 mUnk_2612;
    /* 2614 */ u8 mUnk_2614[0x68];
    /* 267c */ struct Unk020cdee8 mUnk_267c;
    /* 2690 */ u8 pad_2690[0x28];
    /* 26b8 */ u8 mUnk_26b8[0x4e38];
    /* 74f0 */ u16 mUnk_74f0;
    /* 74f2 */ u8 mUnk_74f2[0x4];
};

struct Unk020e58c4 {
    /* 0000 */ u16 mUnk_00;
    /* 0002 */ u16 mUnk_02;
    /* 0004 */ u8 mUnk_04[0x85c];
    /* 0860 */ u8 mUnk_860[0x18b0];
    /* 2110 */ u8 mUnk_2110[0x500];
    /* 2610 */ u16 mUnk_2610;
    /* 2612 */ u16 mUnk_2612;
    /* 2614 */ u8 mUnk_2614[0x4edc];
    /* 74f0 */ u16 mUnk_74f0;
};

extern u8 data_021442f0[];
extern u8 data_0214436c[];
extern u8 data_02144388[];
extern u8 data_0214439c[];
extern u8 data_021443bc[];
extern u8 data_021443d0[];
extern u8 data_021443e4[];
extern u8 data_021443ec[];
extern u8 data_021443f4[];
extern u8 data_021443fc[];
extern u8 data_02144404[];
extern u8 data_0214440c[];
extern s16 data_02159e70;

void func_020d7d24(struct Unk0207d42cB **a0, s32 a1, s32 a2);
void *func_020d7ef0(s32 a0);
struct Unk02159e74B *func_020d7f64(void *a0, void *a1);
void func_020d8514(void);
void func_020d8568(void);
