#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02024f08;
struct Unk02027aac;
struct Unkov004_02168924;
struct Unkov004_02168e64;
struct Unkov004_0216908c;

struct Unkov004_02168924 {
    /* 000 */ u8 pad_00[0x278];
    /* 278 */ u8 mUnk_278[0x13c];
    /* 3b4 */ u8 mUnk_3b4[0xd4];
    /* 488 */ s32 mUnk_488;
};

struct Unkov004_0216908c {
    /* 0 */ u8 pad_00[0xc];
};

struct Unkov004_02168e64 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x27];
    /* 0b0 */ u8 mUnk_b0;
    /* 0b1 */ u8 pad_b1[0x1c7];
    /* 278 */ struct Unkov004_0216908c mUnk_278;
    /* 284 */ u8 pad_284[0x130];
    /* 3b4 */ struct Unkov004_0216908c mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0xac];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ u8 pad_470[0x18];
    /* 488 */ s32 mUnk_488;
};

void func_ov004_02168664(struct Unk02027aac *a0);
void func_ov004_02168924(struct Unkov004_02168924 *a0);
void func_ov004_02168aec(s32 a0);
void func_ov004_02168b80(struct Unk0200cf88 *a0);
void func_ov004_02168e64(struct Unkov004_02168e64 *a0);
s32 func_ov004_0216908c(struct Unk02024f08 *a0, void *a1);
