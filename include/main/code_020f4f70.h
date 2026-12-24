#pragma once

#include "types.h"
#include "main/code_020ec1ec.h"

struct Unk020ecc60;
struct Unk020f4f70;
struct Unk020f8c2c;
struct Unk020f66a4;
struct Unk020f9f54;
struct Unk020fa374;

struct Unk020f66a4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28[3];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s16 mUnk_38;
};

struct Unk020fa374 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020f8c2c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x3];
    /* 10 */ s32 mUnk_10;
};

struct Unk020f9f54 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020f4f70 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ struct Unk020f66a4 mUnk_0c;
    /* 0048 */ u8 pad_48[0xa8];
    /* 00f0 */ struct Unk020ecc60 mUnk_f0;
    /* 0100 */ u8 pad_100[0x130];
    /* 0230 */ s32 mUnk_230;
    /* 0234 */ s32 mUnk_234;
    /* 0238 */ s32 mUnk_238;
    /* 023c */ s32 mUnk_23c;
    /* 0240 */ s32 mUnk_240;
    /* 0244 */ s32 mUnk_244;
    /* 0248 */ s32 mUnk_248;
    /* 024c */ s32 mUnk_24c;
    /* 0250 */ s32 mUnk_250;
    /* 0254 */ struct Unk020f8c2c mUnk_254;
    /* 0268 */ struct Unk020fa374 mUnk_268;
    /* 0270 */ s16 mUnk_270;
    /* 0272 */ s16 mUnk_272;
    /* 0274 */ s16 mUnk_274;
    /* 0276 */ u8 pad_276[0x19d2];
    /* 1c48 */ struct Unk020f9f54 mUnk_1c48;
};

void func_020f4f70(struct Unk020f4f70 *a0, s32 a1);
