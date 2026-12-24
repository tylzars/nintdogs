#pragma once

#include "types.h"

struct Unk0209c42cX;
struct Unk0209c42cY;
struct Unk0209d5f8;
struct Unk0209d5f8B;

struct Unk0209c42cX {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 pad_08[7];
};

struct Unk0209d5f8B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unk0209d5f8 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0x1cb4];
    /* 1cc0 */ struct Unk0209d5f8B mUnk_1cc0;
};

void func_0209c42c(struct Unk0209c42cY *a0);
