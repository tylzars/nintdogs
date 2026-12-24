#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_0210f100.h"

struct Unk0207d42cB;
struct Unk0208ad24;
struct Unk021249c8;
struct Unk0210f74cX;
struct Unk0210f8f8;
struct Unk0210f904Y;
struct Unk0210fe90B;
struct Unk02110104E;

struct Unk0210fe90B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0xc];
    /* 34 */ s32 mUnk_34;
};

struct Unk02110104E {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u16 mUnk_0c;
};

void func_0210f74c(struct Unk0210f74cX *a0, Vec3 *a1);
void func_0210f8f8(struct Unk0210f8f8 *a0);
void func_0210f904(struct Unk0210f904Y *a0, Vec3 *a1);
s32 func_0210fcf4(struct Unk021249c8 *a0, s32 a1);
void func_0210fe08(struct Unk021249c8 *a0);
void func_0210fe60(struct Unk021249c8 *a0, struct Unk0207d42cB **a1);
void func_0210fe70(struct Unk021249c8 *a0, struct Unk0207d42cB **a1);
void func_0210fe80(struct Unk021249c8 *a0, struct Unk0207d42cB **a1);
void func_0210fe90(struct Unk021249c8 *a0, struct Unk0207d42cB **a1, s32 a2);
void func_0210fff0(s32 a0, void *a1);
void func_02110058(s32 a0, void *a1);
void func_021100c0(struct Unk021249c8 *a0);
