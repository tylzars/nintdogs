#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cf88;
struct Unk02025bfc;
struct Unk0202644c;
struct Unk02027b28;
struct Unk02028ec4;
struct Unk021399dc;
struct Unkov003_0218a0f0W;
struct Unkov003_0218a0f0Y;

struct Unkov003_0218a0f0Y {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 mUnk_6c;
};

struct Unkov003_0218a0f0W {
    /* 00 */ s32 pad_00[34];
    /* 88 */ struct Unkov003_0218a0f0Y mUnk_88;
};

void func_ov003_02189794(struct Unk0200cf88 *a0);
void func_ov003_02189adc(struct Unk0200cf88 *a0);
void func_ov003_02189b1c(struct Unk0200cf88 *a0);
void func_ov003_02189ca8(struct Unk02027b28 *a0, s32 a1);
s32 func_ov003_02189e10(struct Unk0202644c *a0, s32 a1, s32 a2, s32 a3, u16 a4);
void func_ov003_0218a0f0(struct Unk02028ec4 *a0, s32 a1);
