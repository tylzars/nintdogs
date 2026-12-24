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

s32 func_0205ee34(void *(*a0)(void *, const char *, u32), void *a1, const char *a2, u8 *a3);

#include "code_020622f4.h"

void func_02060124(struct Unk02063494Z *a0, s32 a1);

#include "code_02061db0.h"

extern const u16 data_02124d64[];

char *func_0205f76c(double a0, char *a1, Unk0205ee34 a2);

char *func_0206033c(double a0, char *a1, Unk0205ee34 a2);
