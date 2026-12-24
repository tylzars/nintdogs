#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

struct Unk0207d42cB;
struct Unk020aaa80;
struct Unkov004_0216d678;
struct Unkov004_0216d79cX;
struct Unkov004_0216dd10;

struct Unkov004_0216d79cX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov004_0216dd10 {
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

extern const u8 data_ov004_0216de24[];
extern const u8 data_ov004_0216de34[];
extern const u8 data_ov004_0216de44[];
extern const u8 data_ov004_0216de54[];
extern const u8 data_ov004_0216de64[];
extern const u8 data_ov004_0216de74[];
extern const u8 data_ov004_0216de84[];
extern const u8 data_ov004_0216de94[];

struct Unk020aaa80 *func_ov004_0216d79c(struct Unk0207d42cB **a0, void *a1);
void func_ov004_0216da00(s32 a0, MtxFx43 *a1);
void func_ov004_0216da10(s32 a0, MtxFx43 *a1);
void func_ov004_0216da20(s32 a0, MtxFx43 *a1);
void func_ov004_0216da30(s32 a0, MtxFx43 *a1);
void func_ov004_0216da40(s32 a0, MtxFx43 *a1);
void func_ov004_0216da50(s32 a0, MtxFx43 *a1);
void func_ov004_0216da60(s32 a0, MtxFx43 *a1);
s32 func_ov004_0216da70(struct Unkov004_0216d678 *a0);
void func_ov004_0216da84(s32 a0, MtxFx43 *a1, s32 a2);
void func_ov004_0216dd10(s32 a0, struct Unkov004_0216dd10 *a1);
