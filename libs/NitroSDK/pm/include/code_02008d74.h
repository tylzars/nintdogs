#pragma once

#include "types.h"
#include "code_020219c8.h"

struct Unk020138fcB;
struct Unk020090bcB;
struct Unk02027b28;
struct Unk02027f7cB;
struct Unk0202a9ccZ;
struct Unkov004_0216ae44;

struct Unk0202a9ccZ {
    /* 0 */ s32 pad_00[3];
};

struct Unkov004_0216ae44 {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x1a];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 pad_a4[0x1];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x2];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9[0xe];
    /* 0b7 */ s8 mUnk_b7;
    /* 0b8 */ u8 pad_b8[0x32];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ s32 pad_ec[1];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x8];
    /* 0fa */ u16 mUnk_fa;
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x14];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x3e];
    /* 152 */ s16 mUnk_152;
    /* 154 */ s32 pad_154[14];
    /* 18c */ u8 mUnk_18c[0x18];
    /* 1a4 */ u8 mUnk_1a4[0x2e0];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 pad_488[2];
    /* 490 */ struct Unk0202a9ccZ mUnk_490;
    /* 49c */ s32 pad_49c[339];
    /* 9e8 */ struct Unk02027f7cB *mUnk_9e8;
};

void func_02008d74(struct Unk020138fcB *a0);
void func_02008e00(struct Unk020138fcB *a0);
void func_02008e8c(struct Unk020138fcB *a0);
void func_02008f18(struct Unk020138fcB *a0);
void func_02008fa4(struct Unk020138fcB *a0);
void func_02009030(struct Unk020138fcB *a0);
void func_020090bc(struct Unk02027b28 *a0, struct Unk020138fcB *a1, Vec3 *a2, struct Unk020090bcB *a3);
void func_02009220(struct Unkov004_0216ae44 *a0);
void func_0200925c(void *a0, s32 a1, s32 a2);
void func_020092e4(void *a0, s32 a1);
s32 func_020093f8(void *a0, s32 a1, s32 a2, void *a3, s32 a4);
s32 func_02009434(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s16 a5, Vec3 *a6, Vec3 *a7, s32 a8);
s32 func_0200962c(struct Unk02027b28 *a0, s32 a1, s32 a2);
