#pragma once

#include "types.h"

struct Unk0207d42cB;
struct Unk020aaa80;
struct Unk020ab798;
struct Unk020ab798B;
struct Unk020c3b60;
struct Unk0211078c;
struct Unk021107c8W;
struct Unk021107c8X;
struct Unk021108dc;

struct Unk021108dc {
    /* 00 */ u8 pad_00[0x90];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2a];
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ u8 mUnk_c8[0x4];
};

void func_0211078c(struct Unk0211078c *a0, s32 a1);
void func_021107b4(struct Unk020c3b60 *a0, Vec3 *a1);
void func_021107c8(struct Unk021107c8X *a0, Vec3 *a1, struct Unk021107c8W *a2);
void func_021108b8(struct Unk020ab798 *a0, struct Unk020ab798B *a1);
void func_021108dc(struct Unk021108dc *a0);
void func_02110940(struct Unk020aaa80 *a0, struct Unk0207d42cB **a1);
void func_02110950(struct Unk020aaa80 *a0, struct Unk0207d42cB **a1);
