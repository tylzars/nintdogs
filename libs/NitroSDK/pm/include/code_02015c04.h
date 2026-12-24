#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk020353bc;
struct Unk020353bcB;

struct Unk020353bc {
    /* 000 */ u8 pad_00[0x74];
    /* 074 */ struct Unk020353bcB *mUnk_74;
    /* 078 */ u8 pad_78[0x46];
    /* 0be */ s8 mUnk_be;
    /* 0bf */ u8 pad_bf[0x8f];
    /* 14e */ s16 mUnk_14e;
    /* 150 */ u8 pad_150[0x2];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0xe];
    /* 162 */ s16 mUnk_162;
};

struct Unk020353bcB {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s16 mUnk_18;
};

void func_02015c04(struct Unk0200cf88 *a0);
void func_02015d00(struct Unk0200cf88 *a0);
void func_02015dfc(struct Unk0200cf88 *a0);
void func_02015ef8(struct Unk0200cf88 *a0);
void func_02015ff4(struct Unk0200cf88 *a0);
void func_020160f0(struct Unk0200cf88 *a0);
void func_020161ec(struct Unk0200cf88 *a0);
void func_020162e8(struct Unk0200cf88 *a0);
void func_020163e4(struct Unk0200cf88 *a0);
void func_020164e0(struct Unk0200cf88 *a0);
void func_020165e0(struct Unk0200cf88 *a0);
void func_020166e0(struct Unk0200cf88 *a0);
void func_020167e0(struct Unk0200cf88 *a0);
