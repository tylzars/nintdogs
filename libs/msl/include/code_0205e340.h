#pragma once

#include "types.h"

struct Unk0214dfb8;

union Unk0205e340A {
    float mUnk_00;
    double mUnk_00d;
};

struct Unk0214dfb8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ union Unk0205e340A (*mUnk_04)(union Unk0205e340A, union Unk0205e340A, s32);
    /* 08 */ union Unk0205e340A (*mUnk_08)(union Unk0205e340A, union Unk0205e340A, s32);
    /* 0c */ union Unk0205e340A (*mUnk_0c)(union Unk0205e340A, union Unk0205e340A, s32);
    /* 10 */ union Unk0205e340A (*mUnk_10)(union Unk0205e340A, union Unk0205e340A, s32);
    /* 14 */ union Unk0205e340A (*mUnk_14)(union Unk0205e340A, union Unk0205e340A, s32);
};

struct Unk0214dfb8 *func_0205e340(void);
s32 func_0205e374(s32 a0, s32 a1);
