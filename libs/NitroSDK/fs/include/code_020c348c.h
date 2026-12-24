#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"

struct Unk020138fcB;
struct Unk0208bad4;
struct Unk021249c8;
struct Unk020a85bc;
struct Unk020ab798;
struct Unk020b114c;
struct Unk020b114cB;
struct Unk020c2d2c;
struct Unk020c38e4;
struct Unk020c3b60;
struct Unk020c4038;
struct Unk0210c990;

struct Unk020c4038 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210c990 {
    /* 00 */ struct Unk020c38e4 *mUnk_00;
    /* 04 */ struct Unk020138fcB *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ u16 mUnk_10;
};

extern s32 data_02156f7c;

void func_020c348c();
void func_020c36b8(struct Unk020c2d2c *a0, s32 a1);
void func_020c36c0(struct Unk020c2d2c *a0, s32 a1);
void func_020c38e4(struct Unk021249c8 *a0);
void func_020c39f8(struct Unk021249c8 *a0);
void func_020c3b54(struct Unk021249c8 *a0, s32 a1);
void func_020c3b60(struct Unk020c3b60 *a0, Vec3 *a1);
