#pragma once

#include "types.h"

struct Unk0206ab00;
struct Unk020bd1d8;
struct Unk020bd200;
struct Unk020bd3bcW;
struct Unk020bd3bcX;
struct Unk020bd3bcY;
struct Unk020bd3bcZ;
struct Unk020bd5e4;
struct Unk020bd648;
struct Unk020bd758;
struct Unk020bd8fc;
struct Unk020bd9bc;
struct Unk020bd9bcY;
struct Unk020bdc54;
struct Unk020be518Z;
struct Unk020bf57c;
struct Unk020bfff4;
struct Unk020c0410;
struct Unk02155660;
struct Unk021556e0;
struct Unkov007_0215a7d8Y;

struct Unk020bd3bcW {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020bd3bcX {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk020bd3bcY {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[15];
};

struct Unk020bd3bcZ {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 mUnk_08[0x4];
};

struct Unk020bd758 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unk020bd8fc {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unk020bd9bc {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk020bd9bcY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 pad_14[1];
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ s32 pad_1c[1];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s16 mUnk_30;
    /* 32 */ u8 pad_32[0xe];
    /* 40 */ s32 mUnk_40;
};

struct Unk020bdc54 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk020be518Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk020bf57c {
    /* 00 */ s32 pad_00[4];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x22];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
};

struct Unk020bfff4 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk020c0410 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk02155660 {
    /* 00 */ struct Unk020bf57c *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 *mUnk_10;
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ s32 (*mUnk_1c)();
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk020bdc54 *mUnk_24;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ struct Unk02155660 *mUnk_2c;
    /* 30 */ s16 mUnk_30;
    /* 32 */ u8 pad_32[0x2];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[1];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
    /* 48 */ s16 mUnk_48;
    /* 4a */ s16 mUnk_4a;
    /* 4c */ s16 mUnk_4c;
    /* 4e */ s16 mUnk_4e;
    /* 50 */ s16 mUnk_50;
    /* 52 */ u8 pad_52[0x2];
    /* 54 */ s32 mUnk_54;
    /* 58 */ struct Unk020bdc54 mUnk_58;
    /* 59 */ u8 pad_59[0x17];
    /* 70 */ s16 mUnk_70;
};

struct Unk021556e0 {
    /* 00 */ u8 pad_00[0x36];
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 pad_3e[0x6];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x3];
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 pad_4c[0x2];
    /* 4e */ u16 mUnk_4e;
    /* 50 */ u8 mUnk_50[0x4];
};

struct Unkov007_0215a7d8Y {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
};

extern struct Unk02155660 *data_02155660;

void func_020bd3bc(struct Unk020bd200 *a0, void *a1);
void func_020bd4d4();
void func_020bd5e4(struct Unk020bd5e4 *a0);
void func_020bd5f0();
void func_020bd634(struct Unk020bd1d8 *a0, struct Unk0206ab00 *a1);
void func_020bd648(struct Unk020bd648 *a0, s32 a1);
u8 func_020bd6c4(u8 a0);
void func_020bd758(struct Unk020bd758 *a0);
void func_020bd8b8(s32 a0);
void func_020bd8fc(struct Unk020bd8fc *a0);
void func_020bd9bc(struct Unk020bd9bc *a0);
void func_020bdc54(struct Unk020bfff4 *a0);
