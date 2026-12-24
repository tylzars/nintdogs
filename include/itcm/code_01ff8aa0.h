#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_02038ce8.h"
#include "matrix_4x3_basic_2.h"

struct Unk01ff8e40_109;
struct Unk0203ec80J;

struct Unk01ff8e40_109 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[24];
};

extern Vec3 data_021399f4;
extern Vec3 data_02139a00;
extern struct Unk01ff8e40_109 data_0213aa24[];
extern struct Unk01ff8e40_109 data_0213aa28[];

void func_01ff8aa0(s32 a0, MtxFx43 *a1);
void func_01ff8e40(s32 a0, MtxFx43 *a1);
void func_01ff9184(struct Unk0203ec80J *a0, MtxFx43 *a1, s32 a2);
void func_01ff9274(s32 a0, MtxFx43 *a1);
void func_01ff929c(s32 a0, MtxFx43 *a1);
void func_01ff92c0(s32 a0, MtxFx43 *a1);
void func_01ff93c0(s32 a0, MtxFx43 *a1);
void func_01ff93e8(s32 a0, MtxFx43 *a1);
void func_01ff93f8(s32 a0, MtxFx43 *a1);
void func_01ff9408(s32 a0, MtxFx43 *a1);
void func_01ff9418(s32 a0, MtxFx43 *a1);
void func_01ff9428(s32 a0, MtxFx43 *a1, s32 a2);
