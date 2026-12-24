#pragma once

#include "types.h"

struct Unk020bde30;
struct Unk020bde30Y;
struct Unk020be218;
struct Unk020be218Y;
struct Unk020be518Y;
struct Unk020be518Z;
struct Unk020be6c4Z;
struct Unk020bfbe8;
struct Unk020bfe18;
struct Unk020c0410;
struct Unk02155680;
struct Unk021556e0;

struct Unk020bde30 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
    /* 8 */ u16 mUnk_08;
};

struct Unk020bde30Y {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)();
    /* 20 */ s32 pad_20[1];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s16 mUnk_30;
    /* 32 */ u8 pad_32[0xa];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 pad_3e[0x2];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 pad_44[1];
    /* 48 */ s16 mUnk_48;
    /* 4a */ s16 mUnk_4a;
    /* 4c */ s32 pad_4c[1];
    /* 50 */ s16 mUnk_50;
    /* 52 */ u8 pad_52[0x2];
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020be218 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[1];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
};

struct Unk020be218Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 pad_14[1];
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s16 mUnk_30;
    /* 32 */ u8 pad_32[0xe];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 pad_44[3];
    /* 50 */ s16 mUnk_50;
};

struct Unk020be518Y {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 pad_04[9];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[3];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ s32 mUnk_40;
};

struct Unk020be6c4Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[3];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ s32 mUnk_40;
};

struct Unk020bfbe8 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk020bfe18 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk02155680 {
    /* 0 */ struct Unk021556e0 *mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
    /* a */ u8 mUnk_0a;
    /* b */ u8 mUnk_0b;
    /* c */ u8 mUnk_0c;
    /* d */ u8 mUnk_0d;
    /* e */ u8 pad_0e[0x2];
};

void func_020bde30(struct Unk020bde30 *a0);
void func_020be218(struct Unk020be218 *a0);
void func_020be4cc(struct Unk020bfbe8 *a0);
void func_020be518(struct Unk020be518Z *a0);
void func_020be6c4(struct Unk020bfe18 *a0);
void func_020be91c(void);
void func_020be920(struct Unk020c0410 *a0);
