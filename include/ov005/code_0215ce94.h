#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk0200cf88;
struct Unkov005_0215ce94Z;
struct Unkov005_0215d3c0;

struct Unkov005_0215ce94Z {
    /* 0 */ Vec3 mUnk_00;
};

struct Unkov005_0215d3c0 {
    /* 000 */ u8 pad_00[0xfc];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x1c];
    /* 11a */ u16 mUnk_11a;
    /* 11c */ u16 mUnk_11c;
    /* 11e */ u16 mUnk_11e;
};

void func_ov005_0215ce94(struct Unk0200cf88 *a0);
void func_ov005_0215d34c(struct Unk0200cf88 *a0);
void func_ov005_0215d3c0(struct Unkov005_0215d3c0 *a0, s32 a1, s32 a2, s32 a3);
void func_ov005_0215d444(struct Unk0200cf88 *a0);
void func_ov005_0215d77c(struct Unk0200cf88 *a0);
void func_ov005_0215d944(void *a0);
void func_ov005_0215d974(struct Unk0200cf88 *a0);
void func_ov005_0215d9f0(void *a0);
void func_ov005_0215da20(void *a0);
void func_ov005_0215da50(struct Unk0200cf88 *a0);
void func_ov005_0215dacc(void *a0);
void func_ov005_0215dafc(void *a0);
