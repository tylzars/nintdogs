#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk020b8774B;
struct Unk0206ab00;
struct Unk020b6df0C;

struct Unk020b6df0C {
    /* 00 */ u8 pad_00[0xb0];
    /* b0 */ struct Unk0206ab00 mUnk_b0;
    /* f8 */ s32 mUnk_f8;
};

extern s32 data_0213eeb4;
extern s32 data_0213eebc;

void func_020b6a24(struct Unk020b8774B *a0, struct Unk0206ab00 *a1, s32 a2, s32 a3);
void func_020b6df0(Vec3 *a0, Vec3 *a1, Vec3 *a2, Vec3 *a3, Vec3 *a4, struct Unk020b6df0C *a5);
void func_020b70e0(struct Unk020b8774B *a0, struct Unk0206ab00 *a1, s32 a2);
void func_020b758c(Vec3 *a0, Vec3 *a1, Vec3 *a2, void *a3, void *a4, void *a5);
