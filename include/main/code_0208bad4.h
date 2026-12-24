#pragma once

#include "types.h"

struct Unk0208bad4T;
struct Unk0208bad4U;
struct Unk0208bad4V;
struct Unk0208bad4X;
struct Unk0208bad4Y;
struct Unk0208bad4Z;
struct Unk02091784;
struct Unk02091784B;

struct Unk0208bad4T {
    /* 00 */ struct Unk0208bad4X *mUnk_00[52];
    /* d0 */ struct Unk0208bad4X *mUnk_d0;
};

struct Unk0208bad4U {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[8];
};

struct Unk0208bad4V {
    /* 00 */ u8 pad_00[0x32];
    /* 32 */ u16 mUnk_32;
    /* 34 */ s32 pad_34[2];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 pad_40[5];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s16 mUnk_58;
};

struct Unk0208bad4X {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ s16 mUnk_02;
};

struct Unk0208bad4Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk0208bad4Y {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c[3];
    /* 12 */ u16 mUnk_12[3];
    /* 18 */ struct Unk0208bad4Z mUnk_18;
    /* 1c */ s32 pad_1c[2];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28[3];
    /* 34 */ s32 mUnk_34[3];
    /* 40 */ s32 mUnk_40[3];
};

struct Unk02091784B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
};

struct Unk02091784 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02091784B mUnk_04[1];
};

extern const s32 data_02129374;
extern u8 data_0213ce98[];

s32 func_0208bad4(struct Unk0208bad4Y *a0, s32 a1);
