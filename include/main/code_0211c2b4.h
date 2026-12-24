#pragma once

#include "types.h"
#include "code_020ab418.h"

struct Unk02025bfc;
struct Unk0207d42cB;
struct Unk0208129c;
struct Unk020a7400;
struct Unk020a7924;
struct Unk020a85bc;
struct Unk020ab798;
struct Unk020aff08;
struct Unk020b1428;
struct Unk020b15c0;
struct Unk020c3b60;
struct Unk0211c474X;
struct Unk0211c474Y;
struct Unk0211c474Z;
struct Unk0211cce0Y;
struct Unk0211cce0Z;
struct Unk021249c8;
struct Unk0213187c;
struct Unk021318c4;
struct Unk021318d4;
struct Unk0213eaa8B;
struct Unk0214b4f4;
struct Unk0215a080;

struct Unk0211c474X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0211c474Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk0211c474Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0211cce0Y {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x21];
    /* 23 */ u8 mUnk_23;
    /* 24 */ s32 pad_24[3];
    /* 30 */ s32 mUnk_30;
};

struct Unk0211cce0Z {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
};

struct Unk0213187c {
    /* 0 */ u8 mUnk_00[0x2];
    /* 2 */ u8 mUnk_02;
};

struct Unk021318c4 {
    /* 00 */ s8 mUnk_00[2][8];
    /* 10 */ s8 mUnk_10;
    /* 11 */ u8 pad_11[0x7];
};

struct Unk021318d4 {
    /* 0 */ s8 mUnk_00;
    /* 1 */ u8 pad_01[0x17];
};

struct Unk0214b4f4 {
    /* 0 */ struct Unk0213eaa8B mUnk_00;
};

extern struct Unk0213187c data_0213187c;
extern s32 data_02131888[];
extern struct Unk021318c4 data_021318c4[];
extern struct Unk021318d4 data_021318d4[];
extern struct Unk0214b4f4 data_0214b4f4;
extern struct Unk0215a080 *data_0215a080;

void func_0211c2b4(struct Unk020a7400 *a0);
void func_0211c404(struct Unk020aff08 *a0);
void func_0211c474(struct Unk020a7400 *a0);
void func_0211c5c0(struct Unk021249c8 *a0, s32 a1);
void func_0211c5cc(struct Unk020c3b60 *a0, Vec3 *a1);
void func_0211c5e4(struct Unk020a85bc *a0, struct Unk020b1428 *a1);
void func_0211c77c(struct Unk020ab798 *a0, struct Unk020b15c0 *a1);
void func_0211c790(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_0211c830(struct Unk0208129c *a0, s32 a1);
s32 func_0211c9dc(void);
s32 func_0211c9e4(void);
struct Unk0215a080 *func_0211ca38(void);
void func_0211ca50(void);
s32 func_0211ca70(void);
void func_0211cac0(s32 a0);
void func_0211cb24(s32 a0);
void func_0211cce0(s32 a0);
void func_0211ced0(struct Unk02025bfc *a0);
void func_0211ceec(void);
