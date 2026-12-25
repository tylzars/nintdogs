#pragma once

#include "types.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"

struct Unk0207d42cB;
struct ItemObject;
struct Unk0211a4d0U;
struct Unk0211a4d0V;
struct Unk0211a4d0W;
struct Unk0211a4d0X;
struct Unk0211a4d0Y;
struct Unk0211ae3c;
struct Unk02131814;
struct Unk02131b24;
struct ItemPickEntry;
struct Unk0214a3d0;
struct Unk0214b300B;
struct Unk0214b30cB;
struct Unk0214b318B;
struct Unk02159e2c;
struct ItemView3d;

struct Unk0214b318B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0211a4d0U {
    /* 0 */ struct ModelObject *mUnk_00;
    /* 4 */ u8 pad_04[0x8];
};

struct Unk0211a4d0V {
    /* 000 */ u8 pad_00[0x1b0];
    /* 1b0 */ struct Unk0211a4d0U mUnk_1b0[1];
};

struct Unk0211a4d0W {
    /* 0 */ struct Unk0214b318B mUnk_00;
};

struct Unk0214b30cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0211a4d0X {
    /* 0 */ struct Unk0214b30cB mUnk_00;
};

struct Unk0214b300B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0211a4d0Y {
    /* 0 */ struct Unk0214b300B mUnk_00;
};

struct Unk02131814 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
};

struct Unk02131b24 {
    /* 0 */ u16 mUnk_00[6];
};

struct Unk02131ad8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 pad_04[0x24];
};

extern const struct Unk02131814 data_02131814[];
extern struct ItemView3d *data_0215a07c;

void func_0211a140(s32 a0, struct ItemObject *a1);
struct Unk0214a3d0 *func_0211a1e4(s32 a0);
const struct ItemPickEntry *func_0211a1f8(s32 a0, s32 a1, s32 a2);
