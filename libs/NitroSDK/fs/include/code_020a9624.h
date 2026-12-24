#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk0206ab00;
struct Unk020a9734Z;
struct Unk020a99c0;
struct Unk020a99c0B;
struct Unk020a99c0Z;
struct Unk020dc250;

struct Unk020a9734Z {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk020a99c0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a99c0B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a99c0Z {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

void func_020a9624(Vec3 *a0, Vec3 *a1, s32 a2, Vec3 *a3);
void func_020a9734(struct Unk020dc250 *a0, void *a1, s32 a2, s32 a3, s32 a4, struct Unk0206ab00 *a5);
void func_020a98a0(Vec3 *a0, Vec3 *a1, Vec3 *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, Vec3 *a8);
void func_020a9968(struct Unk020dc250 *a0, s32 *a1, s32 *a2);
void func_020a99c0(s32 a0, Vec3 *a1, Vec3 *a2, Vec3 *a3, Vec3 *a4);
s32 func_020a9a80(void);
