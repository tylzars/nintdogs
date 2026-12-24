#pragma once

#include "types.h"

struct Unk02071ae4;
struct Unk020976e8;
struct Unk020976e8Z;
struct Unk020977a0B;
struct Unk020978b8B;
struct Unk02097a2c;
struct Unk02097b58X;
struct Unk02097b58Y;
struct Unk02097b58Z;
struct Unk020992dc;
struct Unk02154e2c;
struct Unk02154e50;

struct Unk020976e8 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
};

struct Unk020976e8Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020977a0B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s8 mUnk_02;
};

struct Unk020978b8B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s8 mUnk_02;
};

struct Unk02097b58X {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s32 pad_04[1];
};

struct Unk02097b58Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk02097b58Z {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unk020992dc {
    /* 0 */ s8 mUnk_00;
    /* 1 */ s8 mUnk_01[1];
};

struct Unk02154e2c {
    /* 0 */ u8 pad_00[0xc];
    /* c */ struct Unk020992dc mUnk_0c;
};

struct Unk02154e50 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

extern s8 data_0212bd0c[];
extern s16 data_0212bd1c[];
extern u32 data_0213d1ac;
extern struct Unk02154e50 data_02154e50[];

void func_020976e8(struct Unk020976e8 *a0, s32 a1);
s32 func_020977a0(s8 *a0, u16 *a1, s32 a2, struct Unk020977a0B *a3);
s32 func_020978b8(s16 *a0, s8 *a1, u32 a2, struct Unk020978b8B *a3);
void func_02097a2c(struct Unk02097a2c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
s32 func_02097ac0(s32 a0, s32 a1, s32 a2, u32 a3);
void func_02097b58(s32 a0, struct Unk02154e2c *a1, u32 a2, u32 a3, s32 a4);
void func_02097c7c(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_02097cac(struct Unk02071ae4 *a0, s32 a1, s32 a2, s32 a3, u32 a4, u8 a5);
