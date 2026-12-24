#pragma once

#include "types.h"

struct Unk020cb9f8Z;
struct Unk020cbf5c;
struct Unk020cc580X;
struct Unk020ccc5cY;
struct Unk020ccc5cZ;
struct Unk020ccd00Y;
struct Unk020ccd00Z;
struct Unk020ccf24W;
struct Unk020ccf24X;
struct Unk020ccf24Y;
struct Unk020cd418;
struct Unk020cd418B;
struct Unk020cd6bc;
struct Unk02130da4;

struct Unk020ccc5cZ {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
};

struct Unk020ccc5cY {
    /* 00 */ struct Unk020ccc5cZ mUnk_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x4];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 pad_1c[1];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[2];
    /* 2c */ struct Unk020cb9f8Z *mUnk_2c;
    /* 30 */ void *mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x22];
    /* 58 */ s16 mUnk_58;
    /* 5a */ u16 mUnk_5a[1];
};

struct Unk020ccd00Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
};

struct Unk020ccd00Y {
    /* 00 */ struct Unk020ccd00Z mUnk_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x4];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 pad_1c[1];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[2];
    /* 2c */ void *mUnk_2c;
    /* 30 */ void *mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x22];
    /* 58 */ s16 mUnk_58;
    /* 5a */ u16 mUnk_5a[1];
};

struct Unk020ccf24Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020ccf24W {
    /* 00 */ struct Unk020ccf24Y mUnk_00;
    /* 10 */ s32 pad_10[1];
};

struct Unk020ccf24X {
    /* 0 */ struct Unk020ccf24Y mUnk_00;
};

struct Unk020cd418 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020cd418B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02130da4 {
    /* 00 */ s16 mUnk_00[5];
    /* 0a */ s16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s16 mUnk_14;
};

s32 func_020cc580(struct Unk020cc580X *a0);
void func_020cc778(struct Unk020cc580X *a0);
void func_020ccc5c(struct Unk020ccc5cY *a0);
void func_020ccd00(struct Unk020ccd00Y *a0, void *a1, s32 a2, s32 a3);
s32 func_020ccdc8(struct Unk020cbf5c *a0);
void func_020cce14(s32 a0);
s32 func_020ccf24(struct Unk020cd6bc *a0, void *a1, void *a2);
