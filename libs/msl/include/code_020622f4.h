#pragma once

#include "types.h"

struct Unk02063494Z;
struct Unk020622f4A;

struct Unk02063494Z {
    /* 00 */ u8 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05[0x20];
};

struct Unk020622f4A {
    /* 00 */ u8 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

double _dadd(double a0, double a1);
u64 _ll_ufrom_d(double a0);
double _dmul(double a0, double a1);
double _dsub(double a0, double a1);

double func_020622f4(double a0);
double func_02062318(double a0, s32 *a1);
double func_020623d8(double a0, s32 a1);
void func_020626bc(struct Unk020622f4A *a0, double a1, struct Unk02063494Z *a2);
void func_02062808(struct Unk02063494Z *a0, double a1);
void func_02062b50(struct Unk02063494Z *a0, s32 a1);
