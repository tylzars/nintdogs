#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

struct Unk02067028;
struct Unk02067028B;

struct Unk02067028 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02067028B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

void func_02067028(struct Unk02067028 *a0, struct Unk02067028B *a1, struct Unk02067028 *a2);
void func_020670dc(const MtxFx43 *a0, const MtxFx43 *a1, MtxFx43 *a2);
