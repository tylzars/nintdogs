#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02025bfc;
struct Unk020325f8;
struct Unkov004_02164850Z;
struct Unkov004_02164c84;
struct Unkov004_02164d44;

struct Unkov004_02164850Z {
    /* 0 */ s32 mUnk_00[8];
};

struct Unkov004_02164d44 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov004_02164c84 {
    /* 000 */ u8 pad_00[0xa5];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x4a];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0xa];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x14];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x158];
    /* 26c */ struct Unkov004_02164d44 mUnk_26c;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x110];
    /* 3b4 */ struct Unkov004_02164d44 mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x30];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ u8 pad_3f4[0x8];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u8 pad_400[0x84];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
};

extern u8 data_ov004_0216e308[];

void func_ov004_021643d4(struct Unk0200cf88 *a0);
void func_ov004_02164550(void *a0);
void func_ov004_02164560(void *a0);
void func_ov004_02164570(void *a0);
void func_ov004_02164580(struct Unk02025bfc *a0);
void func_ov004_02164614(struct Unk0200cf88 *a0);
void func_ov004_02164734(struct Unk0200cf88 *a0);
void func_ov004_02164850(struct Unk0200cf88 *a0, s32 a1);
void func_ov004_02164ab0(struct Unk020325f8 *a0);
void func_ov004_02164c84(struct Unkov004_02164c84 *a0);
void func_ov004_02164ccc(struct Unkov004_02164c84 *a0);
void func_ov004_02164d14(struct Unkov004_02164c84 *a0);
void func_ov004_02164d44(struct Unkov004_02164c84 *a0);
void func_ov004_02164ee0(struct Unk02025bfc *a0);
