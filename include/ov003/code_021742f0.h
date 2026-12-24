#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02025bfc;
struct Unkov003_021747b4W;
struct Unkov003_021747b4X;
struct Unkov003_021747b4Y;
struct Unkov003_021747b4Z;

struct Unkov003_021747b4Z {
    /* 0 */ s32 pad_00[1];
};

struct Unkov003_021747b4Y {
    /* 0 */ s32 pad_00[3];
};

struct Unkov003_021747b4X {
    /* 0 */ s32 pad_00[1];
};

struct Unkov003_021747b4W {
    /* 000 */ u8 pad_00[0xb9];
    /* 0b9 */ u8 mUnk_b9;
    /* 0ba */ u8 pad_ba[0x30];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x66];
    /* 152 */ s16 mUnk_152;
    /* 154 */ s32 pad_154[14];
    /* 18c */ u8 mUnk_18c[0xc];
    /* 198 */ u8 mUnk_198[0xc8];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 pad_264[1];
    /* 268 */ s32 mUnk_268;
    /* 26c */ u8 mUnk_26c[0x34];
    /* 2a0 */ struct Unkov003_021747b4Z mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 pad_2a8[7];
    /* 2c4 */ u8 mUnk_2c4[0xcc];
    /* 390 */ struct Unkov003_021747b4Y mUnk_390;
    /* 39c */ s32 pad_39c[6];
    /* 3b4 */ struct Unkov003_021747b4X mUnk_3b4;
    /* 3b8 */ s32 pad_3b8[52];
    /* 488 */ s32 mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ s32 pad_490[307];
    /* 95c */ u8 mUnk_95c[0x4];
};

void func_ov003_021742f0(struct Unk0200cf88 *a0);
void func_ov003_021742fc(struct Unk0200cf88 *a0);
void func_ov003_02174308(struct Unk0200cf88 *a0);
void func_ov003_02174314(struct Unk0200cf88 *a0);
void func_ov003_02174320(struct Unk0200cf88 *a0);
void func_ov003_0217432c(struct Unk0200cf88 *a0);
void func_ov003_02174670(struct Unk02025bfc *a0);
void func_ov003_0217470c(struct Unk02025bfc *a0);
void func_ov003_021747a8(struct Unkov003_021747b4W *a0);
