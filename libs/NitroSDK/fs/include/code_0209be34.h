#pragma once

#include "types.h"

struct Unk0209be34;
struct Unk0212bdd0;
struct Unk0212be60;
struct Unk0213d2e0;
struct Unk0209ba74;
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

struct Unk0212bdd0 {
    /* 0 */ u8 *mUnk_00;
    /* 4 */ u8 *mUnk_04;
    /* 8 */ u8 *mUnk_08;
};

struct Unk0212be60 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ u8 *mUnk_04;
    /* 08 */ u8 *mUnk_08;
    /* 0c */ u8 *mUnk_0c;
    /* 10 */ u8 *mUnk_10;
    /* 14 */ u8 *mUnk_14;
    /* 18 */ u8 *mUnk_18;
    /* 1c */ u8 *mUnk_1c;
};

struct Unk0213d2e0 {
    /* 00 */ u16 mUnk_00[5][2];
};

struct Unk020cb9f8B;
struct Unk02145f98B;

struct Unk020cb9f8 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk020cba74 *mUnk_0c;
    /* 10 */ s32 *mUnk_10;
    /* 14 */ s32 pad_14[1];
    /* 18 */ struct Unk020cb9f8B *mUnk_18;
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

extern const struct Unk0212bdd0 data_0212bdd0;
extern const struct Unk0212bdd0 data_0212bddc;
extern const struct Unk0212bdd0 data_0212bde8;
extern const struct Unk0212bdd0 data_0212bdf4;
extern const struct Unk0212bdd0 data_0212be00;
extern const struct Unk0212bdd0 data_0212be0c;
extern const struct Unk0212bdd0 data_0212be18;
extern const struct Unk0212bdd0 data_0212be24;
extern const struct Unk0212bdd0 data_0212be30;
extern const struct Unk0212bdd0 data_0212be3c;
extern const struct Unk0212bdd0 data_0212be48;
extern const struct Unk0212bdd0 data_0212be54;
extern const struct Unk0212be60 data_0212be60[];
extern u8 data_0213d2f4[];
extern u8 data_0213d30c[];
extern u8 data_0213d324[];
extern u8 data_0213d33c[];
extern u8 data_0213d354[];
extern u8 data_0213d36c[];
extern u8 data_0213d384[];
extern u8 data_0213d39c[];
extern u8 data_0213d3b4[];
extern u8 data_0213d3cc[];
extern u8 data_0213d3e4[];
extern u8 data_0213d3fc[];
extern u8 data_0213d414[];
extern u8 data_0213d42c[];
extern u8 data_0213d444[];
extern u8 data_0213d45c[];
extern u8 data_0213d474[];
extern u8 data_0213d48c[];
extern u8 data_0213d4a4[];
extern u8 data_0213d4bc[];
extern u8 data_0213d4d4[];
extern u8 data_0213d4ec[];
extern u8 data_0213d504[];
extern u8 data_0213d51c[];
extern u8 data_0213d534[];
extern u8 data_0213d54c[];
extern u8 data_0213d564[];
extern u8 data_0213d57c[];
extern u8 data_0213d594[];
extern u8 data_0213d5ac[];
extern u8 data_0213d5c4[];
extern u8 data_0213d5dc[];
extern u8 data_0213d5f4[];
extern u8 data_0213d60c[];
extern u8 data_0213d624[];
extern u8 data_0213d63c[];
extern u8 data_0213d654[];
extern u8 data_0213d66c[];
extern u8 data_0213d684[];
extern u8 data_0213d69c[];
extern u8 data_0213d6b4[];
extern u8 data_0213d6cc[];
extern u8 data_0213d6e4[];
extern u8 data_0213d6fc[];
extern u8 data_0213d714[];
extern u8 data_0213d72c[];
extern u8 data_0213d744[];
extern u8 data_0213d75c[];
extern u8 data_0213d778[];
extern u8 data_0213d794[];
extern u8 data_0213d7b0[];
extern u8 data_0213d7cc[];
extern u8 data_0213d7e8[];
extern u8 data_0213d804[];
extern u8 data_0213d820[];
extern u8 data_0213d83c[];
extern u8 data_0213d858[];
extern u8 data_0213d874[];
extern u8 data_0213d890[];
extern u8 data_0213d8ac[];
extern u8 data_0213d8c8[];
extern u8 data_0213d8e4[];
extern u8 data_0213d900[];
extern u8 data_0213d91c[];
extern u8 data_0213d938[];
extern u8 data_0213d954[];
extern u8 data_0213d970[];
extern u8 data_0213d98c[];
extern u8 data_0213d9ac[];
extern u8 data_0213d9cc[];
extern u8 data_0213d9ec[];
extern u8 data_0213da0c[];
extern u8 data_0213da2c[];
extern u8 data_0213da4c[];
extern u8 data_0213da6c[];
extern u8 data_0213da8c[];
extern u8 data_0213db08[];
extern struct Unk02159e30B *data_02159e30;
extern struct Unk02145f98B data_0213dad4;

void func_0209be34(struct Unk0209be34 *a0);
void func_0209be4c(void);
void func_0209be50(struct Unk0209ba74 *a0);

struct Unk0209c42cX;
struct Unk0209ba74;

struct Unk0209c42cX {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

void func_0209c42c(struct Unk0209ba74 *a0);

#include "code_02085d14.h"

struct Unk0209ba74;
struct Unk0209cfb4Y;
struct Unk020f240cT;

struct Unk0209cfb4Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
};

void func_0209cd9c(struct Unk0209ba74 *a0);
void func_0209cfb4(struct Unk0209ba74 *a0, Unk02085d14 *a1, struct Unk020f240cT *a2);
