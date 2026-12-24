#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cf88;
struct Unk02014188;
struct Unk020145e8;
struct Unk02025e64;
struct Unk02027f7c;
struct Unk02035780;
struct Unk02036114;
struct Unk02036164B;
struct Unk021249c8;
struct Unk021399dc;
struct Unkov006_0215e870;

struct Unk02036114 {
    /* 000 */ u8 pad_00[0x140];
    /* 140 */ s16 mUnk_140[1];
};

struct Unkov006_0215e870 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct Unk021399dc mUnk_08;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

extern u8 data_02139a90[];
extern u8 data_02139e42[];

s32 func_0203574c(struct Unk020145e8 *a0);
void func_02035780(struct Unk02035780 *a0);
s32 func_020358c8(s32 a0);
void func_02035978(struct Unk02035780 *a0, s32 a1);
void func_02035b44(void *a0, s32 *a1, s32 a2, s32 a3);
void func_02035c9c(void *a0, s32 *a1, s32 a2, s32 a3);
void func_02035e18(void *a0, s32 *a1, s32 a2, s32 a3);
void func_02035fcc(struct Unk0200cf88 *a0, s32 a1);
void func_02035fd8(void *a0);
void func_02036054(void);
s32 func_02036114(struct Unk02036114 *a0, s32 a1);
s32 func_0203614c(struct Unk0200cf88 *a0);
struct Unk02036164B *func_02036164(struct Unk0200cf88 *a0);
struct Unkov006_0215e870 *func_02036188(struct Unk02025e64 *a0);
struct Unk021249c8 *func_020361ac(struct Unk02027f7c *a0);
struct Unk02027f7c *func_020361f0(struct Unk0200cf88 *a0);
void *func_02036224(struct Unk02014188 *a0);
struct Unk02027f7c *func_02036258(struct Unk0200cf88 *a0);
