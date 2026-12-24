#pragma once

#include "types.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "screen_data_unpack.h"

struct Unk02006cb4;
struct Unk02073888B;
struct Unk020cb9f8;
struct Unk020ecc60;
struct Unk020ecf08Z;
struct Unk020ecffc;
struct Unk020ff1b4Y;
struct Unk02101df8Z;
struct Unk0215a028;
struct Unk02145f98B;

struct Unk020ecf08Z {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02[1];
};

struct Unk020ecffc {
    /* 00 */ u16 mUnk_00[1];
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ u16 mUnk_08[4];
    /* 10 */ u16 mUnk_10[1];
};

struct Unk02101df8Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s16 mUnk_08;
    /* 000a */ s16 mUnk_0a;
    /* 000c */ s16 mUnk_0c;
    /* 000e */ u8 pad_0e[0x6];
    /* 0014 */ u8 mUnk_14[0x804];
    /* 0818 */ u8 mUnk_818[0x4004];
    /* 481c */ u8 mUnk_481c[0x4];
};

void func_020ece5c(s32 a0, struct Unk020ecc60 *a1, s32 a2, s32 a3);
void func_020eced8(u16 *a0, s32 a1, s32 a2);
s32 func_020ecf08(u32 a0, struct Unk020ecf08Z *a1, s32 a2);
s32 func_020ecffc(u32 a0, struct Unk020ecffc *a1);
