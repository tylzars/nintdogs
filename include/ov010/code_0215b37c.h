#pragma once

#include "types.h"

struct Unkov010_0215b598Y;
struct Unkov010_0215b598Z;
struct Unkov010_0215b7a4Y;
struct Unkov010_0215b7a4Z;

struct Unkov010_0215b598Y {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x2];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x16];
};

struct Unkov010_0215b598Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov010_0215b7a4Z {
    /* 0 */ s32 pad_00[79];
};

struct Unkov010_0215b7a4Y {
    /* 0000 */ s32 mUnk_00[1];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u16 mUnk_14;
    /* 0016 */ u8 pad_16[0x2];
    /* 0018 */ u32 mUnk_18[0x1800];
    /* 6018 */ u8 mUnk_6018[0x2];
    /* 601a */ u16 mUnk_601a;
    /* 601c */ u16 mUnk_601c;
    /* 601e */ u16 mUnk_601e;
    /* 6020 */ u16 mUnk_6020;
    /* 6022 */ u16 mUnk_6022;
    /* 6024 */ u16 mUnk_6024;
    /* 6026 */ u16 mUnk_6026;
    /* 6028 */ u16 mUnk_6028;
    /* 602a */ u16 mUnk_602a;
    /* 602c */ u16 mUnk_602c;
    /* 602e */ u16 mUnk_602e;
    /* 6030 */ u16 mUnk_6030;
    /* 6032 */ u16 mUnk_6032;
    /* 6034 */ u16 mUnk_6034;
    /* 6036 */ u16 mUnk_6036;
    /* 6038 */ u16 mUnk_6038[768];
    /* 6638 */ s32 mUnk_6638;
    /* 663c */ s32 mUnk_663c;
    /* 6640 */ s32 mUnk_6640[20];
    /* 6690 */ s32 mUnk_6690[20];
    /* 66e0 */ s32 pad_66e0[22];
    /* 6738 */ s32 mUnk_6738;
    /* 673c */ s32 mUnk_673c;
    /* 6740 */ s32 mUnk_6740;
    /* 6744 */ s32 mUnk_6744;
    /* 6748 */ s32 mUnk_6748;
    /* 674c */ s32 mUnk_674c;
    /* 6750 */ s32 mUnk_6750;
    /* 6754 */ struct Unkov010_0215b7a4Z mUnk_6754[3][20];
};

void func_ov010_0215b37c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov010_0215b598(void);
struct Unkov010_0215b7a4Y *func_ov010_0215b7a4(s32 *a0);
void func_ov010_0215ba60(void);
