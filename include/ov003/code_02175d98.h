#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02024f08;
struct Unkov003_02175ff8Z;
struct Unkov003_02176358;
struct Unkov003_02176358B;
struct Unkov003_02176358Y;

struct Unkov003_02175ff8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_02176358B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x4];
};

struct Unkov003_02176358 {
    /* 000 */ u8 pad_00[0x93];
    /* 093 */ s8 mUnk_93;
    /* 094 */ u8 pad_94[0xd];
    /* 0a1 */ s8 mUnk_a1;
    /* 0a2 */ u8 pad_a2[0x17];
    /* 0b9 */ u8 mUnk_b9;
    /* 0ba */ u8 pad_ba[0x42];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x17a];
    /* 278 */ struct Unkov003_02176358B mUnk_278;
    /* 284 */ u8 pad_284[0x58];
    /* 2dc */ u8 mUnk_2dc[0xd8];
    /* 3b4 */ struct Unkov003_02176358B mUnk_3b4;
};

struct Unkov003_02176358Y {
    /* 0 */ struct Unkov003_02176358B mUnk_00;
};

void func_ov003_02175d98(struct Unk02024f08 *a0);
void func_ov003_02175ff8(struct Unk0200cf88 *a0);
void func_ov003_021761d8(struct Unk0200cf88 *a0);
void func_ov003_02176358(struct Unkov003_02176358 *a0);
void func_ov003_021766d8(struct Unk0200cf88 *a0);
