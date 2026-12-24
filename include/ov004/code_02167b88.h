#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cf88;
struct Unk02025bfc;
struct Unk02027aac;
struct Unk0202d3cc;
struct Unk021399dc;
struct Unkov004_02167b88X;
struct Unkov004_02167b88Y;
struct Unkov004_02167b88Z;
struct Unkov004_02168094Z;
struct Unkov004_0216836cZ;

struct Unkov004_02167b88X {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unkov004_02167b88Y {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unkov004_02167b88Z {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unkov004_02168094Z {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unkov004_0216836cZ {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk021399dc mUnk_08;
};

s32 func_ov004_02167b88(struct Unk02025bfc *a0, s32 a1, s32 a2);
void func_ov004_02168094(struct Unk0200cf88 *a0);
void func_ov004_021681b0(struct Unk0202d3cc *a0);
void func_ov004_02168284(struct Unk02027aac *a0);
void func_ov004_0216836c(struct Unk0200cf88 *a0);
void func_ov004_02168524(struct Unk0200cf88 *a0);
