#pragma once

#include "types.h"

struct Unk020c4238;
struct Unk020c9990;
struct Unkov011_0215ad94;
struct Unkov011_0215ad94Y;
struct Unkov011_0215ad94Z;
struct Unkov020_0215a4a8;

struct Unkov011_0215ad94Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[24];
};

struct Unkov011_0215ad94Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern s32 data_ov011_0215b3c0;

void func_ov011_0215ad84(s32 a0, struct Unkov011_0215ad94 *a1);
void func_ov011_0215ad94(s32 a0, struct Unkov011_0215ad94 *a1, s32 a2);
void func_ov011_0215aecc(struct Unk020c4238 *a0);
struct Unk020c9990 *func_ov011_0215b214(s32 *a0);
void func_ov011_0215b254(struct Unkov020_0215a4a8 *a0);
void func_ov011_0215b324(void);
