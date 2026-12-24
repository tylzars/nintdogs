#pragma once

#include "types.h"
#include "fixed_vector_math_4.h"
#include "code_020742bc.h"
#include "matrix_4x3_basic_2.h"

struct Unk0207d42cB;
struct Unk020c4238;
struct Unkov015_0215a51cZ;
struct Unkov015_0215a8b8Y;
struct Unkov015_0215ab50;
struct Unkov015_0215ab90;
struct Unkov015_0215ab9c;
struct Unkov015_0215aba8;

struct Unkov015_0215a51cZ {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk020c4238 *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
};

struct Unkov015_0215a8b8Y {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ MtxFx43 mUnk_3c;
};

struct Unkov015_0215ab50 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov015_0215ab90 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov015_0215ab9c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov015_0215aba8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern const u8 data_ov015_0215ab28[];
extern Vec3s16 data_ov015_0215ab40;
extern Vec3s16 data_ov015_0215ab48;
extern s32 data_ov015_0215ab80;
extern struct Unkov015_0215ab50 data_ov015_0215ab50;
extern Vec3 data_ov015_0215ab68;
extern struct Unkov015_0215a8b8Y *data_ov015_0215ab84;
extern void *data_ov015_0215ab88;
extern struct Unkov015_0215a51cZ *data_ov015_0215ab8c;
extern struct Unkov015_0215ab90 data_ov015_0215ab90;
extern struct Unkov015_0215ab9c data_ov015_0215ab9c;
extern struct Unkov015_0215aba8 data_ov015_0215aba8;

s32 func_ov015_0215a0a0(void);
void func_ov015_0215a140(void);
void func_ov015_0215a144(void);
void func_ov015_0215a51c(void);
void *func_ov015_0215a678(struct Unk0207d42cB **a0);
void func_ov015_0215a8b8(struct Unkov015_0215a8b8Y *a0);
void func_ov015_0215aa3c(void);
void func_ov015_0215aa40(NNSG3dRS *a0);
