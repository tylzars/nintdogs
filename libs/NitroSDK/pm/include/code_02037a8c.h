#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk020138fc;
struct Unk02025bfc;
struct Unk02027e3c;
struct Unk02027f7c;
struct Unk02037130;
struct Unk02037c00;
struct Unk02037c00B;
struct Unk02037c00Z;
struct Unk02037ed0;
struct Unk02038060;
struct Unk02038060B;
struct Unkov004_02167384;

struct Unk02037c00 {
    /* 000 */ u8 pad_00[0x148];
    /* 148 */ u16 mUnk_148;
    /* 14a */ u8 pad_14a[0x89e];
    /* 9e8 */ struct Unk02037c00B *mUnk_9e8;
};

struct Unk02037c00B {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unk02037c00Z {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s16 mUnk_6c[1];
};

struct Unkov004_02167384 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x8];
};

struct Unk02037ed0 {
    /* 000 */ u8 pad_00[0x8e];
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x16];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x44];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x4];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0xa];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x14];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x34];
    /* 148 */ s16 mUnk_148;
    /* 14a */ u8 pad_14a[0x8];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0x118];
    /* 26c */ struct Unkov004_02167384 mUnk_26c;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x110];
    /* 3b4 */ struct Unkov004_02167384 mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x30];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ u8 pad_3f4[0x8];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u8 pad_400[0x64];
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x1c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
};

struct Unk02038060 {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ struct Unk02038060B *mUnk_9e8;
};

struct Unk02038060B {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

extern u8 data_02135014[0x24];

void func_02037a8c(struct Unk02037130 *a0, s32 a1);
void func_02037b2c(struct Unk02027f7c *a0);
void func_02037c00(struct Unk02037c00 *a0, s32 a1);
void func_02037c80(struct Unk02027f7c *a0, s32 a1);
void func_02037d34(struct Unk020138fc *a0);
void func_02037e08(struct Unk02027e3c *a0, s32 a1);
void func_02037e18(struct Unk0200cf88 *a0, s32 a1);
void func_02037ed0(struct Unk02037ed0 *a0);
s32 func_02037f28(void);
s32 func_02037f70(void);
s32 func_02037fb8(struct Unk02025bfc *a0);
s32 func_0203801c(void);
s32 func_02038060(struct Unk02038060 *a0);
s32 func_02038094(struct Unk02027f7c *a0);
