#pragma once

#include "types.h"
#include "code_020aa218.h"

struct Unk020c4abc;
struct Unk0207d42cB;
struct ItemObject;
struct Unk020b114cB;
struct Unk020b89fc;
struct ItemHeldParams;

extern s32 data_02140c14;
extern s32 data_02140c18;
extern struct ItemHeldParams data_02140c1c;

void func_020c4038(struct ItemObject *a0);
void func_020c4234(struct ItemObject *a0);
void func_020c4238(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020c42ac(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020c4320(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020c4394(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_020c4408(struct ItemObject *a0);
void func_020c454c(struct ItemObject *a0);
void func_020c45c0(struct ItemObject *a0);
void func_020c471c(struct ItemObject *a0);
void func_020c48c4(struct ItemObject *a0, s32 a1);
void func_020c48d0(struct ItemObject *a0, Vec3 *a1);
void func_020c48ec(struct ItemObject *a0, Vec3 *a1, struct Unk020b114cB *a2);
void func_020c4920(struct ItemObject *a0, Vec3 *a1);
void func_020c4938(struct ItemObject *a0);
void func_020c4ab0(struct ItemObject *a0);
void func_020c4abc(struct ItemObject *a0, struct Unk0207d42cB **a1);
struct Unk020c4abc {
    /* 0 */ struct Unk0214a3d0 *mUnk_00;
    /* 4 */ s32 mUnk_04;
};
