#pragma once

#include "types.h"
#include "code_020080c8.h"
#include "code_020a85bc.h"
#include "code_020ab418.h"

struct Unk020285d8B;
struct Unk020a85bc;
struct Unk020ab798;
struct Unk020b103cW;
struct Unk020b103cX;
struct Unk020b114c;
struct Unk020b114cB;
struct Unk020b114cC;
struct Unk020b114cZ;
struct Unk020b1314U;
struct Unk020b1314V;
struct Unk020b1314W;
struct Unk020b1314X;
struct Unk020b1428;
struct Unk020b1428B;
struct Unk020b1428Z;
struct Unk020b15c0;
struct Unk020c3b60;
struct Unk021249c8;

struct Unk020b103cW {
    /* 0 */ struct Unk020285d8B mUnk_00;
};

struct Unk020b103cX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020b114cZ {
    /* 0 */ struct Unk020b114cC mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk020b1314U {
    /* 0 */ struct Unk020b1314W mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk020b1428Z {
    /* 0 */ struct Unk020b1428B mUnk_00;
    /* c */ s32 pad_0c[1];
};

void func_020b0e44(struct Unk021249c8 *a0, s32 a1);
s32 func_020b0f74(struct Unk021249c8 *a0, s32 a1);
void func_020b103c(struct Unk020c3b60 *a0, Vec3 *a1, s32 a2, s32 a3);
void func_020b114c(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2, s32 a3, s32 a4, s32 a5);
void func_020b1314(struct Unk020b1314X *a0, struct Unk020b1314V *a1, s32 a2, s32 a3, s32 a4);
void func_020b1428(struct Unk020a85bc *a0, struct Unk020b1428 *a1, s32 a2, s32 a3, s32 a4);
void func_020b15c0(struct Unk020ab798 *a0, struct Unk020b15c0 *a1, s32 a2);
