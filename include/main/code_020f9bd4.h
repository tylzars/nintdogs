#pragma once

#include "types.h"
#include "main/code_020ec1ec.h"

struct Unk020ecc60;
struct Unk020f4f70;
struct Unk020f9e24;
struct Unk020f9f34;
struct Unk020f9f34B;

struct Unk020f9e24 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xec];
    /* f0 */ struct Unk020ecc60 mUnk_f0;
};

struct Unk020f9f34B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020f9f34 {
    /* 0000 */ u8 pad_00[0x1c48];
    /* 1c48 */ struct Unk020f9f34B mUnk_1c48;
};

extern u8 data_02144ee4[];
extern u8 data_02144ef4[];
extern u8 data_02144f04[];
extern u8 data_02144f18[];
extern u8 data_02144f28[];
extern u8 data_02144f38[];
extern u8 data_02144f48[];
extern u8 data_02144f4c[];

void func_020f9bd4(s32 a0);
void func_020f9c6c(void);
s32 func_020f9c7c(void);
void func_020f9c9c(void);
void func_020f9db8(s32 *a0);
void func_020f9e18(s32 *a0);
void func_020f9e24(struct Unk020f9e24 *a0);
void func_020f9e70(s32 *a0);
void func_020f9e88(void);
void func_020f9e8c(void);
void func_020f9e90(struct Unk020f4f70 *a0);
void func_020f9f30(void);
void func_020f9f34(struct Unk020f9f34 *a0);
void func_020f9f54(struct Unk020f4f70 *a0);
void func_020fa2b0(s32 a0);
void func_020fa340(void);
