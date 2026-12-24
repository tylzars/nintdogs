#pragma once

#include "types.h"
#include "code_020aa218.h"

struct Unk0206ab00;
struct Unk0207d42cB;
struct Unk02081174;
struct Unk021249c8;
struct Unk020ab798;
struct Unk020ab798B;
struct Unk020b114c;
struct Unk020b114cB;
struct Unk020b1428;
struct Unk020b182c;
struct Unk020b89fc;
struct Unk020c3b60;
struct Unk02112cacZ;
struct Unk02113074;
struct Unk02113124B;
struct Unk021131b4Y;
struct Unk02113740;
struct Unk02113740B;
struct Unk0213eaa8B;
struct Unk0214a098;
struct Unk0215a070;

struct Unk02112cacZ {
    /* 0 */ struct Unk0213eaa8B mUnk_00;
};

struct Unk02113074 {
    /* 0 */ struct Unk020b182c mUnk_00;
};

struct Unk02113124B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unk02081174 *mUnk_04;
};

struct Unk021131b4Y {
    /* 0 */ struct Unk0215a070 *mUnk_00;
    /* 4 */ struct Unk02081174 *mUnk_04;
};

struct Unk02113740 {
    /* 000 */ u8 pad_00[0x214];
    /* 214 */ struct Unk02113740B *mUnk_214;
};

struct Unk02113740B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s8 mUnk_08;
};

struct Unk0214a098 {
    /* 0 */ struct Unk0213eaa8B mUnk_00;
};

extern struct Unk0214a098 data_0214a098;

s32 func_02112af0(s32 a0);
void func_02112bac(u16 *a0);
void func_02112bb8(s32 *a0, struct Unk0206ab00 *a1, s32 a2, s32 a3, s32 a4);
void func_02112cac(struct Unk021249c8 *a0);
void func_02112dd0(struct Unk021249c8 *a0);
void func_02112e44(struct Unk021249c8 *a0);
void func_02112fb8(struct Unk021249c8 *a0, s32 a1);
void func_02113030(struct Unk020c3b60 *a0, Vec3 *a1);
void func_02113048(struct Unk021249c8 *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2);
void func_02113074(struct Unk020ab798 *a0, struct Unk02113074 *a1);
void func_021130b0(void *a0);
void func_02113124(struct Unk021249c8 *a0);
void func_02113184(struct Unk021249c8 *a0, s32 *a1);
void func_02113194(struct Unk021249c8 *a0, s32 *a1);
void func_021131a4(struct Unk021249c8 *a0, s32 *a1);
void func_021131b4(struct Unk021249c8 *a0, s32 *a1, s32 a2);
void func_02113334(struct Unk021249c8 *a0);
void func_02113420(struct Unk021249c8 *a0);
void func_0211356c(void);
void func_02113570(struct Unk020c3b60 *a0, Vec3 *a1);
void func_021135b4(struct Unk021249c8 *a0, struct Unk020b1428 *a1);
void func_0211361c(struct Unk020ab798 *a0, struct Unk020ab798B *a1);
void func_021136a0(struct Unk021249c8 *a0, struct Unk0207d42cB **a1);
s32 func_02113740(struct Unk02113740 *a0);
void func_0211374c(struct Unk021249c8 *a0);
