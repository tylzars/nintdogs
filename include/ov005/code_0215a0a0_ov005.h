#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk0200cf88;
struct Unkov005_0215a408Y;
struct Unkov005_0215aabcZ;

struct Unkov005_0215a408Y {
    /* 000 */ u8 pad_00[0x8b];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0xb];
    /* 097 */ u8 mUnk_97;
    /* 098 */ u8 pad_98[0x82];
    /* 11a */ u16 mUnk_11a;
    /* 11c */ u16 mUnk_11c;
    /* 11e */ u16 mUnk_11e;
    /* 120 */ s32 pad_120[86];
    /* 278 */ Vec3 mUnk_278;
    /* 284 */ s32 pad_284[22];
    /* 2dc */ Vec3 mUnk_2dc;
    /* 2e8 */ u8 pad_2e8[0xc];
    /* 2f4 */ Vec3 mUnk_2f4[16];
    /* 3b4 */ Vec3 mUnk_3b4;
    /* 3c0 */ Vec3 mUnk_3c0[16];
    /* 480 */ u8 pad_480[0x568];
    /* 9e8 */ struct Unk020cf098 *mUnk_9e8;
};

struct Unkov005_0215aabcZ {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

void func_ov005_0215a0a0(struct Unk0200cf88 *a0);
void func_ov005_0215a3e8(struct Unkov005_0215a408Y *a0);
void func_ov005_0215a3f8(struct Unkov005_0215a408Y *a0);
void func_ov005_0215a408(struct Unkov005_0215a408Y *a0, s16 a1);
void func_ov005_0215a818(struct Unk0200cf88 *a0);
void func_ov005_0215a838(struct Unk0200cf88 *a0);
void func_ov005_0215a858(struct Unk0200cf88 *a0);
void func_ov005_0215a878(struct Unk0200cf88 *a0);
void func_ov005_0215a898(struct Unk0200cf88 *a0);
void func_ov005_0215a8b8(struct Unk0200cf88 *a0);
void func_ov005_0215a8d8(struct Unk0200cf88 *a0);
s32 func_ov005_0215a8f4(struct Unk0200cf88 *a0, s32 a1);
void func_ov005_0215aaa4(struct Unk0200cf88 *a0);
void func_ov005_0215aabc(struct Unk0200cf88 *a0);
void func_ov005_0215ab5c(struct Unk0200cf88 *a0);
void func_ov005_0215ab98(struct Unk0200cf88 *a0, Vec3 *a1, s32 a2);
