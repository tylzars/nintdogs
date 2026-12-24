#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200db3c;
struct Unk02025e64;
struct Unkov006_0215d188U;
struct Unkov006_0215d188V;
struct Unkov006_0215d188W;
struct Unkov006_0215d188X;
struct Unkov006_0215d188Y;
struct Unkov006_0215d188Z;

struct Unkov006_0215d188U {
    /* 0 */ struct Unk0200db3c mUnk_00;
};

struct Unkov006_0215d188V {
    /* 0 */ s32 mUnk_00[1];
    /* 4 */ s32 mUnk_04;
};

struct Unkov006_0215d188Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_0215d188W {
    /* 0 */ struct Unkov006_0215d188Z mUnk_00;
};

struct Unkov006_0215d188X {
    /* 0 */ struct Unkov006_0215d188Z mUnk_00;
};

struct Unkov006_0215d188Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct Unkov006_0215d188Z mUnk_08;
    /* 14 */ s32 pad_14[3];
    /* 20 */ s32 mUnk_20;
};

void func_ov006_0215d188(struct Unk02025e64 *a0);
