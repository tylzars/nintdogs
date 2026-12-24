#pragma once

#include "types.h"

struct Unk0202755c;
struct Unk0206ab00;
struct Unk0207d42cB;
struct Unk020a561c;
struct Unk020a7924;
struct Unk020a7fdc;
struct Unk020c2890W;
struct Unk020c2890X;
struct Unk020c2890Y;
struct Unk020c2890Z;
struct Unk020c2b08X;
struct Unk020c2b08Y;
struct Unk020c2b08Z;
struct Unk020c2d2c;
struct Unk020c2d2cZ;
struct Unk021249c8;

struct Unk020c2890W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[3];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[3];
};

struct Unk020c2890X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020c2890Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020c2890Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020c2b08X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020c2b08Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020c2b08Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[3];
};

struct Unk020c2d2cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[11];
};

extern s32 data_02140bcc;
extern s32 data_02140bd0;
extern s32 data_02140bd4;
extern s32 data_02140bd8;
extern s32 data_02140bdc;
extern s32 data_02140be0;
extern s32 data_02140be4;
extern s32 data_02140be8;
extern s32 data_02140bec;
extern s32 data_02140bf0;
extern s32 data_02140bf4;
extern s32 data_02140bf8;
extern s32 data_02140bfc;
extern s32 data_02140c00;
extern s32 data_02140c04;
extern s32 data_02140c08;
extern s32 data_02140c0c;
extern s32 data_02140c10;

void func_020c27d0(void *a0);
void func_020c2890(struct Unk021249c8 *a0);
void func_020c2a38(void);
void func_020c2a3c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020c2a4c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020c2a5c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1, s32 a2);
s32 func_020c2b08(struct Unk0202755c *a0);
s32 func_020c2b8c(s32 a0);
void func_020c2be8(struct Unk020a7fdc *a0, void *a1, s32 a2);
void func_020c2c3c(struct Unk0206ab00 *a0, s32 a1);
void func_020c2cd0(u8 *a0, s32 a1);
void func_020c2ce4(void *a0, struct Unk020a561c *a1);
void func_020c2d10();
void func_020c2d14(s32 a0, s32 a1);
void func_020c2d2c(struct Unk020c2d2c *a0, struct Unk020a561c *a1);
void func_020c2ea8(struct Unk020c2d2c *a0, struct Unk020a561c *a1, s32 a2);
void func_020c2fec(struct Unk020c2d2c *a0, s32 a1);
