#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_0200e3f4.h"

struct Unk0200cf88;
struct Unk0200f250Y;
struct Unk0200f250Z;
struct Unk0200f374Y;
struct Unk0200f374Z;
struct Unk0200faecZ;
struct Unk02024f08;
struct Unk02027644X;
struct Unk02039128Z;
struct Unk0206ab00;

struct Unk0200f250Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk0200f250Y {
    /* 000 */ u8 pad_00[0x8b];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ s32 pad_8c[28];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x8e];
    /* 18c */ u8 mUnk_18c[0xd4];
    /* 260 */ struct Unk0200f250Z mUnk_260;
    /* 264 */ s32 pad_264[84];
    /* 3b4 */ u8 mUnk_3b4[0x594];
    /* 948 */ s32 mUnk_948;
};

struct Unk0200f374Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk0200f374Y {
    /* 000 */ u8 pad_00[0x8b];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ s32 pad_8c[28];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x8e];
    /* 18c */ u8 mUnk_18c[0xd4];
    /* 260 */ struct Unk0200f374Z mUnk_260;
    /* 264 */ s32 pad_264[84];
    /* 3b4 */ u8 mUnk_3b4[0x594];
    /* 948 */ s32 mUnk_948;
};

struct Unk0200faecZ {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk02039128Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk02024f08 {
    /* 000 */ s32 pad_00[43];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x4f];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x50];
    /* 14e */ s16 mUnk_14e;
    /* 150 */ u8 pad_150[0x2];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0xe];
    /* 162 */ s16 mUnk_162;
    /* 164 */ s32 pad_164[10];
    /* 18c */ struct Unk0206ab00 mUnk_18c;
    /* 1d4 */ s32 pad_1d4[35];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ struct Unk02039128Z mUnk_26c;
    /* 278 */ struct Unk02027644X mUnk_278;
    /* 284 */ s32 pad_284[7];
    /* 2a0 */ struct Unk02039128Z mUnk_2a0;
    /* 2ac */ s32 pad_2ac[66];
    /* 3b4 */ struct Unk02027644X mUnk_3b4;
    /* 3c0 */ s32 pad_3c0[41];
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
};

void func_0200f0ac(struct Unk0200cf88 *a0);
void func_0200f250(struct Unk0200f250Y *a0);
void func_0200f374(struct Unk0200f374Y *a0);
void func_0200f494(struct Unk0200cf88 *a0);
void func_0200f5a8(struct Unk0200cf88 *a0);
void func_0200f6b8(struct Unk0200cf88 *a0);
void func_0200f7cc(struct Unk0200cf88 *a0);
s32 func_0200f8d0(struct Unk0200cf88 *a0);
void func_0200f968(void *a0);
void func_0200f978(void *a0);
void func_0200f988(struct Unk0200cf88 *a0);
void func_0200faec(void *a0, s32 a1);
