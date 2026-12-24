#pragma once

#include "types.h"
#include "code_0200347c.h"
#include "main/code_020ec1ec.h"

struct Unk020ecc78;
struct Unk020edc34;
struct Unk02107b64;
struct Unk02122948;
struct Unk021229f8;

struct Unk02122948 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
};

struct Unk021229f8 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ struct Unk02107b64 mUnk_24;
    /* 0060 */ s32 mUnk_60;
    /* 0064 */ struct Unk020ecc78 mUnk_64;
    /* 008c */ struct Unk020ecc78 mUnk_8c;
    /* 00b4 */ struct Unk020ecc78 mUnk_b4;
    /* 00dc */ u8 pad_dc[0x1bcc];
    /* 1ca8 */ s16 mUnk_1ca8;
};

extern u8 data_02131a5c[];
extern u8 data_0214bbac[];
extern u8 data_0214bbb4[];
extern u8 data_0214bbf0[];
extern u8 data_0214bc04[];
extern u8 data_0214bc18[];
extern u8 data_0214bc34[];
extern u8 data_0214bc48[];
extern u8 data_0214bc60[];
extern u8 data_0214bc78[];
extern u8 data_0214bc90[];
extern u8 data_0214bca8[];

struct Unk020edc34 *func_021228f4(void);
void func_02122910(void);
void func_02122914(void);
void func_02122940(void);
void func_02122944(void);
void func_02122948(struct Unk02122948 *a0);
void func_021229f8(struct Unk021229f8 *a0);
void func_02122d4c(void);
void func_02122d50(void);
void func_02122d54(s32 a0);
