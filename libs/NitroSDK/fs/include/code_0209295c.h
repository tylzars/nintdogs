#pragma once

#include "types.h"

struct Unk02092a38;
struct Unk02092a38C;
struct Unk02092ef8;
struct Unk02092ef8B;

struct Unk02092a38C {
    /* 0 */ u8 mUnk_00[4];
};

struct Unk02092a38 {
    /* 00 */ u8 pad_00[0xc4];
    /* c4 */ struct Unk02092a38C mUnk_c4[1];
};

struct Unk02092ef8 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unk02092a38 *mUnk_14;
};

struct Unk02092ef8B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[0xc];
    /* 14 */ u16 *mUnk_14;
};

void func_0209295c(void);
s32 func_02092a38();
s32 func_02092ef8(struct Unk02092ef8 *a0, struct Unk02092ef8B *a1);
