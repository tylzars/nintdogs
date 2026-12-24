#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02035264Y;

struct Unk02039708Z;

struct Unk02035264Y {
    /* 000 */ s32 pad_00[29];
    /* 074 */ struct Unk02039708Z *mUnk_74;
    /* 078 */ u8 pad_78[0x46];
    /* 0be */ s8 mUnk_be[148];
    /* 152 */ s16 mUnk_152[8];
    /* 162 */ s16 mUnk_162[1];
};

void func_0200fd80(struct Unk0200cf88 *a0);
void func_0200fee0(struct Unk0200cf88 *a0);
void func_02010040(struct Unk0200cf88 *a0);
void func_020101a0(struct Unk0200cf88 *a0);
void func_02010300(struct Unk0200cf88 *a0);
void func_02010464(struct Unk0200cf88 *a0, s32 a1);
void func_020107e0(struct Unk0200cf88 *a0);
