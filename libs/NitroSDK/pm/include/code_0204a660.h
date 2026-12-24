#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk0204ae80Z;

struct Unk0204ae80Z {
    /* 000 */ s32 pad_00[63];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x16e];
    /* 26c */ u8 mUnk_26c[0x34];
    /* 2a0 */ u8 mUnk_2a0[0x114];
    /* 3b4 */ u8 mUnk_3b4[0x4];
};

void func_0204a660(struct Unk0200cf88 *a0);
void func_0204a740(struct Unk0200cf88 *a0);
void func_0204a854(struct Unk0200cf88 *a0);
void func_0204a934(struct Unk0200cf88 *a0);
void func_0204aa04(struct Unk0200cf88 *a0);
void func_0204ab90(s32 a0);
void func_0204ad38(void *a0);
void func_0204ae80(struct Unk0204ae80Z *a0);
void func_0204b020(void *a0);
