#pragma once

#include "types.h"
#include "code_020742bc.h"
#include "matrix_concat_and_fixed_division.h"

struct Unk0207b6ccY;
struct Unk0207b804Y;
struct Unk0207b494B;

struct Unk0207b494B {
    /* 00 */ Vec3 mUnk_00;
    /* 0c */ Vec3 mUnk_0c;
};

struct Unk0207b6ccY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk0207b804Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ MtxFx44 mUnk_08;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 pad_4c[1];
};

extern s32 (*data_0213cd30[8])();

void func_0207b494(NNSG3dJntAnmResult *a0, void *a1, u8 *a2, u32 a3);
void func_0207b6cc(NNSG3dJntAnmResult *a0);
void func_0207b804(NNSG3dMatAnmResult *a0);
void func_0207b950(MtxFx44 *a0);
