#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "vector_by_matrix_multiply.h"

struct Unk01ff8894;
struct Unk01ff8894B;
struct Unk01ff8980;
struct Unk01ff9184;
struct Unk020285d8B;
struct Unk0206ccdc;

struct Unk01ff8894 {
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

struct Unk01ff8894B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ff9184 {
    /* 000 */ u8 pad_00[0x808];
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c[1];
};

void func_01ff8058(Vec3 *a0, MtxFx43 *a1, Vec3 *a2);
void func_01ff810c(const void *a0, const void *a1, void *a2);
void func_01ff832c(s32 a0, Vec3 *a1, Vec3 *a2, Vec3 *a3);
void func_01ff838c(const void *a0, const void *a1, const void *a2, void *a3, s32 a4, s32 a5);
void func_01ff86bc(void *a0, void *a1, void *a2, s32 a3);
void func_01ff8894(struct Unk0206ccdc *a0, struct Unk01ff8894 *a1, struct Unk01ff8894B *a2);
s32 func_01ff8930(s32 a0);
s32 func_01ff8958(s32 a0, s32 a1);
void func_01ff8980(struct Unk01ff8980 *a0);
s32 func_01ff89d0(Vec3 *a0);
void func_01ff8a30(s32 a0, struct Unk0206ccdc *a1);
