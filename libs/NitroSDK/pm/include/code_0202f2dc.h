#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02027f7c;
struct Unk0202f2dcZ;
struct Unk0202f3ccZ;
struct Unk0202f4b8Z;
struct Unk0202f5a8Z;
struct Unk0202f694Z;
struct Unk0202f6e8;
struct Unk0202f9b4Y;
struct Unk0202fa6c;
struct Unk0202fa6cB;
struct Unk02135154;
struct Unk02135154B;

struct Unk0202f2dcZ {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk0202f3ccZ {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk0202f4b8Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk0202f5a8Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk0202f694Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk0202f9b4Y {
    /* 00 */ s32 pad_00[21];
    /* 54 */ s32 mUnk_54[1];
};

struct Unk0202fa6c {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x1];
    /* 08d */ s8 mUnk_8d;
    /* 08e */ u8 pad_8e[0x17];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x44];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x4];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x12];
    /* 104 */ u16 mUnk_104;
    /* 106 */ u8 pad_106[0x4c];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0x894];
    /* 9e8 */ struct Unk0202fa6cB *mUnk_9e8;
};

struct Unk0202fa6cB {
    /* 00 */ u8 pad_00[0x11];
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[0xa];
    /* 1c */ s16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s16 mUnk_24;
    /* 26 */ s16 mUnk_26;
};

struct Unk02135154B {
    /* 0 */ s16 mUnk_00[4];
};

struct Unk02135154 {
    /* 0 */ struct Unk02135154B mUnk_00[9];
};

extern struct Unk02135154 data_02135154[];
extern u16 data_02139acc[];
extern u16 data_02139bbc[];
extern u16 data_02139be4[];
extern s32 data_02139ffc[];

void func_0202f2dc(void *a0);
void func_0202f3cc(void *a0);
void func_0202f4b8(void *a0);
void func_0202f5a8(void *a0);
s32 func_0202f694(void *a0);
s32 func_0202f6e8(struct Unk0202f6e8 *a0);
s32 func_0202f818(struct Unk0200cf88 *a0);
struct Unk02027f7c *func_0202f9a0(struct Unk0200cf88 *a0);
void *func_0202f9b4(struct Unk0200cf88 *a0);
void func_0202fa18(void *a0);
struct Unk02027f7c *func_0202fa5c(void *a0);
void func_0202fa6c(void *a0, s32 a1);
