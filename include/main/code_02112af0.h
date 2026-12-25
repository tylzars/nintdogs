#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_020aa218.h"

struct Motion;
struct Unk02081174;
struct ItemObject;
struct Unk020b114cB;
struct Unk020b89fc;
struct Unk021131b4Y;
struct ItemHeldParams;
struct Unk0214a098;
struct Unk0215a070;

struct Unk021131b4Y {
    /* 0 */ struct Unk0215a070 *mUnk_00;
    /* 4 */ struct Unk02081174 *mUnk_04;
};

struct Unk0214a098 {
    /* 0 */ struct ItemHeldParams mUnk_00;
};

extern struct Unk0214a098 data_0214a098;

s32 func_02112af0(s32 a0);
void func_02112bac(void *a0);
void func_02112bb8(s32 *a0, Vec3 *a1, s32 a2, s32 a3, s32 a4);
void func_02112cac(struct ItemObject *a0);
void func_02112dd0(struct ItemObject *a0);
void func_02112e44(struct ItemObject *a0);
void func_02112fb8(struct ItemObject *a0, s32 a1);
void func_02113030(struct ItemObject *a0, Vec3 *a1);
void func_02113048(struct ItemObject *a0, Vec3 *a1, struct Unk020b114cB *a2);
void func_02113074(struct ItemObject *a0, Vec3 *a1);
void func_021130b0(struct ItemObject *a0);
void func_02113124(struct ItemObject *a0);
void func_02113184(struct ItemObject *a0, s32 *a1);
void func_02113194(struct ItemObject *a0, s32 *a1);
void func_021131a4(struct ItemObject *a0, s32 *a1);
void func_021131b4(struct ItemObject *a0, s32 *a1, s32 a2);
void func_02113334(struct ItemObject *a0);
void func_02113420(struct ItemObject *a0);
void func_0211356c(void);
void func_02113570(struct ItemObject *a0, Vec3 *a1);
void func_021135b4(struct ItemObject *a0, Vec3 *a1);
void func_0211361c(struct ItemObject *a0, Vec3 *a1);
void func_021136a0(struct ItemObject *a0, NNSFndHeapHandle a1);
s32 func_02113740(struct ItemObject *a0);
void func_0211374c(struct ItemObject *a0);
