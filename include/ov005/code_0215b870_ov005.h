#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unkov005_02164960;
struct Unkov005_02164960B;

struct Unkov005_02164960 {
    /* 0 */ Vec3 *mUnk_00;
    /* 4 */ Vec3 *mUnk_04;
    /* 8 */ s32 *mUnk_08;
};

struct Unkov005_02164960B {
    /* 0 */ Vec3 *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

s32 func_ov005_0215b870(struct Unk0200cf88 *a0);
void func_ov005_0215bac8(struct Unk0200cf88 *a0, Vec3 *a1, s32 a2);
