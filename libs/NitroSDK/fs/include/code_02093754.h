#pragma once

#include "types.h"
#include "code_0209295c.h"

struct Unk02093b94;
struct Unk02093b94B;
struct Unk02093bc4;

struct Unk02093b94 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unk02093bc4 *mUnk_14;
};

struct Unk02093b94B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ struct Unk02093bc4 *mUnk_14;
};

struct Unk02093bc4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04[48];
    /* 64 */ u16 mUnk_64[1];
    /* 66 */ u8 pad_66[0x5e];
    /* c4 */ struct Unk02092a38C mUnk_c4[1];
};

void func_02093754();
s32 func_02093760(struct Unk02093bc4 *a0, struct Unk02093bc4 *a1, s32 *a2);
s32 func_02093b94(struct Unk02093b94 *a0, struct Unk02093b94B *a1);
s32 func_02093bc4(struct Unk02093bc4 *a0, s16 *a1, s32 a2);
