#pragma once

#include "types.h"

struct Unk0209be34;
struct Unk0209d0acX;
struct Unk0209d0acY;
struct Unk0209d0acZ;
struct Unk020cb9f8;
struct Unk020cba04;
struct Unk020cba04B;
struct Unk020cba74;
struct Unk020f240cT;
struct Unk020f240cU;
struct Unk02159e30B;

struct Unk0209be34 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk0209d0acZ {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk0209d0acY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unk0209d0acX {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 pad_14[5];
    /* 0028 */ struct Unk0209d0acZ mUnk_28[1];
    /* 002c */ u16 mUnk_2c;
    /* 002e */ u16 mUnk_2e;
    /* 0030 */ u16 mUnk_30;
    /* 0032 */ u16 mUnk_32;
    /* 0034 */ u16 mUnk_34;
    /* 0036 */ u16 mUnk_36;
    /* 0038 */ u16 mUnk_38;
    /* 003a */ u16 mUnk_3a;
    /* 003c */ u16 mUnk_3c;
    /* 003e */ u16 mUnk_3e;
    /* 0040 */ u16 mUnk_40;
    /* 0042 */ u16 mUnk_42;
    /* 0044 */ u16 mUnk_44;
    /* 0046 */ u16 mUnk_46;
    /* 0048 */ s32 pad_48[1822];
    /* 1cc0 */ struct Unk0209d0acY mUnk_1cc0;
};

struct Unk020cb9f8 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk020cba74 *mUnk_0c;
    /* 10 */ s32 *mUnk_10;
    /* 14 */ s32 pad_14[1];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 *mUnk_1c;
    /* 20 */ s32 pad_20[1];
    /* 24 */ struct Unk020cba04 *mUnk_24;
    /* 28 */ struct Unk020cba04B *mUnk_28;
};

struct Unk020cba04 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mUnk_08;
};

struct Unk020cba04B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk020cba74 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x1];
    /* b */ u8 mUnk_0b;
};

struct Unk020f240cU {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
};

struct Unk020f240cT {
    /* 0 */ s32 pad_00[3];
    /* c */ struct Unk020f240cU mUnk_0c[1];
};

struct Unk02159e30B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020cb9f8 *mUnk_04[2];
    /* 0c */ struct Unk020cb9f8 *mUnk_0c;
    /* 10 */ struct Unk020cb9f8 *mUnk_10;
    /* 14 */ struct Unk020cb9f8 *mUnk_14;
    /* 18 */ struct Unk020cb9f8 *mUnk_18;
    /* 1c */ struct Unk020cb9f8 *mUnk_1c;
    /* 20 */ struct Unk020cb9f8 *mUnk_20;
    /* 24 */ struct Unk020cb9f8 *mUnk_24;
    /* 28 */ struct Unk020cb9f8 *mUnk_28;
    /* 2c */ struct Unk020cb9f8 *mUnk_2c;
    /* 30 */ struct Unk020cb9f8 *mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ struct Unk020cb9f8 *mUnk_38;
};

extern u8 data_0212bdd0[];
extern u8 data_0212bddc[];
extern u8 data_0212bde8[];
extern u8 data_0212bdf4[];
extern u8 data_0212be00[];
extern u8 data_0212be0c[];
extern u8 data_0212be18[];
extern u8 data_0212be24[];
extern u8 data_0212be30[];
extern u8 data_0212be3c[];
extern u8 data_0212be48[];
extern u8 data_0212be54[];
extern u8 data_0212be60[];
extern u8 data_0213d2e0[];
extern u8 data_0213db08[];
extern struct Unk02159e30B *data_02159e30;

void func_0209be34(struct Unk0209be34 *a0);
void func_0209be4c(void);
void func_0209be50(struct Unk0209d0acX *a0);
