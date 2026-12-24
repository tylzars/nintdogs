#pragma once

#include "types.h"

struct Unk020622f4Z;
struct Unk02062318Z;
struct Unk02063494Z;

struct Unk020622f4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02062318Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 *mUnk_08;
};

struct Unk02063494Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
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
s64 func_0205ae98(s32 a0, s32 a1, s32 a2, s32 a3);

s32 func_020622f4(struct Unk020622f4Z a0);
s32 func_02062318(struct Unk02062318Z a0);
void func_020626bc(s32 a0, s32 a1, s32 a2, struct Unk02063494Z *a3);
s32 func_02062808(struct Unk02063494Z *a0, s32 a1, s32 a2, struct Unk02063494Z *a3);
void func_02062b50(s32 a0, s32 a1);
