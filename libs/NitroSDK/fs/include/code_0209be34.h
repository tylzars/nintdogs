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
    /* 0 */ char *mUnk_00;
    /* 4 */ char *mUnk_04;
    /* 8 */ char *mUnk_08;
};

struct Unk0212be60 {
    /* 00 */ char *mUnk_00;
    /* 04 */ char *mUnk_04;
    /* 08 */ char *mUnk_08;
    /* 0c */ char *mUnk_0c;
    /* 10 */ char *mUnk_10;
    /* 14 */ char *mUnk_14;
    /* 18 */ char *mUnk_18;
    /* 1c */ char *mUnk_1c;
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
