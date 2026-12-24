#pragma once

#include "types.h"

struct Unk020208f4Z;
struct Unk020208f4K;
struct Unk0202321c;
struct Unk0202321cB;
struct Unk02023674B;
struct Unk02138ed4;

struct Unk020208f4Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk020208f4K {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 pad_10[0x18];
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 pad_29[0x13];
};

struct Unk0202321c {
    /* 000 */ u8 pad_00[0x940];
    /* 940 */ s32 mUnk_940;
    /* 944 */ s32 mUnk_944;
    /* 948 */ u8 pad_948[0xa0];
    /* 9e8 */ struct Unk0202321cB *mUnk_9e8;
};

struct Unk0202321cB {
    /* 00 */ u8 pad_00[0x13];
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 pad_14[0x7c];
    /* 90 */ struct Unk020208f4K mUnk_90[20];
};

struct Unk02023674B {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s16 mUnk_08;
};

struct Unk02138ed4 {
    /* 000 */ struct Unk02023674B *mUnk_00[79];
    /* 13c */ struct Unk02023674B *mUnk_13c;
};

struct Unk020208f4Q {
    /* 0 */ s32 x;
    /* 4 */ s32 y;
    /* 8 */ s32 z;
};

struct Unk020208f4J {
    /* 00 */ u8 pad_00[0x13];
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 pad_14[0x7c];
    /* 90 */ struct Unk020208f4K mUnk_90[20];
};

struct Unk020208f4N {
    /* 00 */ s32 pad_00;
    /* 04 */ struct Unk020208f4Q mUnk_04;
};

struct Unk020208f4P {
    /* 00 */ struct Unk020208f4N *mUnk_00;
};

struct Unk020208f4L {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk020208f4P *mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct Unk020208f4Q mUnk_20;
    /* 2c */ u8 pad_2c[0x2e];
    /* 5a */ u16 mUnk_5a;
};

struct Unk020208f4M {
    /* 0 */ u8 mUnk_00[3];
};

extern u8 data_02134fa8[][5];
extern struct Unk02138ed4 data_02138ed4;
extern u8 data_02139a40[];

void func_020208f4(void);
