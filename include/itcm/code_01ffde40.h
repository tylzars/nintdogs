#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "vector_by_matrix_multiply.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "code_02076b9c.h"

struct Unk020c7c48W;
struct Unk02159e2c;
struct Unk020772c0;
struct Unk01ffde40C;
struct Unk01ffde40D;

struct Unk01ffdf78B {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0xa];
    /* 0c */ struct Unk01ffdf78B *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ struct Unk02159e2c *(*mUnk_14)();
    /* 18 */ struct Unk02159e2c *(*mUnk_18)();
};

struct Unk01ffde40C {
    /* 00 */ u32 mUnk_00;
    /* 04 */ Vec3 mUnk_04;
    /* 10 */ Vec3 mUnk_10;
    /* 1c */ Vec3 mUnk_1c;
    /* 28 */ MtxFx33 mUnk_28;
    /* 4c */ Vec3 mUnk_4c;
};

struct Unk01ffde40D {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ void (*mUnk_0c)(struct Unk01ffde40C *, struct Unk01ffde40D *, u32);
    /* 10 */ struct Unk01ffde40D *mUnk_10;
    /* 14 */ u8 pad_14[0x6];
    /* 1a */ u16 mUnk_1a[1];
};

s32 func_01ffde40(struct Unk020c7c48W *a0, s16 a1, s32 a2);
struct Unk02159e2c *func_01ffdf78(struct Unk02159e2c *a0);
void func_01ffdfe4(void *a0);
void func_01ffe160(void *a0);
s32 func_01ffe32c(struct Unk01ffde40C *a0, struct Unk01ffde40D *a1, s32 a2);
s32 func_01ffe3b8(struct Unk01ffde40C *a0, struct Unk01ffde40D *a1, s32 a2);
void func_01ffe4a0(const MtxFx43 *a0, struct Unk01ffde40C *a1, struct Unk01ffde40C *a2, s32 a3);
