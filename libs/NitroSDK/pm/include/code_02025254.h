#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0202532c;
struct Unk020258ac;
struct Unk020cf098;
struct Unk02025964;
struct Unk0200cf88;
struct Unk02025d80;
struct Unk02036b54;
struct Unk0206ab00;
struct Unkov003_02162194;
struct Unkov003_02192af8;
struct Unkov003_02192af8B;

struct Unk0202532c {
    /* 000 */ u8 pad_00[0xac];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0xf7];
    /* 1a4 */ struct Unk0206ab00 mUnk_1a4;
    /* 1ec */ u8 pad_1ec[0x74];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
};

struct Unk02036b54 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk020258ac {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 mUnk_89;
    /* 08a */ u8 pad_8a[0x9];
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0x3];
    /* 097 */ u8 mUnk_97;
    /* 098 */ u8 mUnk_98;
    /* 099 */ u8 pad_99[0x16];
    /* 0af */ u8 mUnk_af;
    /* 0b0 */ u8 pad_b0[0xa2];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0x2];
    /* 156 */ u16 mUnk_156;
    /* 158 */ u8 pad_158[0x148];
    /* 2a0 */ struct Unk02036b54 mUnk_2a0;
    /* 2a1 */ u8 pad_2a1[0x67f];
    /* 920 */ s32 mUnk_920;
    /* 924 */ u8 pad_924[0x24];
    /* 948 */ s32 mUnk_948;
    /* 94c */ u8 pad_94c[0x9c];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unkov003_02192af8B {
    /* 0 */ u8 pad_00[0xc];
};

struct Unkov003_02192af8 {
    /* 0 */ struct Unkov003_02192af8B mUnk_00;
};

struct Unk02025964 {
    /* 000 */ u8 pad_00[0x93];
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0x4];
    /* 098 */ u8 mUnk_98;
    /* 099 */ u8 pad_99[0x7];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0xa];
    /* 0ab */ u8 mUnk_ab;
    /* 0ac */ u8 pad_ac[0x3];
    /* 0af */ u8 mUnk_af;
    /* 0b0 */ u8 pad_b0[0x2];
    /* 0b2 */ u8 mUnk_b2;
    /* 0b3 */ u8 pad_b3[0x9f];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0xec];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ u8 pad_250[0xc];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x4];
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x4];
    /* 26c */ struct Unkov003_02192af8 mUnk_26c;
    /* 278 */ struct Unkov003_02192af8B mUnk_278;
    /* 284 */ u8 pad_284[0x130];
    /* 3b4 */ struct Unkov003_02192af8B mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x560];
    /* 920 */ s32 mUnk_920;
    /* 924 */ u8 pad_924[0xc4];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unkov003_02162194 {
    /* 0 */ u8 pad_00[0xc];
};

struct Unk02025d80 {
    /* 000 */ u8 pad_00[0x93];
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0xa];
    /* 09e */ u8 mUnk_9e;
    /* 09f */ u8 pad_9f[0xb3];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0x2];
    /* 156 */ u16 mUnk_156;
    /* 158 */ u8 pad_158[0xe8];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ u8 pad_250[0x98];
    /* 2e8 */ struct Unkov003_02162194 mUnk_2e8;
    /* 2f4 */ u8 pad_2f4[0x9c];
    /* 390 */ struct Unkov003_02162194 mUnk_390;
    /* 39c */ u8 pad_39c[0xc8];
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x1c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ u8 pad_488[0x8];
    /* 490 */ s32 mUnk_490;
    /* 494 */ s32 mUnk_494;
    /* 498 */ s32 mUnk_498;
    /* 49c */ u8 pad_49c[0x4ac];
    /* 948 */ s32 mUnk_948;
};

s32 func_02025254(struct Unk0200cf88 *a0, s32 a1, s32 a2);
void func_0202532c(struct Unk0202532c *a0, s32 a1);
void func_020253c8(struct Unk0200cf88 *a0);
void func_02025424(struct Unk0200cf88 *a0);
void func_02025480(struct Unk0200cf88 *a0);
void func_020254dc(struct Unk0200cf88 *a0);
void func_02025538(struct Unk0200cf88 *a0);
void func_02025594(struct Unk0200cf88 *a0);
void func_020255f0(struct Unk0200cf88 *a0);
void func_02025640(struct Unk0200cf88 *a0);
void func_02025690(struct Unk0200cf88 *a0);
void func_020256ec(struct Unk0200cf88 *a0);
void func_02025748(struct Unk0200cf88 *a0);
void func_020257a4(struct Unk0200cf88 *a0);
void func_020257f4(struct Unk0200cf88 *a0);
void func_02025850(struct Unk0200cf88 *a0);
void func_020258ac(struct Unk020258ac *a0);
void func_02025908(struct Unk0200cf88 *a0);
void func_02025964(struct Unk02025964 *a0);
void func_020259c0(struct Unk0200cf88 *a0);
void func_02025a18(struct Unk0200cf88 *a0);
void func_02025a74(struct Unk0200cf88 *a0);
void func_02025ad0(struct Unk0200cf88 *a0);
void func_02025b20(struct Unk0200cf88 *a0);
void func_02025ba0(struct Unk0200cf88 *a0);
void func_02025bfc(struct Unk0200cf88 *a0);
void func_02025c4c(struct Unk0200cf88 *a0);
void func_02025ca8(struct Unk0200cf88 *a0);
void func_02025d04(struct Unk0200cf88 *a0);
void func_02025d60(struct Unk0200cf88 *a0);
void func_02025d80(struct Unk02025d80 *a0);
void func_02025da0(struct Unk0200cf88 *a0);
void func_02025dc4(struct Unk0200cf88 *a0);
void func_02025de4(struct Unk0200cf88 *a0);
void func_02025e08(struct Unk0200cf88 *a0);
void func_02025e24(struct Unk0200cf88 *a0);
void func_02025e44(struct Unk0200cf88 *a0);
void func_02025e64(struct Unk0200cf88 *a0);
void func_02025e84(struct Unk0200cf88 *a0);
void func_02025ea4(struct Unk0200cf88 *a0);
void func_02025ec4(struct Unk0200cf88 *a0);
