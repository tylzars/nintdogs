#pragma once

#include "types.h"
#include "code_02009688.h"

struct Unk02004270Z;
struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020dc008;
struct Unk020e8544;
struct Unk020e85f4;
struct Unk020e85f4C;
struct Unk020e8aac;
struct Unk02159eb0B;

struct Unk020e8544 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 mUnk_0c;
};

struct Unk020e85f4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ struct Unk020e85f4C *mUnk_1c;
};

struct Unk020e85f4C {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk02159eb0B {
    /* 0000 */ u8 mUnk_00[0x85c];
    /* 085c */ u8 mUnk_85c[20][0x13c];
    /* 210c */ u8 mUnk_210c[20][0x40];
    /* 260c */ struct Unk020e85f4B mUnk_260c;
};

extern u8 data_02131644;
extern u8 data_021445e0[];
extern struct Unk02159eb0B *data_02159eb0;

void func_020e7f0c(void);
struct Unk02004270Z *func_020e807c(struct Unk0207d42cB **a0);
void func_020e814c(struct Unk0203b934_108 *a0);
void func_020e81fc(struct Unk0203b934_108 *a0);
void *func_020e8318(void);
void func_020e8324(struct Unk0203b934_108 *a0);
void func_020e8424(struct Unk0203b934_108 *a0);
struct Unk020dc008 *func_020e8504(struct Unk0207d42cB **a0);
void func_020e8544(struct Unk020e8544 *a0);
void func_020e8598(void);
struct Unk020dc008 *func_020e859c(struct Unk0207d42cB **a0, void *a1);
void func_020e85f4(struct Unk020e85f4 *a0);
void func_020e86b0(void);
void func_020e86b4(struct Unk0203b934_108 *a0);
void func_020e88d4(struct Unk0203b934_108 *a0);
u16 *func_020e8a10(s32 a0);
s32 func_020e8aac(struct Unk020e8aac *a0);
