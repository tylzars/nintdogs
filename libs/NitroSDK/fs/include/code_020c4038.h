#pragma once

#include "types.h"
#include "code_020ab418.h"

struct Unk0207d42cB;
struct Unk020a7400;
struct Unk020a85bc;
struct Unk020ab798;
struct Unk020aff08;
struct Unk020b114c;
struct Unk020b114cB;
struct Unk020b15c0;
struct Unk020b89fc;
struct Unk020c3b60;
struct Unk020c3f1c;
struct Unk020c4238;
struct Unk020c4408X;
struct Unk020c4408Y;
struct Unk020c4408Z;
struct Unk020c45c0X;
struct Unk020c45c0Y;
struct Unk020c45c0Z;
struct Unk020c471cY;
struct Unk020c471cZ;
struct Unk0211a140X;
struct Unk0211a140Y;
struct Unk0211a140Z;
struct Unk021249c8;
struct Unk0213eaa8B;
struct Unk02140c1c;

struct Unk020c4408X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020c4408Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020c4408Z {
    /* 0 */ struct Unk0213eaa8B mUnk_00;
};

struct Unk020c45c0X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020c45c0Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020c45c0Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020c471cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020c471cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0211a140Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk0211a140Y {
    /* 0 */ s32 pad_00[3];
};

struct Unk0211a140X {
    /* 000 */ struct Unk0211a140Z mUnk_00[43];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 pad_b0[18];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ struct Unk0211a140Y mUnk_fc;
    /* 108 */ s32 pad_108[6];
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 pad_130[12];
    /* 160 */ u8 mUnk_160;
    /* 161 */ u8 pad_161[0x7];
    /* 168 */ s32 mUnk_168;
};

struct Unk02140c1c {
    /* 0 */ struct Unk0213eaa8B mUnk_00;
};

extern s32 data_02140c14;
extern s32 data_02140c18;
extern struct Unk02140c1c data_02140c1c;
extern u8 data_02140c34[];
extern u8 data_02140c44[];

s32 func_020c4038(struct Unk020c3f1c *a0);
void func_020c4234(void);
void func_020c4238(struct Unk020c4238 *a0, struct Unk0207d42cB **a1);
void func_020c42ac(struct Unk020c4238 *a0, struct Unk0207d42cB **a1);
void func_020c4320(struct Unk020c4238 *a0, struct Unk0207d42cB **a1);
void func_020c4394(struct Unk020c4238 *a0, struct Unk0207d42cB **a1);
void func_020c4408(struct Unk020a7400 *a0);
void func_020c454c(struct Unk020aff08 *a0);
void func_020c45c0(struct Unk020a7400 *a0);
void func_020c471c(struct Unk020a7400 *a0);
void func_020c48c4(struct Unk021249c8 *a0, s32 a1);
void func_020c48d0(struct Unk020c3b60 *a0, Vec3 *a1);
void func_020c48ec(struct Unk020a85bc *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2);
void func_020c4920(struct Unk020ab798 *a0, struct Unk020b15c0 *a1);
void func_020c4938(void *a0);
void func_020c4ab0(struct Unk021249c8 *a0);
void func_020c4abc(struct Unk020c4238 *a0, struct Unk0207d42cB **a1);
struct Unk020b89fc *func_020c4be4(void *a0);
void func_020c4c88(void *a0);
