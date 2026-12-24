#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_02009688.h"

struct Unk02009c1c;
struct Unk02009c1cB;
struct Unk0202b090;
struct Unk0202b090Z;
struct Unk021399dc;

struct Unk0202b090 {
    /* 000 */ u8 pad_00[0xea];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0xe];
    /* 0fa */ u16 mUnk_fa;
    /* 0fc */ u8 pad_fc[0x56];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0x38];
    /* 18c */ struct Unk02009c1cB mUnk_18c;
    /* 198 */ u8 pad_198[0xc];
    /* 1a4 */ struct Unk02009c1c mUnk_1a4;
    /* 1b0 */ u8 pad_1b0[0xf0];
    /* 2a0 */ u8 mUnk_2a0[0x1f0];
    /* 490 */ struct Unk021399dc mUnk_490;
};

struct Unk0202b090Z {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[1];
};

void func_0202b090(struct Unk0202b090 *a0);
