#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct ItemObject;
struct Unk020b114cB;
struct Unk0213e90c;

struct Unk020b114cB {
    /* 0 */ MtxFx43 mUnk_00;
};

struct Unk0213e90c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern struct Unk0213e90c data_0213e90c[];

void func_020a85bc(struct ItemObject *a0);
void func_020a883c(struct ItemObject *a0, Vec3 *a1);
