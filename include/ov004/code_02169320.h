#pragma once

#include "types.h"

struct Unk02025bfc;
struct Unk0200cf88;
struct Unk02027aac;
struct Unkov004_021698e0Y;
struct Unkov004_021698e0Z;

struct Unkov004_021698e0Z {
    /* 0 */ s32 pad_00[1];
};

struct Unkov004_021698e0Y {
    /* 000 */ s32 pad_00[63];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x16e];
    /* 26c */ struct Unkov004_021698e0Z mUnk_26c;
    /* 270 */ s32 pad_270[12];
    /* 2a0 */ u8 mUnk_2a0[0x114];
    /* 3b4 */ u8 mUnk_3b4[0x4];
};

void func_ov004_02169320(struct Unk02025bfc *a0);
void func_ov004_021694a0(struct Unk0200cf88 *a0);
void func_ov004_021696c8(s32 a0, struct Unk0200cf88 *a1);
void func_ov004_02169804(struct Unk0200cf88 *a0);
void func_ov004_021698e0(struct Unkov004_021698e0Y *a0);
void func_ov004_02169984(struct Unk02027aac *a0);
void func_ov004_02169a14(struct Unk02027aac *a0);
void func_ov004_02169a9c(struct Unk0200cf88 *a0);
void func_ov004_02169c24(struct Unk02027aac *a0);
void func_ov004_02169cb0(struct Unk0200cf88 *a0);
void func_ov004_02169e40(struct Unk02027aac *a0);
