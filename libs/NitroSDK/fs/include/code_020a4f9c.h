#pragma once

#include "types.h"
#include "main/code_0209e17c.h"

struct Unk0209ff1cX;
struct Unk020a4f9c;
struct Unk020a4fbcY;
struct Unk02145f98B;

struct Unk020a4f9c {
    /* 00 */ u8 pad_00[0x6c];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
    /* 78 */ s32 mUnk_78;
    /* 7c */ u8 pad_7c[0x74];
    /* f0 */ s32 mUnk_f0;
};

struct Unk020a4fbcY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mUnk_0c[40];
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ u8 mUnk_60[1];
};

extern u16 data_0213e5f8[];
extern u8 data_0213e644[];
extern u8 data_0213e658[];
extern u8 data_0213e66c[];
extern u8 data_0213e680[];
extern u8 data_0213e69c[];
extern u8 data_0213e6b4[];
extern u8 data_0213e6cc[];
extern u8 data_0213e6e4[];
extern u8 data_0213e704[];
extern struct Unk02145f98B data_0213e610;

void func_020a4f9c(struct Unk020a4f9c *a0);
void func_020a4fb8(void);
void func_020a4fbc(struct Unk0209ff1cX *a0);
void func_020a5334(s32 a0, s32 a1);
