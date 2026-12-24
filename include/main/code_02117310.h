#pragma once

#include "types.h"
#include "code_02085e80.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk0207d42cB;
struct Unk02085d14B;
struct Unk0208ad24;
struct Unk021249c8;
struct Unk02117e08;
struct Unk02117e08B;
struct Unk021317a8;

struct Unk02085d14B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unk02117e08 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ struct Unk02117e08B *mUnk_0c;
    /* 10 */ struct Unk02117e08B *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ void *mUnk_18;
};

struct Unk02117e08B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk021317a8 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

void func_02117310(struct Unk021249c8 *a0, struct Unk0207d42cB **a1, s32 a2);
