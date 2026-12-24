#pragma once

#include "types.h"

struct Unk0206a3dc;

struct Unk0206a3dc {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

void func_0206670c(struct Unk0206a3dc *a0, s32 a1, s32 a2);
void MTX_Rot22_(struct Unk0206a3dc *dst, s32 sinVal, s32 cosVal);
