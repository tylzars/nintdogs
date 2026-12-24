#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02037130;
struct Unkov003_021766e8Z;
struct Unkov003_02176ac4X;
struct Unkov003_02176ac4Y;
struct Unkov003_02176ac4Z;
struct Unkov003_02176bdcZ;
struct Unkov003_02176ce8X;
struct Unkov003_02176ce8Y;
struct Unkov003_02176ce8Z;

struct Unkov003_021766e8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov003_02176ac4Z {
    /* 0 */ s32 pad_00[3];
};

struct Unkov003_02176ac4Y {
    /* 0 */ struct Unkov003_02176ac4Z mUnk_00;
};

struct Unkov003_02176ac4X {
    /* 000 */ s32 pad_00[151];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 pad_260[1];
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 pad_268[1];
    /* 26c */ struct Unkov003_02176ac4Y mUnk_26c;
    /* 278 */ struct Unkov003_02176ac4Z mUnk_278;
    /* 284 */ s32 pad_284[22];
    /* 2dc */ u8 mUnk_2dc[0xd8];
    /* 3b4 */ struct Unkov003_02176ac4Z mUnk_3b4;
};

struct Unkov003_02176bdcZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov003_02176ce8Z {
    /* 0 */ s32 pad_00[3];
};

struct Unkov003_02176ce8Y {
    /* 0 */ struct Unkov003_02176ce8Z mUnk_00;
};

struct Unkov003_02176ce8X {
    /* 000 */ s32 pad_00[151];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 pad_260[1];
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 pad_268[1];
    /* 26c */ struct Unkov003_02176ce8Y mUnk_26c;
    /* 278 */ struct Unkov003_02176ce8Z mUnk_278;
    /* 284 */ s32 pad_284[22];
    /* 2dc */ u8 mUnk_2dc[0xd8];
    /* 3b4 */ struct Unkov003_02176ce8Z mUnk_3b4;
};

void func_ov003_021766e8(struct Unk0200cf88 *a0);
void func_ov003_02176ac4(struct Unkov003_02176ac4X *a0);
void func_ov003_02176bdc(struct Unk0200cf88 *a0);
void func_ov003_02176ce8(struct Unkov003_02176ce8X *a0);
void func_ov003_02176e00(struct Unk0200cf88 *a0);
void func_ov003_02176e10(struct Unk0200cf88 *a0, s32 a1);
void func_ov003_02177254(struct Unk02037130 *a0);
