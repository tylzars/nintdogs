#pragma once

#include "types.h"

struct Unk0209ff1cX;
struct Unk020a4f9c;
struct Unk020a4fbcT;
struct Unk020a4fbcU;
struct Unk020a4fbcV;
struct Unk020a4fbcW;
struct Unk020a4fbcX;
struct Unk020a4fbcY;

struct Unk020a4f9c {
    /* 00 */ u8 pad_00[0x6c];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
    /* 78 */ s32 mUnk_78;
    /* 7c */ u8 pad_7c[0x74];
    /* f0 */ s32 mUnk_f0;
};

struct Unk020a4fbcX {
    /* 0 */ s32 pad_00[4];
};

struct Unk020a4fbcT {
    /* 0 */ struct Unk020a4fbcX mUnk_00;
};

struct Unk020a4fbcU {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unk020a4fbcV {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk020a4fbcW {
    /* 00 */ struct Unk020a4fbcX mUnk_00;
    /* 10 */ s32 pad_10[1];
};

struct Unk020a4fbcY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern struct Unk020a4fbcU data_0213e5f8;
extern struct Unk020a4fbcT data_0213e600;
extern u8 data_0213e644[];
extern u8 data_0213e658[];
extern u8 data_0213e66c[];
extern u8 data_0213e680[];
extern u8 data_0213e69c[];
extern u8 data_0213e6b4[];
extern u8 data_0213e6cc[];
extern u8 data_0213e6e4[];
extern u8 data_0213e704[];

void func_020a4f9c(struct Unk020a4f9c *a0);
void func_020a4fb8(void);
void func_020a4fbc(struct Unk0209ff1cX *a0);
void func_020a5334(s32 a0, s32 a1);
