#pragma once

#include "types.h"

struct Unk0207b6ccY;
struct Unk0207b6ccZ;
struct Unk0207b804X;
struct Unk0207b804Y;
struct Unk0207b804Z;
struct Unk0207b950;
struct Unk0207b494;
struct Unk0207b494B;

struct Unk0207b494B {
    /* 00 */ Vec3 mUnk_00;
    /* 0c */ Vec3 mUnk_0c;
};

struct Unk0207b494 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ Vec3 mUnk_04;
    /* 10 */ struct Unk0207b494B mUnk_10;
};

struct Unk0207b6ccY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk0207b6ccZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0xc];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ u8 mUnk_28[0x24];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
};

struct Unk0207b804X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 pad_44[1];
};

struct Unk0207b804Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unk0207b804X mUnk_08;
};

struct Unk0207b804Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[11];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unk0207b950 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x18];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

extern s32 (*data_0213cd30[8])();
extern struct Unk0207b494B data_02151ec0[64];

void func_0207b494(struct Unk0207b494 *a0, const struct Unk0207b494B *a1, const u8 *a2, u32 a3);
void func_0207b6cc(struct Unk0207b6ccZ *a0);
void func_0207b804(struct Unk0207b804Z *a0);
void func_0207b950(struct Unk0207b950 *a0);
