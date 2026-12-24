#pragma once

#include "types.h"

struct Unk02106454X;
#include "main/code_020ec1ec.h"

struct Unk020ecc78;
struct Unk020edc34;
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

extern u16 data_02146358[];
extern u16 data_02146364[];
extern u8 data_021463b0[];
extern u8 data_021463c4[];
extern u8 data_021463d8[];
extern u8 data_021463f0[];
extern struct Unk02145f98B data_02146dec;
extern struct Unk02145f98B data_02146e20;
extern struct Unk02144f7cB data_02146370;
extern struct Unk02144f7cB data_02146390;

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
void func_0210531c(s32 *a0);
void func_0210534c(void);
void func_02105350(s32 *a0);
void func_02105388(void);
void func_0210538c(void);
void func_02105390(void);
void func_02105394(void);
void func_02105398(void);
void func_0210539c(void);
void func_021053a0(s32 *a0);
struct Unk020edc34 *func_021053ac(void);
void func_021053e0(s32 *a0);
void func_0210540c(void);
void func_02105438(void);
void func_021054a0(void);
void func_021054a4(void);
void func_021054b0(void);
void func_021054b4(void);
void func_021054b8(void);
void func_021054c4(s32 *a0);
void func_021054e4(void);
s32 func_02105560(void);
void func_02105578(s32 *a0);
void func_021055c8(struct Unk02106454X *a0);
