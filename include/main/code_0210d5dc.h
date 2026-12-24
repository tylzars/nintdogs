#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk0206ab00;
struct Unk02081174;
struct Unk0208ad24;
struct Unk021249c8;
struct Unk020ab798;
struct Unk020ab798B;
struct Unk0210ddd0;
struct Unk0210e4acC;
struct Unk0215a054B;

struct Unk0210ddd0 {
    /* 00 */ u8 pad_00[0xa8];
    /* a8 */ s32 mUnk_a8;
    /* ac */ u8 pad_ac[0x4];
    /* b0 */ struct Unk0206ab00 mUnk_b0;
};

struct Unk0210e4acC {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk02081174 *mUnk_1c;
};

struct Unk0215a054B {
    /* 0 */ Vec3 mUnk_00;
};

extern s16 data_0215a050;
extern struct Unk0215a054B data_0215a054;

void func_0210d5dc(struct Unk021249c8 *a0, Vec3 *a1);
void func_0210d688(struct Unk020ab798 *a0, struct Unk020ab798B *a1);
void func_0210d788(struct Unk021249c8 *a0, s32 a1);
void func_0210d9e8(struct Unk021249c8 *a0);
void func_0210dae0(struct Unk02081174 *a0);
void func_0210db4c(struct Unk021249c8 *a0);
void func_0210dbb4(struct Unk021249c8 *a0);
void func_0210dd28(struct Unk021249c8 *a0);
void func_0210dd34(struct Unk021249c8 *a0, s32 *a1);
void func_0210ddd0(struct Unk0210ddd0 *a0);
void func_0210de0c(struct Unk021249c8 *a0);
