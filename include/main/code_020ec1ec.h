#pragma once

#include "types.h"

struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020dc008;
struct Unk020ec1ecZ;
struct Unk020ec778;
struct Unk020ec9bcY;
struct Unk020ec9bcZ;
struct Unk020ecadc;
struct Unk020ecb28;
struct Unk020ecc60;
struct Unk020ecc78;

struct Unk020ec1ecZ {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
};

struct Unk020ec778 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 mUnk_0c;
};

struct Unk020ec9bcY {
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

struct Unk020ec9bcZ {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020ecb28 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ s16 mUnk_1c;
};

struct Unk020ecc60 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020ecc78 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04[10];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

extern u16 data_021445f4[];

void func_020ec1ec(void);
s32 func_020ec38c(struct Unk0203b934_108 *a0);
u16 *func_020ec610(s32 a0, s32 a1);
struct Unk020dc008 *func_020ec730(struct Unk0207d42cB **a0);
void func_020ec778(struct Unk020ec778 *a0);
void func_020ec7e8(void);
void func_020ec7ec(struct Unk0203b934_108 *a0);
void func_020ec844(struct Unk0203b934_108 *a0);
void func_020ec89c(struct Unk0203b934_108 *a0);
void func_020ec8f8(struct Unk0203b934_108 *a0);
s32 func_020ec9bc(void);
struct Unk020ecadc *func_020ecadc(struct Unk0207d42cB **a0);
void func_020ecb28(struct Unk020ecb28 *a0);
void func_020ecbf4(void);
void func_020ecbf8(s32 a0);
void func_020ecc2c(s32 a0);
void func_020ecc60(s32 a0, struct Unk020ecc60 *a1, s32 a2, s32 a3, s32 a4);
s32 func_020ecc78(struct Unk020ecc78 *a0, u32 a1);
void func_020ecdcc(struct Unk020ecc78 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
