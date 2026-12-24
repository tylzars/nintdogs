#pragma once

#include "types.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"

struct Unk02081e6cZ;
struct Unk02081e6c_112;
struct Unk02081e6c_113;
struct Unk02081e6c_114;
struct Unk02081e6c_115;
struct Unk02081e6c_116;
struct Unk02081e6c_117;
struct Unk02081e6c_118;
struct Unk02081e6c_119;
struct Unk02081e6c_120;
struct Unk02083e9c;
struct Unk02083e9cB;
struct Unk02083e9cC;
struct Unk02083e9cD;
struct Unk02083e9cE;
struct Unk02083e9cF;
struct Unk02085288;
struct Unk0208546c;
struct Unk0208546cB;
struct Unk0208546cC;
struct Unk0208546cD;
struct Unk02085b04;

struct Unk02081e6c_113 {
    /* 0 */ s32 (*mUnk_00)();
    /* 4 */ s32 pad_04[1];
};

struct Unk02081e6c_114 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
};

struct Unk02081e6c_115 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
};

struct Unk02081e6c_116 {
    /* 00 */ struct Unk02081e6c_115 mUnk_00[3];
    /* 18 */ s32 pad_18[1];
};

struct Unk02081e6c_117 {
    /* 0 */ s32 (*mUnk_00)();
    /* 4 */ s32 pad_04[1];
};

struct Unk02081e6c_118 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
};

struct Unk02081e6c_119 {
    /* 00 */ struct Unk02081e6c_118 mUnk_00[3];
    /* 18 */ s32 pad_18[1];
};

struct Unk02081e6c_120 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02083e9c {
    /* 00 */ struct Unk02083e9c *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct Unk02083e9cC mUnk_08;
    /* 14 */ struct Unk02083e9cD mUnk_14;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u16 mUnk_40_0 : 5;
    /* 40 */ u16 mUnk_40_5 : 5;
    /* 40 */ u16 mUnk_40_10 : 6;
    /* 42 */ u8 pad_42[0x1];
    /* 43 */ u8 mUnk_43;
};

struct Unk02083e9cB {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02085b04 mUnk_10;
    /* 18 */ struct Unk02083e9cE *mUnk_18;
};

struct Unk02083e9cE {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unk02083e9cF *mUnk_14;
};

struct Unk02083e9cF {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ u8 pad_04[0x2];
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
    /* a */ u16 mUnk_0a;
    /* c */ u8 mUnk_0c;
    /* d */ u8 pad_0d[0x2];
    /* f */ u8 mUnk_0f;
};

struct Unk02085288 {
    /* 00 */ u8 pad_00[0x40];
    /* 40 */ u16 mUnk_40;
};

struct Unk0208546c {
    /* 00 */ u8 pad_00[0x3a];
    /* 3a */ u16 mUnk_3a;
};

struct Unk0208546cB {
    /* 0 */ struct Unk0208546cC *mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ struct Unk0208546cD *mUnk_08;
};

struct Unk0208546cC {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ u16 mUnk_22;
};

struct Unk0208546cD {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 pad_07[0x1];
    /* 8 */ u16 mUnk_08;
};

void func_02081e6c(struct Unk02081e6cZ *a0, struct Unk02081e6c_112 *a1, s32 a2);
