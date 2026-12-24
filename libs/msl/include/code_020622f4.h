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

extern u8 data_0213ca04[];
extern u8 data_0213ca34[];
extern u8 data_0213ca5c[];
extern u8 data_0213ca74[];
extern u8 data_0213ca84[];
extern u8 data_0213ca8c[];
extern u8 data_0213ca94[];
extern u8 data_0213ca9c[];
extern u8 data_0213caa4[];
extern u8 data_0213caa8[];
extern u8 data_0213caac[];
extern u8 data_0213cab0[];
extern u8 data_0213cab4[];
extern u8 data_0213cab8[];
extern u8 data_0213cabc[];
extern u8 data_0213cac0[];
extern u8 data_0213cac4[];
extern u8 data_0213cac8[];
extern u8 data_0213cacc[];
extern u8 data_0213cad0[];
extern u8 data_0213cad4[];
double func_0205a790(double a0, double a1);
u64 func_0205ad2c(double a0);
double func_0205ae98(double a0, double a1);
double func_0205b5a0(double a0, double a1);

double func_020622f4(double a0);
double func_02062318(double a0, s32 *a1);
double func_020623d8(double a0, s32 a1);
void func_020626bc(struct Unk020622f4A *a0, double a1, struct Unk02063494Z *a2);
void func_02062808(struct Unk02063494Z *a0, double a1);
void func_02062b50(struct Unk02063494Z *a0, s32 a1);
