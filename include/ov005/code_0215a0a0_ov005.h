#pragma once

#include "types.h"

struct Unk02027b28;
struct Unkov005_0215a408Y;
struct Unkov005_0215a408Z;
struct Unkov005_0215aabcZ;
struct Unkov005_0215ab98Y;
struct Unkov005_0215ab98Z;

struct Unkov005_0215a408Z {
    /* 0 */ s32 pad_00[3];
};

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
    /* 278 */ struct Unkov005_0215a408Z mUnk_278;
    /* 284 */ s32 pad_284[22];
    /* 2dc */ Vec3 mUnk_2dc;
    /* 2e8 */ u8 pad_2e8[0xc];
    /* 2f4 */ Vec3 mUnk_2f4[16];
    /* 3b4 */ struct Unkov005_0215a408Z mUnk_3b4;
    /* 3c0 */ Vec3 mUnk_3c0[16];
    /* 480 */ u8 pad_480[0x568];
    /* 9e8 */ u16 *mUnk_9e8;
};

struct Unkov005_0215aabcZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov005_0215ab98Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_0215ab98Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

void func_ov005_0215a0a0(struct Unk02027b28 *a0);
void func_ov005_0215a3e8(struct Unkov005_0215a408Y *a0);
void func_ov005_0215a3f8(struct Unkov005_0215a408Y *a0);
void func_ov005_0215a408(struct Unkov005_0215a408Y *a0, s16 a1);
void func_ov005_0215a818(struct Unk02027b28 *a0);
void func_ov005_0215a838(struct Unk02027b28 *a0);
void func_ov005_0215a858(struct Unk02027b28 *a0);
void func_ov005_0215a878(struct Unk02027b28 *a0);
void func_ov005_0215a898(struct Unk02027b28 *a0);
void func_ov005_0215a8b8(struct Unk02027b28 *a0);
void func_ov005_0215a8d8(struct Unk02027b28 *a0);
s32 func_ov005_0215a8f4(struct Unk02027b28 *a0, s32 a1);
void func_ov005_0215aaa4(struct Unk02027b28 *a0);
void func_ov005_0215aabc(struct Unk02027b28 *a0);
void func_ov005_0215ab5c(struct Unk02027b28 *a0);
void func_ov005_0215ab98(struct Unk02027b28 *a0, u8 *a1, s32 a2);
