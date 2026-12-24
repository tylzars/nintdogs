#pragma once

#include "types.h"
#include "code_02085d14.h"

struct Unk020f240cT;
struct Unk020f240cV;
struct Unk020f1e64;
struct Unk020f240c_108;
struct Unk020f240c_109;
struct Unk02159eb8;
struct Unk02085e88;
struct Unk02086374;

struct Unk020f240cX {
    /* 0 */ s16 mUnk_00 : 12;
    /* 0 */ u16 mUnk_00_c : 2;
    /* 0 */ u16 mUnk_00_e : 2;
};

struct Unk020f240c_108 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unk020f240c_109 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

extern struct Unk020f240c_109 data_02144ca0[];

void func_020f240c(struct Unk020f240cV *a0, Unk02085d14 *a1, struct Unk020f240cT *a2, s32 a3, s32 a4, s32 a5);
