#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk0202644c;
struct Unk02027b28;
struct Unkov005_0215dc0cY;
struct Unkov005_0215dc0cZ;

struct Unkov005_0215dc0cZ {
    /* 0 */ s32 pad_00[3];
};

struct Unkov005_0215dc0cY {
    /* 000 */ s32 pad_00[195];
    /* 30c */ struct Unkov005_0215dc0cZ mUnk_30c;
    /* 318 */ s32 pad_318[39];
    /* 3b4 */ struct Unkov005_0215dc0cZ mUnk_3b4;
};

void func_ov005_0215db2c(struct Unk0200cf88 *a0);
void func_ov005_0215dbac(void *a0);
void func_ov005_0215dbdc(void *a0);
void func_ov005_0215dc0c(struct Unkov005_0215dc0cY *a0);
void func_ov005_0215dc50(void *a0);
void func_ov005_0215dc80(void *a0);
void func_ov005_0215dcb0(void *a0);
void func_ov005_0215dce0(void *a0);
void func_ov005_0215dd10(void *a0);
void func_ov005_0215dd40(struct Unk02027b28 *a0);
void func_ov005_0215de54(struct Unk02027b28 *a0);
void func_ov005_0215df68(struct Unk02027b28 *a0);
s32 func_ov005_0215e07c(struct Unk0202644c *a0, s32 a1, s32 a2, s32 a3);
void func_ov005_0215e288(struct Unk02027b28 *a0, u8 *a1, s32 a2, u8 *a3, s32 a4);
