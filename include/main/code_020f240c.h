#pragma once

#include "types.h"
#include "code_02085d14.h"

struct Unk020f240cS;
struct Unk020f240cT;
struct Unk020f240cV;
struct Unk020f1e64;
struct Unk020f240c_108;
struct Unk020f240c_109;
struct Unk02159eb8;
struct Unk02085e88;
struct Unk02086374;

struct Unk020f240cS {
    /* 0000 */ s16 mUnk_00;
    /* 0002 */ u8 pad_02[0x7346];
    /* 7348 */ s32 mUnk_7348;
};

struct Unk020f240cX {
    /* 0 */ s16 mUnk_00 : 12;
    /* 0 */ u16 mUnk_00_c : 2;
    /* 0 */ u16 mUnk_00_e : 2;
};

struct Unk020f240c_108 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unk020f240c_109 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

extern struct Unk020f240c_109 data_02144ca0[];

void func_020f240c(struct Unk020f240cV *a0, Unk02085d14 *a1, struct Unk020f240cT *a2, s32 a3, s32 a4, s32 a5);
void func_020f2664(s32 a0, s32 a1);
void func_020f2708(struct Unk02159eb8 *a0);
void func_020f2774(void);
void func_020f2808(void);
void func_020f2850(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, u16 *a6, s32 a7, s32 a8, s32 a9);
void func_020f2944(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, u16 *a6, s32 a7, s32 a8);
void func_020f2a18(s32 a0, struct Unk020f1e64 *a1, s32 a2, struct Unk020f240cX a3, struct Unk020f240cX a4, s32 a5,
                   s32 a6, u16 *a7, s32 a8, s32 a9, s32 a10, s32 a11);
void func_020f2e84(struct Unk02085e88 *a0, struct Unk02086374 *a1, struct Unk020f240cX a2, struct Unk020f240cX a3,
                   s32 a4, s32 a5, u16 *a6, s32 a7, s32 a8);
