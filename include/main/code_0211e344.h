#pragma once

#include "types.h"
#include "code_0209d0ac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020ec1ec.h"

struct Unk0211e344Y;
struct Unk0211fa88;
struct Unk0211fa88B;
struct Unk021319ac;

struct Unk0211e344Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0211fa88B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0211fa88 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ struct Unk0211fa88B mUnk_1c[4];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s8 mUnk_50;
    /* 0051 */ u8 pad_51[0x3];
    /* 0054 */ struct Unk02107b64 mUnk_54;
    /* 0090 */ struct Unk020ecc78 mUnk_90;
    /* 00b8 */ struct Unk020ecc78 mUnk_b8;
    /* 00e0 */ struct Unk020ecc78 mUnk_e0;
    /* 0108 */ s32 mUnk_108[4];
    /* 0118 */ s32 mUnk_118;
    /* 011c */ s32 mUnk_11c;
    /* 120 */ u8 mUnk_120[0x8];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 mUnk_12c[0x16];
    /* 142 */ u16 mUnk_142[13];
    /* 15c */ u16 mUnk_15c[13];
    /* 176 */ u8 pad_176[0x2];
    /* 178 */ s16 mUnk_178;
    /* 17a */ u8 mUnk_17a;
    /* 17b */ u8 mUnk_17b;
    /* 17c */ struct Unk02123cfc_108 mUnk_17c;
    /* 188 */ u8 pad_188[0x1b10];
    /* 1c98 */ struct Unk0211e344Y mUnk_1c98;
};

struct Unk021319ac {
    /* 0 */ u8 mUnk_00[6];
};

extern const struct Unk021319ac data_021319ac[];

void func_0211e344(struct Unk0211fa88 *a0);

void func_0211f268(void);
void func_0211f26c(void);

struct Unk0211fa88;
struct Unk02145f98B;

extern const u8 data_02131990[];
extern struct Unk02145f98B data_0214b6a8;

void func_0211f270(struct Unk0211fa88 *a0);
