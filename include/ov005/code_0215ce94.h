#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cf88;
struct Unk02012dc8;
struct Unk02025bfc;
struct Unk02027b28;
struct Unk021399dc;
struct Unkov005_0215ce94;
struct Unkov005_0215ce94T;
struct Unkov005_0215ce94V;
struct Unkov005_0215ce94W;
struct Unkov005_0215ce94X;
struct Unkov005_0215ce94Y;
struct Unkov005_0215ce94Z;
struct Unkov005_0215d3c0;
struct Unkov005_0215d77cY;
struct Unkov005_0215d77cZ;

struct Unkov005_0215ce94 {
    /* 000 */ u8 pad_00[0x93];
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0x68];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x1c];
    /* 11a */ u16 mUnk_11a;
    /* 11c */ u16 mUnk_11c;
    /* 11e */ u16 mUnk_11e;
    /* 120 */ u8 pad_120[0x8];
    /* 128 */ u16 mUnk_128;
    /* 12a */ u8 pad_12a[0x28a];
    /* 3b4 */ struct Unk021399dc mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x30];
    /* 3f0 */ u8 mUnk_3f0[0x74];
    /* 464 */ s32 mUnk_464;
};

struct Unkov005_0215ce94T {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_0215ce94V {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov005_0215ce94W {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov005_0215ce94X {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unkov005_0215ce94Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_0215ce94Z {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unkov005_0215d3c0 {
    /* 000 */ u8 pad_00[0xfc];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x1c];
    /* 11a */ u16 mUnk_11a;
    /* 11c */ u16 mUnk_11c;
    /* 11e */ u16 mUnk_11e;
};

struct Unkov005_0215d77cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_0215d77cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

void func_ov005_0215ce94(struct Unkov005_0215ce94 *a0);
void func_ov005_0215d34c(struct Unk02025bfc *a0);
void func_ov005_0215d3c0(struct Unkov005_0215d3c0 *a0, s32 a1, s32 a2, s32 a3);
void func_ov005_0215d444(struct Unk02027b28 *a0);
void func_ov005_0215d77c(struct Unk02027b28 *a0);
void func_ov005_0215d944(void *a0);
void func_ov005_0215d974(struct Unk02012dc8 *a0);
void func_ov005_0215d9f0(void *a0);
void func_ov005_0215da20(void *a0);
void func_ov005_0215da50(struct Unk0200cf88 *a0);
void func_ov005_0215dacc(void *a0);
void func_ov005_0215dafc(void *a0);
