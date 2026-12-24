#pragma once

#include "types.h"
#include "code_02085d14.h"

struct Unk0209ba74;
struct Unk0209cfb4Y;
struct Unk0209cfb4Z;
struct Unk020f240cT;

struct Unk0209cfb4Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
};

struct Unk0209cfb4Z {
    /* 0 */ struct Unk0209cfb4Y mUnk_00[5];
};

extern struct Unk0209cfb4Z data_0213daac;

void func_0209cd9c(struct Unk0209ba74 *a0);
void func_0209cfb4(struct Unk0209ba74 *a0, Unk02085d14 *a1, struct Unk020f240cT *a2);
