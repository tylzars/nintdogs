#pragma once

#include "types.h"

struct Unk0207d42cB;
struct Unk020a561c;
struct Unk020bc580;
struct Unk020bc938;
struct Unk020bc938Z;
struct Unk020bcaf0;
struct Unk020bcf5cZ;
struct Unk020bcfb0;
struct Unk020bcfc0Z;
struct Unk020bd010;
struct Unk020bd018Z;
struct Unk020bd030Z;
struct Unk020bd04cZ;
struct Unk020bd064Z;
struct Unk020bd080;
struct Unk020bd080B;
struct Unk020bd108;
struct Unk020bd1d8;
struct Unk020bd200;
struct Unk020bd278X;
struct Unk020bd278Y;
struct Unk020bd278Z;

struct Unk020bc938 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020bc938Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020bcf5cZ {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk020bcfc0Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk020bd018Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk020bd030Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk020bd04cZ {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk020bd064Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk020bd278X {
    /* 0 */ s32 mUnk_00[2];
};

struct Unk020bd278Y {
    /* 0 */ s32 mUnk_00[8];
};

struct Unk020bd278Z {
    /* 0 */ s32 mUnk_00[10];
};

extern u8 data_021402c4[];
extern u8 data_021402c8[];
extern u8 data_021402cc[];

void func_020bc788(struct Unk020bc580 *a0);
s32 func_020bc938(struct Unk020bc938 *a0, s32 a1, s32 a2);
s32 func_020bc9d4(s32 a0, s32 a1, s32 a2);
s32 func_020bcaf0(struct Unk020bcaf0 *a0, s32 a1, s32 a2);
s32 func_020bcbb4(struct Unk020bcfb0 *a0, s32 a1, s32 a2);
void func_020bccdc(struct Unk020bcfb0 *a0, s32 a1, s32 a2);
void func_020bcdf0(struct Unk020bcfb0 *a0, s32 a1);
void func_020bcf5c(struct Unk020bcfb0 *a0);
void func_020bcfb0(struct Unk020bcfb0 *a0, s32 a1);
void func_020bcfc0(void *a0, s32 a1, void *a2);
void func_020bd010(struct Unk020bd010 *a0, s32 a1);
void func_020bd018(struct Unk020bcfb0 *a0, s32 a1, u8 *a2);
void func_020bd030(struct Unk020bcfb0 *a0, s32 a1, void *a2);
void func_020bd04c(void *a0, s32 a1, void *a2);
void func_020bd064(void *a0, s32 a1, void *a2);
void func_020bd080(struct Unk020bd080 *a0, struct Unk020bd080B *a1);
void func_020bd108(struct Unk020bd108 *a0, struct Unk0207d42cB **a1, s32 a2, s32 a3);
void func_020bd1d8(struct Unk020bd1d8 *a0, s32 a1);
void func_020bd200(struct Unk020bd200 *a0, struct Unk020a561c *a1);
void func_020bd278(struct Unk020bd200 *a0, u8 *a1);
