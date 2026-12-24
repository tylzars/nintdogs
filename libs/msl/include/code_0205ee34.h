#pragma once

#include "types.h"

typedef struct Unk0205ee34 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0C;
} Unk0205ee34;

extern u16 data_0213c9c0[];
extern char data_0213c9c4[];

const char *func_020611e0(const char *a0, u8 **a1, Unk0205ee34 *a2);

s32 func_0205ee34(void *(*a0)(void *, const char *, u32), void *a1, const char *a2, u8 *a3);
