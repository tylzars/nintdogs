#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk020258ac;
struct Unk02027f7c;
struct Unk02036768;
struct Unk02036768Y;

struct Unk02036768 {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
    /* 96 */ u16 mUnk_96;
    /* 98 */ s16 mUnk_98;
    /* 9a */ u8 pad_9a[0xa];
    /* a4 */ u16 mUnk_a4;
    /* a6 */ u8 pad_a6[0xa];
    /* b0 */ Vec3 mUnk_b0;
    /* bc */ Vec3 mUnk_bc;
    /* c8 */ s32 pad_c8[12];
    /* f8 */ s32 mUnk_f8;
};

struct Unk02036768Y {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

extern s8 data_0213f5ec[][12];

s32 func_020362a8(void *a0, void *a1);
void func_0203647c(struct Unk02027f7c *a0);
s32 func_02036768(struct Unk02027f7c *a0, struct Unk02036768 *a1, Vec3 *a2, Vec3 *a3, s16 *a4);
s32 func_02036874(void *a0, void *a1);
void func_0203688c(void *a0, Vec3 *a1, Vec3 *a2);
void func_02036b54(struct Unk020258ac *a0, s32 a1);
