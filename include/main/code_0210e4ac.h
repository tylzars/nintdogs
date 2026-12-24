#pragma once

#include "types.h"
#include "main/code_0210d5dc.h"

struct Unk02008d74C;
struct Unk02081174;
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"

struct Unk0206ab00;
struct Unk0207d42cB;
struct Unk0208ad24;
struct Unk021249c8;
struct Unk020b35b4;
struct Unk0210eb1cB;
struct Unk0210efa4X;
struct Unk0210efa4Y;
struct Unk0210f100B;
struct Unk02159e0c;
struct Unk0215a064;
struct Unk0215a070;

struct Unk0210eb1cB {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ struct Unk02081174 *mUnk_1c;
};

struct Unk0210efa4Y {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unk021249c8 *mUnk_08;
};

struct Unk0210efa4X {
    /* 000 */ u8 pad_00[0x28];
    /* 028 */ struct Unk0207d42cB **mUnk_28;
    /* 02c */ u8 pad_2c[0x17c];
    /* 1a8 */ struct Unk0210efa4Y mUnk_1a8[1];
};

struct Unk0210f100B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk0206ab00 mUnk_28;
};

struct Unk0215a064 {
    /* 0 */ Vec3 mUnk_00;
};

extern s16 data_0215a060;
extern struct Unk0215a064 data_0215a064;

void func_0210e4ac(struct Unk021249c8 *a0);
void func_0210e8dc(struct Unk021249c8 *a0);
void func_0210e99c(struct Unk021249c8 *a0);
void func_0210eb1c(struct Unk021249c8 *a0);
void func_0210ebdc(struct Unk02081174 *a0);
void func_0210ec74(struct Unk02081174 *a0);
void func_0210ed0c(struct Unk021249c8 *a0);
void func_0210edfc(struct Unk021249c8 *a0, s32 a1, s32 a2);
void func_0210ee70(struct Unk021249c8 *a0, struct Unk0207d42cB **a1);
void func_0210ef0c(void);
void func_0210ef28(struct Unk02159e0c *a0);
void func_0210efa4(struct Unk0210efa4X *a0);
s32 func_0210f094(struct Unk020b35b4 *a0);
void func_0210f0ac(struct Unk021249c8 *a0);
