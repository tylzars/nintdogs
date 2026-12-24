#pragma once

#include "types.h"

struct Unk020ab798;
struct Unk020ab798B;
struct Unk020abcfc;
struct Unk020ac82c;
struct Unk020ac8bc;
struct Unk020ac97cX;
struct Unk020ac97cY;
struct Unk020ac97cZ;
struct Unk020acc6cX;
struct Unk020acc6cY;
struct Unk020b1314V;
struct Unk020b1314X;
struct Unk020b1314Y;
struct Unk020b1314Z;
struct Unk02128864;

struct Unk020ac97cX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020ac97cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[13];
};

struct Unk020ac97cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[12];
};

struct Unk020acc6cX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020acc6cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[13];
};

struct Unk020b1314Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk020b1314Y {
    /* 0 */ s32 pad_00[1];
};

struct Unk020b1314X {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ struct Unk020b1314Z mUnk_bc;
    /* 0c0 */ s32 pad_c0[52];
    /* 190 */ struct Unk020b1314Y mUnk_190;
};

struct Unk02128864 {
    /* 00 */ u8 pad_00[0xe8];
    /* e8 */ s16 mUnk_e8;
    /* ea */ s16 mUnk_ea;
};

extern struct Unk02128864 data_02128864;
extern s32 data_0213ea30;
extern s32 data_0213ea34;
extern s32 data_0213ea64;
extern s32 data_0213ea68;
extern s32 data_0213ea70;
extern s32 data_0213ea78;
extern s32 data_0213ea7c;
extern s32 data_0213ea80;
extern s32 data_0213ea84;
extern s32 data_0213ea88;
extern s32 data_0213eaa0;
extern s16 data_02155604;
extern s16 data_02155608;
extern s32 data_02155614;
extern s32 data_02155618;

void func_020ac82c(struct Unk020ac82c *a0, Vec3 *a1);
void func_020ac8bc(struct Unk020ac8bc *a0, struct Unk020b1314V *a1);
void func_020ac96c(struct Unk020ab798 *a0, struct Unk020ab798B *a1);
void func_020ac97c(struct Unk020abcfc *a0);
void func_020acc6c(struct Unk020abcfc *a0);
void func_020acf4c(struct Unk020abcfc *a0);
