#pragma once

#include "types.h"

struct Unk02106454X;
#include "main/code_020ec1ec.h"
#include "code_0209b160.h"

struct Unk020ecc78;
struct Unk02104c8c;
struct Unk02104de0;
struct Unk02105160;
struct Unk02105214;
struct Unk02145f98B;
struct Unk02144f7cB;

struct Unk02104c8c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020ecc78 mUnk_08;
    /* 30 */ struct Unk020ecc78 mUnk_30;
};

struct Unk02104de0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020ecc78 mUnk_08;
    /* 30 */ struct Unk020ecc78 mUnk_30;
};

struct Unk02105160 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
};

struct Unk02105214 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
};

extern struct Unk02144f7cB data_02146390;
extern struct Unk02144f7cB data_02146370;
extern u16 data_02146358[];
extern u16 data_02146364[];

void func_021049f0(void);
void func_02104a9c(void);
void func_02104aa0(void);
void func_02104ab8(void);
void func_02104b50(void);
void func_02104c88(void);
void func_02104c8c(struct Unk02104c8c *a0);
void func_02104de0(struct Unk02104de0 *a0);
s32 func_02104ec4(void);
void func_02104ef4(void);
void func_02104f0c(void);
void func_02104f10(void);
void func_02104f28(void);
void func_02104f2c(struct Unk02105214 *a0);
void func_0210515c(void);
void func_02105160(struct Unk02105160 *a0);
void func_02105214(struct Unk02105214 *a0);
