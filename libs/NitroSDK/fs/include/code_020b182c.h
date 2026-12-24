#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020aa218.h"

struct Unk0200cf88;
struct Unk020275e0B;
struct Unk020ab798;
struct Unk020ab798B;
struct Unk020b182c;
struct Unk020b182cZ;
struct Unk020b19f8;
struct Unk020b1becB;
struct Unk020b2188;
struct Unk020b2274Z;
struct Unk021249c8;

struct Unk020b182cZ {
    /* 0 */ struct Unk020b182c mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk020b19f8 {
    /* 00 */ u8 pad_00[0x90];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2a];
    /* bc */ Vec3 mUnk_bc;
};

struct Unk020b2274Z {
    /* 0 */ Vec3 mUnk_00;
};

void func_020b182c(struct Unk020ab798 *a0, struct Unk020ab798B *a1, s32 a2);
void func_020b19f8(struct Unk020b19f8 *a0, struct Unk0200cf88 *a1, s32 a2);
void func_020b1ad0(struct Unk0200cf88 *a0, struct Unk020ab798 *a1);
