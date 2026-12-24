#pragma once

#include "types.h"

struct Unk0207d42cB;
struct Unk020ca4f4;
struct Unk020d8d8c;
struct Unk020d8d8cB;
struct Unk020d9938C;
struct Unk02159eb0B;
struct Unk02159e78B;

struct Unk020d8674C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct NNSG3dResMdl *mUnk_08;
    /* 0c */ u8 pad_0c[0x30];
    /* 3c */ void *mUnk_3c;
};

struct Unk020d8674B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unk020d8674C *mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x38];
    /* 74 */ struct Unk020c4abc *mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ struct Unk020c93d4 *mUnk_80;
    /* 84 */ u8 pad_84[0x4];
    /* 88 */ s32 mUnk_88;
    /* 8c */ void *mUnk_8c;
};

struct Unk020d8d8c {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unk020d8d8cB *mUnk_1c;
    /* 20 */ u8 pad_20[0x68];
    /* 88 */ s32 mUnk_88;
};

struct Unk020d8d8cB {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

extern s32 data_02144414;

s32 func_020d8594(void);
s32 func_020d85bc(void);
void func_020d8674(s32 *a0, struct Unk020ca4f4 *a1);
void func_020d890c(struct Unk0207d42cB **a0);
struct Unk02159e78B **func_020d8a2c(void);
struct Unk02159e78B *func_020d8a40(struct Unk0207d42cB **a0, s32 a1, s32 a2);
void func_020d8abc(struct Unk02159e78B *a0, s32 a1, s32 a2);
s32 func_020d8ba4(s32 a0, s32 a1);
s32 func_020d8c6c(s32 a0);
s32 func_020d8ccc(s32 a0);
s32 func_020d8d2c(s32 a0);
void func_020d8d8c(struct Unk020d8d8c *a0, s32 a1);
void func_020d8dd4(struct Unk020d9938C *a0);
s32 func_020d8e00(void);
void func_020d8e44(void);
s32 func_020d8e58(void);
void func_020d8e9c(void);
void func_020d8ef0(void);
void func_020d8f84(void);
void func_020d9018(s32 a0, struct Unk02159eb0B *a1);
void func_020d9104(s32 a0);
void func_020d91bc(s32 a0);
