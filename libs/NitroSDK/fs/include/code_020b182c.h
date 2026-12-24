#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_020ab418.h"

struct Unk0200cf88;
struct Unk020275e0B;
struct Unk02027f7c;
struct Unk020a85bcY;
struct Unk020ab798;
struct Unk020ab798B;
struct Unk020b182c;
struct Unk020b182cZ;
struct Unk020b19f8;
struct Unk020b1ad0Z;
struct Unk020b1bec;
struct Unk020b1becB;
struct Unk020b2188;
struct Unk020b2274Z;
struct Unk021249c8;
struct Unk0213ebfc;
struct Unk0213ebfcB;
struct Unk0215a054;

struct Unk020b182cZ {
    /* 0 */ struct Unk020b182c mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk020b19f8 {
    /* 00 */ u8 pad_00[0x90];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2a];
    /* bc */ struct Unk0215a054 mUnk_bc;
};

struct Unk0213ebfcB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u8 pad_0c[0x24];
};

struct Unk020b1ad0Z {
    /* 00 */ struct Unk0213ebfcB mUnk_00;
    /* 30 */ s32 pad_30[3];
};

struct Unk020b2274Z {
    /* 0 */ struct Unk0215a054 mUnk_00;
};

struct Unk0213ebfc {
    /* 0 */ struct Unk0213ebfcB mUnk_00;
};

extern struct Unk0213ebfc data_0213ebfc;

void func_020b182c(struct Unk020ab798 *a0, struct Unk020ab798B *a1, s32 a2);
void func_020b19f8(struct Unk020b19f8 *a0, struct Unk0200cf88 *a1, s32 a2);
void func_020b1ad0(struct Unk0200cf88 *a0, struct Unk020ab798 *a1);
s32 func_020b1bec(struct Unk0215a054 *a0, s32 a1, s32 a2, struct Unk020b1bec *a3, struct Unk020b1becB *a4);
s32 func_020b1d6c(u32 a0, s32 a1);
s32 func_020b1db4(struct Unk0215a054 *a0, s32 a1, struct Unk020a85bcY *a2);
s32 func_020b1ddc(struct Unk02027f7c *a0, void *a1, s32 a2, void *a3);
s32 func_020b1f88(void *a0, void *a1, s32 a2, void *a3);
s32 func_020b2188(struct Unk020275e0B *a0, s32 a1, struct Unk020b2188 *a2, s32 a3);
void func_020b2274(struct Unk021249c8 *a0);
void func_020b2360(struct Unk021249c8 *a0, s32 a1);
