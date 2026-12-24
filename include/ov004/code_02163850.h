#pragma once

#include "types.h"
#include "code_020219c8.h"

struct Unk0200cf88;
struct Unk0200e890;
struct Unk02025bfc;
struct Unk0208129c;
struct Unkov004_02163fa0;

struct Unkov004_02163fa0 {
    /* 000 */ u8 pad_00[0xb7];
    /* 0b7 */ s8 mUnk_b7;
    /* 0b8 */ u8 pad_b8[0x38];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0xa];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x1a2];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0xb0];
    /* 354 */ struct Unk0208129c mUnk_354;
    /* 360 */ u8 pad_360[0x90];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ u8 pad_3f4[0x8];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u8 pad_400[0x84];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
};

void func_ov004_02163850(struct Unk02025bfc *a0);
void func_ov004_021638e0(struct Unk0200e890 *a0);
void func_ov004_02163eac(struct Unk02025bfc *a0);
void func_ov004_02163fa0(struct Unkov004_02163fa0 *a0);
void func_ov004_021640cc(struct Unk02025bfc *a0);
void func_ov004_02164160(struct Unk02025bfc *a0);
void func_ov004_02164254(struct Unk0200cf88 *a0);
